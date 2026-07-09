#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_007AD468
// Address: 0x7ad468 - 0x7ad488
void sub_007AD468_0x7ad468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD468_0x7ad468");
#endif

    ctx->pc = 0x7ad468u;

label_7ad468:
    // 0x7ad468: 0x0  nop
    ctx->pc = 0x7ad468u;
    // NOP
    // 0x7ad46c: 0x0  nop
    ctx->pc = 0x7ad46cu;
    // NOP
    // 0x7ad470: 0x0  nop
    ctx->pc = 0x7ad470u;
    // NOP
    // 0x7ad474: 0x0  nop
    ctx->pc = 0x7ad474u;
    // NOP
    // 0x7ad478: 0x0  nop
    ctx->pc = 0x7ad478u;
    // NOP
    // 0x7ad47c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AD47Cu;
    {
        const bool branch_taken_0x7ad47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ad47c) {
            ctx->pc = 0x7AD468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad468;
        }
    }
    ctx->pc = 0x7AD484u;
    // 0x7ad484: 0x0  nop
    ctx->pc = 0x7ad484u;
    // NOP
}
