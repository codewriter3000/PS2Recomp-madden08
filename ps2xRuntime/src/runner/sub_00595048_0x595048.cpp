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

// Function: sub_00595048
// Address: 0x595048 - 0x595088
void sub_00595048_0x595048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00595048_0x595048");
#endif

    ctx->pc = 0x595048u;

    // 0x595048: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x595048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x59504c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59504Cu;
    {
        const bool branch_taken_0x59504c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x595050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59504Cu;
        // 0x595050: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59504c) {
            ctx->pc = 0x59507Cu;
            goto label_59507c;
        }
    }
    ctx->pc = 0x595054u;
    // 0x595054: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x595054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x595058: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x595058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x59505c: 0x244290c0  addiu       $v0, $v0, -0x6F40
    ctx->pc = 0x59505cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938816));
    // 0x595060: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x595060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x595064: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x595064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x595068: 0x800008  jr          $a0
    ctx->pc = 0x595068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x595070u: goto label_595070;
            case 0x595078u: goto label_595078;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595068u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x595070u;
label_595070:
    // 0x595070: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x595070u;
    {
        const bool branch_taken_0x595070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595070u;
        // 0x595074: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595070) {
            ctx->pc = 0x59507Cu;
            goto label_59507c;
        }
    }
    ctx->pc = 0x595078u;
label_595078:
    // 0x595078: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x595078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_59507c:
    // 0x59507c: 0x3e00008  jr          $ra
    ctx->pc = 0x59507Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59507Cu;
        // 0x595080: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59507Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595084u;
    // 0x595084: 0x0  nop
    ctx->pc = 0x595084u;
    // NOP
}
