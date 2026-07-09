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

// Function: sub_007AA640
// Address: 0x7aa640 - 0x7aa678
void sub_007AA640_0x7aa640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA640_0x7aa640");
#endif

    switch (ctx->pc) {
        case 0x7aa650u: goto label_7aa650;
        default: break;
    }

    ctx->pc = 0x7aa640u;

    // 0x7aa640: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7aa640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7aa644: 0x24830190  addiu       $v1, $a0, 0x190
    ctx->pc = 0x7aa644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    // 0x7aa648: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7aa648u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7aa64c: 0x0  nop
    ctx->pc = 0x7aa64cu;
    // NOP
label_7aa650:
    // 0x7aa650: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AA650u;
    {
        const bool branch_taken_0x7aa650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7aa650) {
            ctx->pc = 0x7AA654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA650u;
            // 0x7aa654: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA660u;
            goto label_7aa660;
        }
    }
    ctx->pc = 0x7AA658u;
    // 0x7aa658: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA658u;
        // 0x7aa65c: 0x94820004  lhu         $v0, 0x4($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA660u;
label_7aa660:
    // 0x7aa660: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x7aa660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7aa664: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AA664u;
    {
        const bool branch_taken_0x7aa664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aa664) {
            ctx->pc = 0x7AA668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA664u;
            // 0x7aa668: 0x94820006  lhu         $v0, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa650;
        }
    }
    ctx->pc = 0x7AA66Cu;
    // 0x7aa66c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA66Cu;
        // 0x7aa670: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA674u;
    // 0x7aa674: 0x0  nop
    ctx->pc = 0x7aa674u;
    // NOP
}
