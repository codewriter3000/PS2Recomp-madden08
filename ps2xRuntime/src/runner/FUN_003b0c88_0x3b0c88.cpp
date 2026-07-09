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

// Function: FUN_003b0c88
// Address: 0x3b0c88 - 0x3b0d30
void FUN_003b0c88_0x3b0c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0c88_0x3b0c88");
#endif

    switch (ctx->pc) {
        case 0x3b0c88u: goto label_3b0c88;
        case 0x3b0c8cu: goto label_3b0c8c;
        case 0x3b0c90u: goto label_3b0c90;
        case 0x3b0c94u: goto label_3b0c94;
        case 0x3b0c98u: goto label_3b0c98;
        case 0x3b0c9cu: goto label_3b0c9c;
        case 0x3b0ca0u: goto label_3b0ca0;
        case 0x3b0ca4u: goto label_3b0ca4;
        case 0x3b0ca8u: goto label_3b0ca8;
        case 0x3b0cacu: goto label_3b0cac;
        case 0x3b0cb0u: goto label_3b0cb0;
        case 0x3b0cb4u: goto label_3b0cb4;
        case 0x3b0cb8u: goto label_3b0cb8;
        case 0x3b0cbcu: goto label_3b0cbc;
        case 0x3b0cc0u: goto label_3b0cc0;
        case 0x3b0cc4u: goto label_3b0cc4;
        case 0x3b0cc8u: goto label_3b0cc8;
        case 0x3b0cccu: goto label_3b0ccc;
        case 0x3b0cd0u: goto label_3b0cd0;
        case 0x3b0cd4u: goto label_3b0cd4;
        case 0x3b0cd8u: goto label_3b0cd8;
        case 0x3b0cdcu: goto label_3b0cdc;
        case 0x3b0ce0u: goto label_3b0ce0;
        case 0x3b0ce4u: goto label_3b0ce4;
        case 0x3b0ce8u: goto label_3b0ce8;
        case 0x3b0cecu: goto label_3b0cec;
        case 0x3b0cf0u: goto label_3b0cf0;
        case 0x3b0cf4u: goto label_3b0cf4;
        case 0x3b0cf8u: goto label_3b0cf8;
        case 0x3b0cfcu: goto label_3b0cfc;
        case 0x3b0d00u: goto label_3b0d00;
        case 0x3b0d04u: goto label_3b0d04;
        case 0x3b0d08u: goto label_3b0d08;
        case 0x3b0d0cu: goto label_3b0d0c;
        case 0x3b0d10u: goto label_3b0d10;
        case 0x3b0d14u: goto label_3b0d14;
        case 0x3b0d18u: goto label_3b0d18;
        case 0x3b0d1cu: goto label_3b0d1c;
        case 0x3b0d20u: goto label_3b0d20;
        case 0x3b0d24u: goto label_3b0d24;
        case 0x3b0d28u: goto label_3b0d28;
        case 0x3b0d2cu: goto label_3b0d2c;
        default: break;
    }

    ctx->pc = 0x3b0c88u;

label_3b0c88:
    // 0x3b0c88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b0c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b0c8c:
    // 0x3b0c8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b0c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b0c90:
    // 0x3b0c90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b0c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b0c94:
    // 0x3b0c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0c98:
    // 0x3b0c98: 0xc0df54c  jal         func_37D530
label_3b0c9c:
    if (ctx->pc == 0x3B0C9Cu) {
        ctx->pc = 0x3B0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0C98u;
        // 0x3b0c9c: 0x3c110018  lui         $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0CA0u;
        goto label_3b0ca0;
    }
    ctx->pc = 0x3B0C98u;
    SET_GPR_U32(ctx, 31, 0x3B0CA0u);
    ctx->pc = 0x3B0C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0C98u;
    // 0x3b0c9c: 0x3c110018  lui         $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3B0C98u, 0x3B0CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0CA0u;
label_3b0ca0:
    // 0x3b0ca0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b0ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b0ca4:
    // 0x3b0ca4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b0ca8:
    // 0x3b0ca8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3b0ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0cac:
    // 0x3b0cac: 0xa0f809  jalr        $a1
label_3b0cb0:
    if (ctx->pc == 0x3B0CB0u) {
        ctx->pc = 0x3B0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0CACu;
        // 0x3b0cb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0CB4u;
        goto label_3b0cb4;
    }
    ctx->pc = 0x3B0CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B0CB4u);
        ctx->pc = 0x3B0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0CACu;
        // 0x3b0cb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0CACu, 0x3B0CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0CB4u;
label_3b0cb4:
    // 0x3b0cb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b0cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0cb8:
    // 0x3b0cb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b0cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b0cbc:
    // 0x3b0cbc: 0x26317768  addiu       $s1, $s1, 0x7768
    ctx->pc = 0x3b0cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 30568));
label_3b0cc0:
    // 0x3b0cc0: 0x3c070018  lui         $a3, 0x18
    ctx->pc = 0x3b0cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24 << 16));
label_3b0cc4:
    // 0x3b0cc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3b0cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b0cc8:
    // 0x3b0cc8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b0cc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b0ccc:
    // 0x3b0ccc: 0x24e77780  addiu       $a3, $a3, 0x7780
    ctx->pc = 0x3b0cccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30592));
label_3b0cd0:
    // 0x3b0cd0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b0cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b0cd4:
    // 0x3b0cd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b0cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b0cd8:
    // 0x3b0cd8: 0x40f809  jalr        $v0
label_3b0cdc:
    if (ctx->pc == 0x3B0CDCu) {
        ctx->pc = 0x3B0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0CD8u;
        // 0x3b0cdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0CE0u;
        goto label_3b0ce0;
    }
    ctx->pc = 0x3B0CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0CE0u);
        ctx->pc = 0x3B0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0CD8u;
        // 0x3b0cdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0CD8u, 0x3B0CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0CE0u;
label_3b0ce0:
    // 0x3b0ce0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b0ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b0ce4:
    // 0x3b0ce4: 0x8f853084  lw          $a1, 0x3084($gp)
    ctx->pc = 0x3b0ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12420)));
label_3b0ce8:
    // 0x3b0ce8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b0ce8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b0cec:
    // 0x3b0cec: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b0cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b0cf0:
    // 0x3b0cf0: 0x40f809  jalr        $v0
label_3b0cf4:
    if (ctx->pc == 0x3B0CF4u) {
        ctx->pc = 0x3B0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0CF0u;
        // 0x3b0cf4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0CF8u;
        goto label_3b0cf8;
    }
    ctx->pc = 0x3B0CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0CF8u);
        ctx->pc = 0x3B0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0CF0u;
        // 0x3b0cf4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0CF0u, 0x3B0CF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0CF8u;
label_3b0cf8:
    // 0x3b0cf8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b0cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3b0cfc:
    // 0x3b0cfc: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x3b0cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_3b0d00:
    // 0x3b0d00: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3b0d00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b0d04:
    // 0x3b0d04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b0d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0d08:
    // 0x3b0d08: 0x24a57790  addiu       $a1, $a1, 0x7790
    ctx->pc = 0x3b0d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
label_3b0d0c:
    // 0x3b0d0c: 0x25081bc8  addiu       $t0, $t0, 0x1BC8
    ctx->pc = 0x3b0d0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7112));
label_3b0d10:
    // 0x3b0d10: 0x24061b58  addiu       $a2, $zero, 0x1B58
    ctx->pc = 0x3b0d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7000));
label_3b0d14:
    // 0x3b0d14: 0xc0dfd8e  jal         func_37F638
label_3b0d18:
    if (ctx->pc == 0x3B0D18u) {
        ctx->pc = 0x3B0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D14u;
        // 0x3b0d18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0D1Cu;
        goto label_3b0d1c;
    }
    ctx->pc = 0x3B0D14u;
    SET_GPR_U32(ctx, 31, 0x3B0D1Cu);
    ctx->pc = 0x3B0D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0D14u;
    // 0x3b0d18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x3B0D14u, 0x3B0D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0D1Cu;
label_3b0d1c:
    // 0x3b0d1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b0d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0d20:
    // 0x3b0d20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b0d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0d24:
    // 0x3b0d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0d28:
    // 0x3b0d28: 0x3e00008  jr          $ra
label_3b0d2c:
    if (ctx->pc == 0x3B0D2Cu) {
        ctx->pc = 0x3B0D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D28u;
        // 0x3b0d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0D30u;
        goto label_fallthrough_0x3b0d28;
    }
    ctx->pc = 0x3B0D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D28u;
        // 0x3b0d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0d28:
    ctx->pc = 0x3B0D30u;
}
