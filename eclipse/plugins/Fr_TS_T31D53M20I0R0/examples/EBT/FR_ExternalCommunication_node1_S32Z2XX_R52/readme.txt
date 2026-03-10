1. Example Description
        Transmit and receive the frame between two nodes.
        The hardware setup for this example is two boards connected together with a Flexray cable. One board will run example for node 1, the other board will run example for node 2. This is because Flexray does not support loopbacking.
        This example uses for a board (Node 1).
    1.1 The application software functionality.
        - Initialize pins to provide the external clock to Tx, Rx signals via the function Port_Init.
        - Initialize clock to Tx, Rx signals via the function Mcu_Init.
        - Initialize timeout OsIf_Init.
        - Initialize Fr module Fr_Init.
        - Initialize controller, initialize Tx and Rx buffer via the function Fr_ControllerInit.
        - Invokes the controller CHI command 'ALLOW_COLDSTART via the function Fr_AllowColdstart.
        - Starts communication to sync with other node in bus via the function Fr_StartCommunication.
        - Wait POC status is FR_POCSTATE_NORMAL_ACTIVE via the function Fr_GetPOCStatus and check in the loop.
        - Wait time slot to Transmit the frame
        - Transmit the frame via Fr_TransmitTxLPdu
        - Wait time slot to Verify the Transmit frame
        - Verify Transmit frame via Fr_CheckTxLPduStatus.
        - Stop communication by the function Fr_AbortCommunication.
2. Installation steps
    2.1 Hardware installation
        2.1.1 Supported boards
            - S32Z27X-DC PCB 50588 RevA1 SCH RevB (Mini-module)
            - X-S32X-MB version A PCB 54935 RevX1 SCH RevA  (Mother-board)
        2.2.2 Connections
            Using the schematics of the two boards, the used pins are:
                - PA_15 PAD_015 (P20.7, motherboard) connect to PIN4 - J31 (FlexRay Transmit Enable channel A)
                - PB_00 PAD_016 (P20.8, motherboard) connect to PIN2 - J31 (FlexRay Transmit channel A)
                - PB_01 PAD_017 (P20.9, motherboard) connect to PIN6 - J31 (FlexRay Receive channel A)
            Ensure that the jumpers settings are correct for J33-J31 and J35-36 (default position).
            Either the CON_PLUGS or the DB9 CONNECTOR(recommended) can be used for FLEXRAY connection.
        2.2.3 Debugger
            Use the OpenSDA Interface JTAG CONNECTOR for debugging. (K26_JTAG J138)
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
                Ex: TRESOS_DIR = C:/EB/tresos26
            - GCC_DIR The path to the GCC installation dir
                Ex: GCC_DIR = C:/NXP/S32DS.3.3/S32DS/build_tools/gcc_v9.2/gcc-9.2-arm32-eabi
            - PLUGINS_DIR The path to the RTD plugins directory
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
        To execute the example application from your command line execute make run. For executing the script in a T32 window already open the paths from run.cmm need to be changed relative to the debug folder instead of the example root folder.
    3.4 Modifying the configuration in Tresos and generating the code
        Users may change the application configuration according to their needs.
        Procedure:
            1. Open the EB Tresos Studio GUI
            2. Open previously imported Example Application project
            3. Use the Tresos Studio GUI to modify configuration parameter values and save the changes.
            4. Select the Example Application project and click on "Generate" button to generate the configuration files.
