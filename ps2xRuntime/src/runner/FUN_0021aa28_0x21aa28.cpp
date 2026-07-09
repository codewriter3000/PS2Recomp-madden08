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

// Function: FUN_0021aa28
// Address: 0x21aa28 - 0x21ab3c
void FUN_0021aa28_0x21aa28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021aa28_0x21aa28");
#endif

    switch (ctx->pc) {
        case 0x21aa5cu: goto label_21aa5c;
        case 0x21aa80u: goto label_21aa80;
        case 0x21aaa8u: goto label_21aaa8;
        case 0x21aaccu: goto label_21aacc;
        case 0x21aaf0u: goto label_21aaf0;
        case 0x21ab14u: goto label_21ab14;
        default: break;
    }

    ctx->pc = 0x21aa28u;

    // 0x21aa28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21aa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21aa2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x21aa30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21aa30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x21aa34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21aa34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21aa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21aa3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21aa3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa40: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x21aa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x21aa44: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21aa44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa48: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21aa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x21aa4c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x21aa4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21aa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21aa54: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x21AA54u;
    SET_GPR_U32(ctx, 31, 0x21AA5Cu);
    ctx->pc = 0x21AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA54u;
    // 0x21aa58: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x21AA54u, 0x21AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA5Cu;
label_21aa5c:
    // 0x21aa5c: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x21AA5Cu;
    {
        const bool branch_taken_0x21aa5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x21AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA5Cu;
        // 0x21aa60: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa5c) {
            ctx->pc = 0x21AA6Cu;
            goto label_21aa6c;
        }
    }
    ctx->pc = 0x21AA64u;
    // 0x21aa64: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x21AA64u;
    {
        const bool branch_taken_0x21aa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA64u;
        // 0x21aa68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa64) {
            ctx->pc = 0x21AB1Cu;
            goto label_21ab1c;
        }
    }
    ctx->pc = 0x21AA6Cu;
label_21aa6c:
    // 0x21aa6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21aa6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa70: 0x24a5f460  addiu       $a1, $a1, -0xBA0
    ctx->pc = 0x21aa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964320));
    // 0x21aa74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21aa74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21AA78u;
    SET_GPR_U32(ctx, 31, 0x21AA80u);
    ctx->pc = 0x21AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA78u;
    // 0x21aa7c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AA78u, 0x21AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA80u;
label_21aa80:
    // 0x21aa80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aa80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa84: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21AA84u;
    {
        const bool branch_taken_0x21aa84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA84u;
        // 0x21aa88: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa84) {
            ctx->pc = 0x21AAB0u;
            goto label_21aab0;
        }
    }
    ctx->pc = 0x21AA8Cu;
    // 0x21aa8c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x21aa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21aa90: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x21aa90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x21aa94: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x21aa94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x21aa98: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AA98u;
    {
        const bool branch_taken_0x21aa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x21AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA98u;
        // 0x21aa9c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa98) {
            ctx->pc = 0x21AAB0u;
            goto label_21aab0;
        }
    }
    ctx->pc = 0x21AAA0u;
    // 0x21aaa0: 0xc086a60  jal         func_21A980
    ctx->pc = 0x21AAA0u;
    SET_GPR_U32(ctx, 31, 0x21AAA8u);
    ctx->pc = 0x21A980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A980u, 0x21AAA0u, 0x21AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAA8u;
label_21aaa8:
    // 0x21aaa8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aaa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aaac: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x21aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_21aab0:
    // 0x21aab0: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x21AAB0u;
    {
        const bool branch_taken_0x21aab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAB0u;
        // 0x21aab4: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aab0) {
            ctx->pc = 0x21AB18u;
            goto label_21ab18;
        }
    }
    ctx->pc = 0x21AAB8u;
    // 0x21aab8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aabc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21aabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aac0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21aac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aac4: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x21AAC4u;
    SET_GPR_U32(ctx, 31, 0x21AACCu);
    ctx->pc = 0x21AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AAC4u;
    // 0x21aac8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x21AAC4u, 0x21AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AACCu;
label_21aacc:
    // 0x21aacc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aaccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aad0: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x21AAD0u;
    {
        const bool branch_taken_0x21aad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAD0u;
        // 0x21aad4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aad0) {
            ctx->pc = 0x21AB1Cu;
            goto label_21ab1c;
        }
    }
    ctx->pc = 0x21AAD8u;
    // 0x21aad8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21aad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21aadc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21aadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aae0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21aae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aae4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x21aae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aae8: 0xc0673f6  jal         func_19CFD8
    ctx->pc = 0x21AAE8u;
    SET_GPR_U32(ctx, 31, 0x21AAF0u);
    ctx->pc = 0x21AAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AAE8u;
    // 0x21aaec: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CFD8u, 0x21AAE8u, 0x21AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAF0u;
label_21aaf0:
    // 0x21aaf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aaf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aaf4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21AAF4u;
    {
        const bool branch_taken_0x21aaf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAF4u;
        // 0x21aaf8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aaf4) {
            ctx->pc = 0x21AB1Cu;
            goto label_21ab1c;
        }
    }
    ctx->pc = 0x21AAFCu;
    // 0x21aafc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21aafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ab00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21ab00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21ab04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab08: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x21ab08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab0c: 0xc0677aa  jal         func_19DEA8
    ctx->pc = 0x21AB0Cu;
    SET_GPR_U32(ctx, 31, 0x21AB14u);
    ctx->pc = 0x21AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AB0Cu;
    // 0x21ab10: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DEA8u, 0x21AB0Cu, 0x21AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AB14u;
label_21ab14:
    // 0x21ab14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21ab14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21ab18:
    // 0x21ab18: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21ab18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_21ab1c:
    // 0x21ab1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21ab1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21ab20: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21ab20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ab24: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21ab24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21ab28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21ab28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21ab2c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x21ab2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ab30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ab30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ab34: 0x3e00008  jr          $ra
    ctx->pc = 0x21AB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB34u;
        // 0x21ab38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AB3Cu;
}
