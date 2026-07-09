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

// Function: sub_00617648
// Address: 0x617648 - 0x617678
void sub_00617648_0x617648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00617648_0x617648");
#endif

    switch (ctx->pc) {
        case 0x617650u: goto label_617650;
        default: break;
    }

    ctx->pc = 0x617648u;

    // 0x617648: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x617648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x61764c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x61764cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_617650:
    // 0x617650: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x617650u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x617654: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x617654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x617658: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x617658u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x61765c: 0x0  nop
    ctx->pc = 0x61765cu;
    // NOP
    // 0x617660: 0x0  nop
    ctx->pc = 0x617660u;
    // NOP
    // 0x617664: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x617664u;
    {
        const bool branch_taken_0x617664 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x617668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617664u;
        // 0x617668: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617664) {
            ctx->pc = 0x617650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_617650;
        }
    }
    ctx->pc = 0x61766Cu;
    // 0x61766c: 0x3e00008  jr          $ra
    ctx->pc = 0x61766Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61766Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617674u;
    // 0x617674: 0x0  nop
    ctx->pc = 0x617674u;
    // NOP
}
