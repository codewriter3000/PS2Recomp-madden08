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

// Function: FUN_00378b40
// Address: 0x378b40 - 0x378b94
void FUN_00378b40_0x378b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378b40_0x378b40");
#endif

    switch (ctx->pc) {
        case 0x378b40u: goto label_378b40;
        case 0x378b44u: goto label_378b44;
        case 0x378b48u: goto label_378b48;
        case 0x378b4cu: goto label_378b4c;
        case 0x378b50u: goto label_378b50;
        case 0x378b54u: goto label_378b54;
        case 0x378b58u: goto label_378b58;
        case 0x378b5cu: goto label_378b5c;
        case 0x378b60u: goto label_378b60;
        case 0x378b64u: goto label_378b64;
        case 0x378b68u: goto label_378b68;
        case 0x378b6cu: goto label_378b6c;
        case 0x378b70u: goto label_378b70;
        case 0x378b74u: goto label_378b74;
        case 0x378b78u: goto label_378b78;
        case 0x378b7cu: goto label_378b7c;
        case 0x378b80u: goto label_378b80;
        case 0x378b84u: goto label_378b84;
        case 0x378b88u: goto label_378b88;
        case 0x378b8cu: goto label_378b8c;
        case 0x378b90u: goto label_378b90;
        default: break;
    }

    ctx->pc = 0x378b40u;

label_378b40:
    // 0x378b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_378b44:
    // 0x378b44: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x378b44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378b48:
    // 0x378b48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x378b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378b4c:
    // 0x378b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378b50:
    // 0x378b50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378b54:
    // 0x378b54: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x378b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_378b58:
    // 0x378b58: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x378b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_378b5c:
    // 0x378b5c: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x378b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_378b60:
    // 0x378b60: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x378b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_378b64:
    // 0x378b64: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x378b64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_378b68:
    // 0x378b68: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x378b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_378b6c:
    // 0x378b6c: 0x40f809  jalr        $v0
label_378b70:
    if (ctx->pc == 0x378B70u) {
        ctx->pc = 0x378B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B6Cu;
        // 0x378b70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B74u;
        goto label_378b74;
    }
    ctx->pc = 0x378B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378B74u);
        ctx->pc = 0x378B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B6Cu;
        // 0x378b70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378B6Cu, 0x378B74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378B74u;
label_378b74:
    // 0x378b74: 0xc0fc022  jal         func_3F0088
label_378b78:
    if (ctx->pc == 0x378B78u) {
        ctx->pc = 0x378B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B74u;
        // 0x378b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B7Cu;
        goto label_378b7c;
    }
    ctx->pc = 0x378B74u;
    SET_GPR_U32(ctx, 31, 0x378B7Cu);
    ctx->pc = 0x378B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378B74u;
    // 0x378b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0088u, 0x378B74u, 0x378B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378B7Cu;
label_378b7c:
    // 0x378b7c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x378b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_378b80:
    // 0x378b80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x378b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378b84:
    // 0x378b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378b88:
    // 0x378b88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x378b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_378b8c:
    // 0x378b8c: 0x3e00008  jr          $ra
label_378b90:
    if (ctx->pc == 0x378B90u) {
        ctx->pc = 0x378B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B8Cu;
        // 0x378b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378B94u;
        goto label_fallthrough_0x378b8c;
    }
    ctx->pc = 0x378B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B8Cu;
        // 0x378b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378b8c:
    ctx->pc = 0x378B94u;
}
