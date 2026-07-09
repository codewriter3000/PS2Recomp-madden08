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

// Function: sub_004E00D0
// Address: 0x4e00d0 - 0x4e0108
void sub_004E00D0_0x4e00d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E00D0_0x4e00d0");
#endif

    ctx->pc = 0x4e00d0u;

    // 0x4e00d0: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4e00d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4e00d4: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x4e00d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4e00d8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E00D8u;
    {
        const bool branch_taken_0x4e00d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E00D8u;
        // 0x4e00dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e00d8) {
            ctx->pc = 0x4E00F4u;
            goto label_4e00f4;
        }
    }
    ctx->pc = 0x4E00E0u;
    // 0x4e00e0: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x4e00e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x4e00e4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4e00e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4e00e8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E00E8u;
    {
        const bool branch_taken_0x4e00e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E00ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E00E8u;
        // 0x4e00ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e00e8) {
            ctx->pc = 0x4E00F4u;
            goto label_4e00f4;
        }
    }
    ctx->pc = 0x4E00F0u;
    // 0x4e00f0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x4e00f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_4e00f4:
    // 0x4e00f4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4e00f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e00f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4e00f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4e00fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E00FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E0100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E00FCu;
        // 0x4e0100: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E00FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E0104u;
    // 0x4e0104: 0x0  nop
    ctx->pc = 0x4e0104u;
    // NOP
}
