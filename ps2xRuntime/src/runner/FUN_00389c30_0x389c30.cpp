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

// Function: FUN_00389c30
// Address: 0x389c30 - 0x389c80
void FUN_00389c30_0x389c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389c30_0x389c30");
#endif

    switch (ctx->pc) {
        case 0x389c30u: goto label_389c30;
        case 0x389c34u: goto label_389c34;
        case 0x389c38u: goto label_389c38;
        case 0x389c3cu: goto label_389c3c;
        case 0x389c40u: goto label_389c40;
        case 0x389c44u: goto label_389c44;
        case 0x389c48u: goto label_389c48;
        case 0x389c4cu: goto label_389c4c;
        case 0x389c50u: goto label_389c50;
        case 0x389c54u: goto label_389c54;
        case 0x389c58u: goto label_389c58;
        case 0x389c5cu: goto label_389c5c;
        case 0x389c60u: goto label_389c60;
        case 0x389c64u: goto label_389c64;
        case 0x389c68u: goto label_389c68;
        case 0x389c6cu: goto label_389c6c;
        case 0x389c70u: goto label_389c70;
        case 0x389c74u: goto label_389c74;
        case 0x389c78u: goto label_389c78;
        case 0x389c7cu: goto label_389c7c;
        default: break;
    }

    ctx->pc = 0x389c30u;

label_389c30:
    // 0x389c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x389c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_389c34:
    // 0x389c34: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x389c34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_389c38:
    // 0x389c38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x389c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_389c3c:
    // 0x389c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389c40:
    // 0x389c40: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x389c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_389c44:
    // 0x389c44: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x389c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_389c48:
    // 0x389c48: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x389c48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_389c4c:
    // 0x389c4c: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x389c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_389c50:
    // 0x389c50: 0x40f809  jalr        $v0
label_389c54:
    if (ctx->pc == 0x389C54u) {
        ctx->pc = 0x389C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C50u;
        // 0x389c54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389C58u;
        goto label_389c58;
    }
    ctx->pc = 0x389C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389C58u);
        ctx->pc = 0x389C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C50u;
        // 0x389c54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389C50u, 0x389C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389C58u;
label_389c58:
    // 0x389c58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x389c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_389c5c:
    // 0x389c5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x389c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_389c60:
    // 0x389c60: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x389c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_389c64:
    // 0x389c64: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x389c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_389c68:
    // 0x389c68: 0xc0f809  jalr        $a2
label_389c6c:
    if (ctx->pc == 0x389C6Cu) {
        ctx->pc = 0x389C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C68u;
        // 0x389c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389C70u;
        goto label_389c70;
    }
    ctx->pc = 0x389C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x389C70u);
        ctx->pc = 0x389C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C68u;
        // 0x389c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389C68u, 0x389C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389C70u;
label_389c70:
    // 0x389c70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x389c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389c74:
    // 0x389c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389c78:
    // 0x389c78: 0x3e00008  jr          $ra
label_389c7c:
    if (ctx->pc == 0x389C7Cu) {
        ctx->pc = 0x389C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C78u;
        // 0x389c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389C80u;
        goto label_fallthrough_0x389c78;
    }
    ctx->pc = 0x389C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389C78u;
        // 0x389c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389c78:
    ctx->pc = 0x389C80u;
}
