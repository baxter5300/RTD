1. Example Description
    This application demonstrates the usage of a subset of Real Time Drivers. It is not part of the production code deliverables.
    The application includes an EB Tresos project that configures the Base, EcuC, Sinc, Pwm, Mcu, Port, Mcl, Platform, Det and Resource drivers.
    The example performs basic functionality of SINC driver, which uses PWM pulse as external clock for SINC channel.
    1.1 The application software functionality
        - Mcu_Init
                Initialize the clock sources, the clock tree and to configure the clock gating of the peripherals.
        - Platform_Init
                Initialize Interrupt for SINC0 channel 0
        - Port_Init
                Initialize Port driver for PWM pin and MCLK0 pin
        - Mcl_Init
                Initialize Mcl driver for Emios
        - Pwm_Init
                Initialize Pwm driver to generate PWM pulse
        - Sinc_Init
                Initialize Instance 0 of SINC driver.
        - Sinc_SetupResultBuffer
                Initializes SINC driver with the group specific result buffer start address where the conversion results will be stored.
        - Sinc_EnableChannel
                Initialize Channel 0 of SINC drivers.
        - Sinc_EnableChannelNotifications
                Enables the notification and interrupt.
        - Sinc_StartChannelConversion
                Start conversion of channel 0 by SW trigger.
        - Sinc_DisableChannelNotifications
                Disables the notification and interrupt.
        - Sinc_DisableChannel
                Disables Channel 0.
        - Sinc_Deinit
2. Installation steps
    2.1 Hardware installation
        2.1.1 Supported boards
            - S32Z27X-DC PCB 50588 RevA1 SCH RevB (aka DC2)
            - Mother Board: X-S32X-MB version A PCB 54935 RevX1 SCH RevA
        2.1.2 Connections
            - Connect J69.1 (EMIOS1_CH_16) to P30.13 (SINC_MCLK0)
        2.1.3 Debugger
            The debugger must be connected to J129 20-pin JTAG Cortex Debug connector.
    2.2 Software installation
        2.2.1 Tresos Project Installation
            The following procedure requires that the user has EB Tresos Studio installed and it is only needed for viewing, updating and generating the driver's configuration.
            Procedure:
                1. Make sure that all RTD plugins are already installed in the Tresos Studio plugins directory
                2. Open Tresos Studio
                3. Import example application project
                    a. Click on "File" and select "Import"
                    b. Select "Existing Projects into Workspace" and click on "Next" button
                    c. Select "Select root directory" and click on "Browse"
                    d. Select the location of the [project] folder in the installed example application package folder
                    e. Optional* - Select "Copy projects into workspace" 
                    f. Click on "Finish" button
        2.2.2 Example configuration
            The following procedure requires that the user has EB Tresos Studio installed and the toolchains versions specified in the Release Notes.
            The toolchain that will be used needs to be installed for correct operation and the path to the installation location shall be added into the system environment variable(s):
            - TRESOS_DIR the installation path of Electrobit Tresos (used for generating the project from command line)
                Ex: TRESOS_DIR = C:/EB/tresos29.0.0
            - GCC_DIR The path to the GCC installation directory
                Ex: GCC_DIR = C:/gcc-10.2-arm32-eabi
            - PLUGINS_DIR The path to the Tresos plugins directory
                Ex: PLUGINS_DIR = C:/NXP/SW32_RTD/eclipse/plugins
            Procedure:
                1. Open project_parameters.mk file in a text editor and update the variables mentioned above with the correct paths
3. Building the example application
    3.1 Generating the Tresos project
        Procedure:
            1. Open the Windows command prompt window
            2. Change the current directory to the example application folder
            3. To generate the Tresos project of the example, execute the following command to build: make generate
            4. The output files of the generation shall be generated in the /generate subdirectory
    3.2 Compiling the application
        Procedure:
            1. Open the Windows command prompt window
            2. Change the current directory to the example application folder
            3. To build the example, execute the following command to build: make build
            4. The object files and linker output file (main.elf) shall be generated in the /out subdirectory
    3.3 Running the application on the board
        To execute the example application from your command line execute : make run.
        For executing the script in a T32 window already open the paths from run.cmm need to be changed relative to the debug folder instead of the example root folder.
    3.4 Modifying the configuration in Tresos and generating the code
        Users may change the application configuration according to their needs.
        Procedure:
            1. Open the EB Tresos Studio GUI
            2. Open previously imported Example Application project
            3. Use the Tresos Studio GUI to modify configuration parameter values and save the changes.
            4. Select the Example Application project and click on "Generate" button to generate the configuration files.
