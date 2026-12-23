/**
 * @file termios.h
 * @author MarcosRguez (mrodrigue11091@alumno.uned.es)
 * @brief 
 * @version 0.1
 * @date 23/12/2026
 * @see https://pubs.opengroup.org/onlinepubs/9799919799/basedefs/termios.h.html
 * 
 */
#pragma once
// The <termios.h> header shall contain the definitions used by the terminal I/O interfaces (see 11. General Terminal Interface for the structures and names defined).
// The termios Structure
// The <termios.h> header shall define the following data types through typedef:
typedef int cc_t;
//     Used for terminal special characters.
typedef int speed_t;
//     Used for terminal baud rates.
typedef int tcflag_t;
//     Used for terminal modes.
// The above types shall be all unsigned integer types.
// The implementation shall support one or more programming environments in which the widths of cc_t, speed_t, and tcflag_t are no greater than the width of type long. The names of these programming environments can be obtained using the confstr() function or the getconf utility.
// The <termios.h> header shall define the termios structure, which shall include at least the following members:
// const int NCCS = 0;
#define NCCS 0
typedef struct {
	tcflag_t c_iflag; // Input modes.
	tcflag_t c_oflag; // Output modes.
	tcflag_t c_cflag; // Control modes.
	tcflag_t c_lflag; // Local modes.
	cc_t c_cc[NCCS];	// Control characters.
} termios;
// The <termios.h> header shall define the following symbolic constant:
// NCCS
//     Size of the array c_cc for control characters.
// The <termios.h> header shall define the following symbolic constants for use as subscripts for the array c_cc:
// Subscript Usage
// Canonical Mode
// Non-Canonical Mode
// Description
static const unsigned int VEOF = 0u;
// EOF character.
static const unsigned int VEOL = 0u;
// EOL character.
static const unsigned int VERASE = 0u;
// ERASE character.
static const unsigned int VINTR = 0u;
// VINTR = 0u;
// INTR character.
static const unsigned int VKILL = 0u;
// KILL character.
static const unsigned int VMIN = 0u;
// MIN value.
static const unsigned int VQUIT = 0u;
// VQUIT = 0u;
// QUIT character.
static const unsigned int VSTART = 0u;
// VSTART = 0u;
// START character.
static const unsigned int VSTOP = 0u;
// VSTOP = 0u;
// STOP character.
static const unsigned int VSUSP = 0u;
// VSUSP = 0u;
// SUSP character.
static const unsigned int VTIME = 0u;
// TIME value.
// The subscript values shall be suitable for use in #if preprocessing directives and shall be distinct, except that the VMIN and VTIME subscripts may have the same values as the VEOF and VEOL subscripts, respectively.
// Input Modes
// The <termios.h> header shall define the following symbolic constants for use as flags in the c_iflag field. The c_iflag field describes the basic terminal input control.
static const unsigned int BRKINT = 0u;
//     Signal interrupt on break.
static const unsigned int ICRNL = 0u;
//     Map CR to NL on input.
static const unsigned int IGNBRK = 0u;
//     Ignore break condition.
static const unsigned int IGNCR = 0u;
//     Ignore CR.
static const unsigned int IGNPAR = 0u;
//     Ignore characters with parity errors.
static const unsigned int INLCR = 0u;
//     Map NL to CR on input.
static const unsigned int INPCK = 0u;
//     Enable input parity check.
static const unsigned int ISTRIP = 0u;
//     Strip character.
static const unsigned int IXANY = 0u;
//     Enable any character to restart output.
static const unsigned int IXOFF = 0u;
//     Enable start/stop input control.
static const unsigned int IXON = 0u;
//     Enable start/stop output control.
static const unsigned int PARMRK = 0u;
//     Mark parity errors.
// Output Modes
// The <termios.h> header shall define the following symbolic constants for use as flags in the c_oflag field. The c_oflag field specifies the system treatment of output.
static const unsigned int OPOST = 0u;
//     Post-process output.
static const unsigned int ONLCR = 0u;
//     [XSI] [Option Start] Map NL to CR-NL on output. [Option End]
static const unsigned int OCRNL = 0u;
//     [XSI] [Option Start] Map CR to NL on output. [Option End]
static const unsigned int ONOCR = 0u;
//     [XSI] [Option Start] No CR output at column 0. [Option End]
static const unsigned int ONLRET = 0u;
//     [XSI] [Option Start] NL performs CR function. [Option End]
static const unsigned int OFDEL = 0u;
//     [XSI] [Option Start] Fill is DEL. [Option End]
static const unsigned int OFILL = 0u;
//     [XSI] [Option Start] Use fill characters for delay. [Option End]
static const unsigned int NLDLY = 0u;
//     [XSI] [Option Start] Select newline delays:
static const unsigned int NL0 = 0u;
//         Newline type 0.
static const unsigned int NL1 = 0u;
//         Newline type 1.
//     [Option End]
static const unsigned int CRDLY = 0u;
//     [XSI] [Option Start] Select carriage-return delays:
static const unsigned int CR0 = 0u;
//         Carriage-return delay type 0.
static const unsigned int CR1 = 0u;
// Carriage-return delay type 1.
static const unsigned int CR2 = 0u;
//         Carriage-return delay type 2.
static const unsigned int CR3 = 0u;
//         Carriage-return delay type 3.
//     [Option End]
static const unsigned int TABDLY = 0u;
//     [XSI] [Option Start] Select horizontal-tab delays:
static const unsigned int TAB0 = 0u;
//         Horizontal-tab delay type 0.
static const unsigned int TAB1 = 0u;
//         Horizontal-tab delay type 1.
static const unsigned int TAB2 = 0u;
//         Horizontal-tab delay type 2.
static const unsigned int TAB3 = 0u;
//         Expand tabs to spaces.
//     [Option End]
static const unsigned int BSDLY = 0u;
//     [XSI] [Option Start] Select backspace delays:
static const unsigned int BS0 = 0u;
//         Backspace-delay type 0.
static const unsigned int BS1 = 0u;
//         Backspace-delay type 1.
//     [Option End]
static const unsigned int VTDLY = 0u;
//     [XSI] [Option Start] Select vertical-tab delays:
static const unsigned int VT0 = 0u;
//         Vertical-tab delay type 0.
static const unsigned int VT1 = 0u;
//         Vertical-tab delay type 1.
//     [Option End]
static const unsigned int FFDLY = 0u;
//     [XSI] [Option Start] Select form-feed delays:
static const unsigned int FF0 = 0u;
//         Form-feed delay type 0.
static const unsigned int FF1 = 0u;
//         Form-feed delay type 1.
//     [Option End]
// Baud Rate Selection
// The <termios.h> header shall define the following symbolic constants for use as values of objects of type speed_t.
// The input and output baud rates are stored in the termios structure. These are the valid values for objects of type speed_t. Not all baud rates need be supported by the underlying hardware.
static const unsigned int B0 = 0u;
//     Hang up
static const unsigned int B50 = 0u;
//     50 baud
static const unsigned int B75 = 0u;
//     75 baud
static const unsigned int B110 = 0u;
//     110 baud
static const unsigned int B134 = 0u;
//     134.5 baud
static const unsigned int B150 = 0u;
//     150 baud
static const unsigned int B200 = 0u;
//     200 baud
static const unsigned int B300 = 0u;
//     300 baud
static const unsigned int B600 = 0u;
//     600 baud
static const unsigned int B1200 = 0u;
//     1200 baud
static const unsigned int B1800 = 0u;
//     1800 baud
static const unsigned int B2400 = 0u;
//     2400 baud
static const unsigned int B4800 = 0u;
//     4800 baud
static const unsigned int B9600 = 0u;
// 9600 baud
static const unsigned int B19200 = 0u;
//     19200 baud
static const unsigned int B38400 = 0u;
//     38400 baud
// Control Modes
// The <termios.h> header shall define the following symbolic constants for use as flags in the c_cflag field. The c_cflag field describes the hardware control of the terminal; not all values specified are required to be supported by the underlying hardware.
// CSIZE
//     Character size:
//     CS5
//         5 bits
//     CS6
//         6 bits
//     CS7
//         7 bits
//     CS8
//         8 bits
// CSTOPB
//     Send two stop bits, else one.
// CREAD
//     Enable receiver.
// PARENB
//     Parity enable.
// PARODD
//     Odd parity, else even.
// HUPCL
//     Hang up on last close.
// CLOCAL
//     Ignore modem status lines.
// The implementation shall support the functionality associated with the symbols CS7, CS8, CSTOPB, PARODD, and PARENB.
// Local Modes
// The <termios.h> header shall define the following symbolic constants for use as flags in the c_lflag field. The c_lflag field of the argument structure is used to control various terminal functions.
// ECHO
//     Enable echo.
// ECHOE
//     Echo erase character as error-correcting backspace.
// ECHOK
//     Echo KILL.
// ECHONL
//     Echo NL.
// ICANON
//     Canonical input (erase and kill processing).
// IEXTEN
//     Enable extended input character processing.
// ISIG
//     Enable signals.
// NOFLSH
//     Disable flush after interrupt or quit.
// TOSTOP
//     Send SIGTTOU for background output.
// The winsize Structure
// The <termios.h> header shall define the winsize structure, which shall include at least the following members:
typedef struct {
	unsigned short ws_row; // Rows, in characters.
	unsigned short ws_col; // Columns, in characters.
} winsize;
// Attribute Selection
// The <termios.h> header shall define the following symbolic constants for use with tcsetattr():
// TCSANOW
//     Change attributes immediately.
// TCSADRAIN
//     Change attributes when output has drained.
// TCSAFLUSH
//     Change attributes when output has drained; also flush pending input.
// Line Control
// The <termios.h> header shall define the following symbolic constants for use with tcflush():
// TCIFLUSH
//     Flush pending input.
// TCIOFLUSH
//     Flush both pending input and untransmitted output.
// TCOFLUSH
//     Flush untransmitted output.
// The <termios.h> header shall define the following symbolic constants for use with tcflow():
// TCIOFF
//     Transmit a STOP character, intended to suspend input data.
// TCION
//     Transmit a START character, intended to restart input data.
// TCOOFF
//     Suspend output.
// TCOON
//     Restart output.
// The <termios.h> header shall define the pid_t type as described in <sys/types.h>.
// The following shall be declared as functions and may also be defined as macros. Function prototypes shall be provided.
speed_t cfgetispeed(const termios*);
speed_t cfgetospeed(const termios*);
int cfsetispeed(termios*, speed_t);
int cfsetospeed(termios*, speed_t);
int tcdrain(int);
int tcflow(int, int);
int tcflush(int, int);
int tcgetattr(int, termios*);
pid_t tcgetsid(int);
int tcgetwinsize(int, winsize*);
int tcsendbreak(int, int);
int tcsetattr(int, int, const termios*);
int tcsetwinsize(int, const winsize*);
