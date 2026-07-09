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

// Function: FUN_0021ec70
// Address: 0x21ec70 - 0x21ed38
void FUN_0021ec70_0x21ec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021ec70_0x21ec70");
#endif

    switch (ctx->pc) {
        case 0x21ecb4u: goto label_21ecb4;
        case 0x21ecdcu: goto label_21ecdc;
        case 0x21ed14u: goto label_21ed14;
        default: break;
    }

    ctx->pc = 0x21ec70u;

    // 0x21ec70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21ec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21ec74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21ec74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x21ec78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21ec78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x21ec7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21ec7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21ec80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21ec84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21ec84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ec88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x21ec88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x21ec8c: 0x3c055348  lui         $a1, 0x5348
    ctx->pc = 0x21ec8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21320 << 16));
    // 0x21ec90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21ec90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x21ec94: 0x34a55342  ori         $a1, $a1, 0x5342
    ctx->pc = 0x21ec94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21314);
    // 0x21ec98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ec98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ec9c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21ec9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eca0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x21eca0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eca4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21eca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21eca8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x21eca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x21ecac: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x21ECACu;
    SET_GPR_U32(ctx, 31, 0x21ECB4u);
    ctx->pc = 0x21ECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ECACu;
    // 0x21ecb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x21ECACu, 0x21ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ECB4u;
label_21ecb4:
    // 0x21ecb4: 0x38420090  xori        $v0, $v0, 0x90
    ctx->pc = 0x21ecb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)144);
    // 0x21ecb8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21ecbc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x21ecbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ecc0: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x21ecc0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21ecc4: 0x24a50f28  addiu       $a1, $a1, 0xF28
    ctx->pc = 0x21ecc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3880));
    // 0x21ecc8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x21ecc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21eccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ecccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ecd0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21ecd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ecd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21ECD4u;
    SET_GPR_U32(ctx, 31, 0x21ECDCu);
    ctx->pc = 0x21ECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ECD4u;
    // 0x21ecd8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21ECD4u, 0x21ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ECDCu;
label_21ecdc:
    // 0x21ecdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21ecdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ece0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21ECE0u;
    {
        const bool branch_taken_0x21ece0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ECE0u;
        // 0x21ece4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ece0) {
            ctx->pc = 0x21ECFCu;
            goto label_21ecfc;
        }
    }
    ctx->pc = 0x21ECE8u;
    // 0x21ece8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21ece8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ecec: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x21ececu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21ecf0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x21ecf0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x21ecf4: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x21ecf4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x21ecf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21ecfc:
    // 0x21ecfc: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21ECFCu;
    {
        const bool branch_taken_0x21ecfc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x21ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ECFCu;
        // 0x21ed00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ecfc) {
            ctx->pc = 0x21ED18u;
            goto label_21ed18;
        }
    }
    ctx->pc = 0x21ED04u;
    // 0x21ed04: 0x3c055348  lui         $a1, 0x5348
    ctx->pc = 0x21ed04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21320 << 16));
    // 0x21ed08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ed08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ed0c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x21ED0Cu;
    SET_GPR_U32(ctx, 31, 0x21ED14u);
    ctx->pc = 0x21ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ED0Cu;
    // 0x21ed10: 0x34a55342  ori         $a1, $a1, 0x5342 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21314);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x21ED0Cu, 0x21ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ED14u;
label_21ed14:
    // 0x21ed14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21ed14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21ed18:
    // 0x21ed18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21ed18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ed1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21ed1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21ed20: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21ed20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21ed24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21ed24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21ed28: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x21ed28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ed2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ed2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ed30: 0x3e00008  jr          $ra
    ctx->pc = 0x21ED30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ED30u;
        // 0x21ed34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ED30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ED38u;
}
