#ifndef NOTIFY_H
#define NOTIFY_H

// Device-based notification function
// IconURI: Path to icon (e.g., "cxml://psnotification/tex_icon_system")
// MessageFMT: Printf-style format string for the message
void NotifyStatic(char* IconURI, char* MessageFMT, ...);

#endif // NOTIFY_H