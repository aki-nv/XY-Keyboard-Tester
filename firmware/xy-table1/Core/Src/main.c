/* USER CODE BEGIN Header */
/**
 ******************************************************************************
 * @file           : main.c
 * @brief          : Main program body - STM32G070RB
 * @author         : Generated manually
 ******************************************************************************
 * @attention
 *
 * This file provides a template for CubeMX-style HAL projects with
 * user code sections and modular system initialization.
 *
 ******************************************************************************
 */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
// Add any user libraries or includes here (e.g., stdio.h)
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */
// Define your own types or structs here
/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
// Example: #define LED_DELAY_MS 500
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */
// Example: Macros for easier pin toggling
/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN PV */
// Example: uint32_t counter = 0;
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
/* USER CODE BEGIN PFP */
// Add your function declarations here
/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
// This section runs before main loop; use for early setup
/* USER CODE END 0 */

/**
 * @brief  The application entry point.
 * @retval int
 */
int main(void)
{
    /* USER CODE BEGIN 1 */
    // Pre-HAL_Init custom code can go here
    /* USER CODE END 1 */

    /* MCU Configuration--------------------------------------------------------*/

    /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
    HAL_Init();

    /* USER CODE BEGIN Init */
    // Initialize variables, system states, or hardware flags here
    /* USER CODE END Init */

    /* Configure the system clock */
    SystemClock_Config();

    /* USER CODE BEGIN SysInit */
    // Code after clock setup but before peripheral init
    /* USER CODE END SysInit */

    /* Initialize all configured peripherals */
    MX_GPIO_Init();

    /* USER CODE BEGIN 2 */
    // Initialization complete; begin application-level setup
    /* USER CODE END 2 */

    /* Infinite loop */
    /* USER CODE BEGIN WHILE */
    while (1)
    {
        // Toggle LED on PB0
        // Delay to make LED blinking visible

        /* USER CODE END WHILE */

        /* USER CODE BEGIN 3 */
        while (1)
        {
            // Set both motors to CW direction
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0, GPIO_PIN_SET);   // DIR X = CW
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_RESET); // DIR Y = CW

            // Move step by step
            step_both_motors(150);
            HAL_Delay(500); // 1.5 cm
            step_both_motors(200);
            HAL_Delay(500); // 3.5 cm
            step_both_motors(190);
            HAL_Delay(500); // 5.4 cm
            step_both_motors(160);
            HAL_Delay(500); // 7.0 cm

            // Stop forever
            while (1)
                ;
        }
        /* USER CODE END WHILE */
        // You can insert more tasks here (e.g., read sensors, check buttons)
    
    /* USER CODE END 3 */
}
}
/**
 * @brief System Clock Configuration
 *        Configures HSI to drive PLL and system clock.
 */
void SystemClock_Config(void)
{
    RCC_OscInitTypeDef RCC_OscInitStruct = {0};
    RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

    /** Configure the main internal regulator output voltage
     */
    HAL_PWREx_ControlVoltageScaling(PWR_REGULATOR_VOLTAGE_SCALE1);

    /** Initializes the RCC Oscillators (HSI as source, PLL enabled)
     */
    RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
    RCC_OscInitStruct.HSIState = RCC_HSI_ON;
    RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
    RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
    RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSI;
    RCC_OscInitStruct.PLL.PLLMUL = RCC_PLL_MUL8;
    RCC_OscInitStruct.PLL.PLLPRE = RCC_PREDIV_DIV2;

    if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
    {
        Error_Handler(); // Trap error
    }

    /** Initializes the CPU, AHB and APB clocks
     */
    RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK | RCC_CLOCKTYPE_SYSCLK | RCC_CLOCKTYPE_PCLK1;
    RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK; // Use PLL as system clock
    RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;        // HCLK = SYSCLK
    RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;         // PCLK = HCLK

    if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_1) != HAL_OK)
    {
        Error_Handler(); // Trap error
    }
}

/**
 * @brief GPIO Initialization Function
 *        Configures PB0 as push-pull output (e.g., for LED)
 */
static void MX_GPIO_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};

    /* Enable GPIOB Clock */
    __HAL_RCC_GPIOB_CLK_ENABLE();

    /* Configure PB0 as output push-pull */
    GPIO_InitStruct.Pin = GPIO_PIN_0;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;  // Push-pull
    GPIO_InitStruct.Pull = GPIO_NOPULL;          // No pull-up/down
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW; // Speed doesn't matter for LED
    HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

    /* Set PB0 initially low */
    HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, GPIO_PIN_RESET);
}

/**
 * @brief Error Handler
 *        Called if any HAL function fails
 */
void Error_Handler(void)
{
    /* USER CODE BEGIN Error_Handler_Debug */
    // Stay in infinite loop if error occurs
    while (1)
    {
        // Optional: flash error LED or log error
    }
    /* USER CODE END Error_Handler_Debug */
}

#ifdef USE_FULL_ASSERT
/**
 * @brief Reports the name of the source file and the source line number
 *        where the assert_param error has occurred.
 * @param file: pointer to the source file name
 * @param line: assert_param error line source number
 */
void assert_failed(uint8_t *file, uint32_t line)
{
    /* USER CODE BEGIN 6 */
    // Use this function to handle assertion failures
    /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */