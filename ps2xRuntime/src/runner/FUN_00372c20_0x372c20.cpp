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

// Function: FUN_00372c20
// Address: 0x372c20 - 0x372cbc
void FUN_00372c20_0x372c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372c20_0x372c20");
#endif

    switch (ctx->pc) {
        case 0x372c20u: goto label_372c20;
        case 0x372c24u: goto label_372c24;
        case 0x372c28u: goto label_372c28;
        case 0x372c2cu: goto label_372c2c;
        case 0x372c30u: goto label_372c30;
        case 0x372c34u: goto label_372c34;
        case 0x372c38u: goto label_372c38;
        case 0x372c3cu: goto label_372c3c;
        case 0x372c40u: goto label_372c40;
        case 0x372c44u: goto label_372c44;
        case 0x372c48u: goto label_372c48;
        case 0x372c4cu: goto label_372c4c;
        case 0x372c50u: goto label_372c50;
        case 0x372c54u: goto label_372c54;
        case 0x372c58u: goto label_372c58;
        case 0x372c5cu: goto label_372c5c;
        case 0x372c60u: goto label_372c60;
        case 0x372c64u: goto label_372c64;
        case 0x372c68u: goto label_372c68;
        case 0x372c6cu: goto label_372c6c;
        case 0x372c70u: goto label_372c70;
        case 0x372c74u: goto label_372c74;
        case 0x372c78u: goto label_372c78;
        case 0x372c7cu: goto label_372c7c;
        case 0x372c80u: goto label_372c80;
        case 0x372c84u: goto label_372c84;
        case 0x372c88u: goto label_372c88;
        case 0x372c8cu: goto label_372c8c;
        case 0x372c90u: goto label_372c90;
        case 0x372c94u: goto label_372c94;
        case 0x372c98u: goto label_372c98;
        case 0x372c9cu: goto label_372c9c;
        case 0x372ca0u: goto label_372ca0;
        case 0x372ca4u: goto label_372ca4;
        case 0x372ca8u: goto label_372ca8;
        case 0x372cacu: goto label_372cac;
        case 0x372cb0u: goto label_372cb0;
        case 0x372cb4u: goto label_372cb4;
        case 0x372cb8u: goto label_372cb8;
        default: break;
    }

    ctx->pc = 0x372c20u;

label_372c20:
    // 0x372c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x372c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_372c24:
    // 0x372c24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x372c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_372c28:
    // 0x372c28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x372c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_372c2c:
    // 0x372c2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x372c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_372c30:
    // 0x372c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372c34:
    // 0x372c34: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x372c34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_372c38:
    // 0x372c38: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x372c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_372c3c:
    // 0x372c3c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x372c3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_372c40:
    // 0x372c40: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x372c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_372c44:
    // 0x372c44: 0x40f809  jalr        $v0
label_372c48:
    if (ctx->pc == 0x372C48u) {
        ctx->pc = 0x372C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C44u;
        // 0x372c48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C4Cu;
        goto label_372c4c;
    }
    ctx->pc = 0x372C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372C4Cu);
        ctx->pc = 0x372C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C44u;
        // 0x372c48: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C44u, 0x372C4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372C4Cu;
label_372c4c:
    // 0x372c4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372c50:
    // 0x372c50: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
label_372c54:
    if (ctx->pc == 0x372C54u) {
        ctx->pc = 0x372C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C50u;
        // 0x372c54: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C58u;
        goto label_372c58;
    }
    ctx->pc = 0x372C50u;
    {
        const bool branch_taken_0x372c50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x372C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C50u;
        // 0x372c54: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372c50) {
            ctx->pc = 0x372C78u;
            goto label_372c78;
        }
    }
    ctx->pc = 0x372C58u;
label_372c58:
    // 0x372c58: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x372c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_372c5c:
    // 0x372c5c: 0x8f852f14  lw          $a1, 0x2F14($gp)
    ctx->pc = 0x372c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12052)));
label_372c60:
    // 0x372c60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372c64:
    // 0x372c64: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372c68:
    // 0x372c68: 0x40f809  jalr        $v0
label_372c6c:
    if (ctx->pc == 0x372C6Cu) {
        ctx->pc = 0x372C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C68u;
        // 0x372c6c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C70u;
        goto label_372c70;
    }
    ctx->pc = 0x372C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372C70u);
        ctx->pc = 0x372C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C68u;
        // 0x372c6c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C68u, 0x372C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372C70u;
label_372c70:
    // 0x372c70: 0x1000000e  b           . + 4 + (0xE << 2)
label_372c74:
    if (ctx->pc == 0x372C74u) {
        ctx->pc = 0x372C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C70u;
        // 0x372c74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C78u;
        goto label_372c78;
    }
    ctx->pc = 0x372C70u;
    {
        const bool branch_taken_0x372c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C70u;
        // 0x372c74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372c70) {
            ctx->pc = 0x372CACu;
            goto label_372cac;
        }
    }
    ctx->pc = 0x372C78u;
label_372c78:
    // 0x372c78: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x372c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_372c7c:
    // 0x372c7c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x372c7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_372c80:
    // 0x372c80: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x372c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_372c84:
    // 0x372c84: 0x40f809  jalr        $v0
label_372c88:
    if (ctx->pc == 0x372C88u) {
        ctx->pc = 0x372C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C84u;
        // 0x372c88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372C8Cu;
        goto label_372c8c;
    }
    ctx->pc = 0x372C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372C8Cu);
        ctx->pc = 0x372C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C84u;
        // 0x372c88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C84u, 0x372C8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372C8Cu;
label_372c8c:
    // 0x372c8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x372c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_372c90:
    // 0x372c90: 0x84640260  lh          $a0, 0x260($v1)
    ctx->pc = 0x372c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 608)));
label_372c94:
    // 0x372c94: 0x8c650264  lw          $a1, 0x264($v1)
    ctx->pc = 0x372c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
label_372c98:
    // 0x372c98: 0xa0f809  jalr        $a1
label_372c9c:
    if (ctx->pc == 0x372C9Cu) {
        ctx->pc = 0x372C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C98u;
        // 0x372c9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372CA0u;
        goto label_372ca0;
    }
    ctx->pc = 0x372C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x372CA0u);
        ctx->pc = 0x372C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372C98u;
        // 0x372c9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372C98u, 0x372CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372CA0u;
label_372ca0:
    // 0x372ca0: 0xc1eba78  jal         func_7AE9E0
label_372ca4:
    if (ctx->pc == 0x372CA4u) {
        ctx->pc = 0x372CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372CA0u;
        // 0x372ca4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372CA8u;
        goto label_372ca8;
    }
    ctx->pc = 0x372CA0u;
    SET_GPR_U32(ctx, 31, 0x372CA8u);
    ctx->pc = 0x372CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372CA0u;
    // 0x372ca4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x372CA0u, 0x372CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372CA8u;
label_372ca8:
    // 0x372ca8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372cac:
    // 0x372cac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x372cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372cb0:
    // 0x372cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372cb4:
    // 0x372cb4: 0x3e00008  jr          $ra
label_372cb8:
    if (ctx->pc == 0x372CB8u) {
        ctx->pc = 0x372CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372CB4u;
        // 0x372cb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372CBCu;
        goto label_fallthrough_0x372cb4;
    }
    ctx->pc = 0x372CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372CB4u;
        // 0x372cb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x372cb4:
    ctx->pc = 0x372CBCu;
}
