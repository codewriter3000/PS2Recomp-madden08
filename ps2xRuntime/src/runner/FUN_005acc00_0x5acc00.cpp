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

// Function: FUN_005acc00
// Address: 0x5acc00 - 0x5accc8
void FUN_005acc00_0x5acc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005acc00_0x5acc00");
#endif

    switch (ctx->pc) {
        case 0x5acc64u: goto label_5acc64;
        case 0x5acc70u: goto label_5acc70;
        case 0x5acc94u: goto label_5acc94;
        default: break;
    }

    ctx->pc = 0x5acc00u;

    // 0x5acc00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5acc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5acc04: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5acc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5acc08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5acc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5acc0c: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5acc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5acc10: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x5acc10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5acc14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5acc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5acc18: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5acc18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5acc1c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x5acc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x5acc20: 0x8cc62828  lw          $a2, 0x2828($a2)
    ctx->pc = 0x5acc20u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912828u));
    // 0x5acc24: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5acc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5acc28: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x5acc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5acc2c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5acc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5acc30: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5acc30u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5acc34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5acc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5acc38: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5acc38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acc3c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5acc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5acc40: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x5acc40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x5acc44: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x5acc44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x5acc48: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x5acc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x5acc4c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5acc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5acc50: 0x10440015  beq         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5ACC50u;
    {
        const bool branch_taken_0x5acc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5ACC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACC50u;
        // 0x5acc54: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acc50) {
            ctx->pc = 0x5ACCA8u;
            goto label_5acca8;
        }
    }
    ctx->pc = 0x5ACC58u;
    // 0x5acc58: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5acc58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acc5c: 0xc16b168  jal         func_5AC5A0
    ctx->pc = 0x5ACC5Cu;
    SET_GPR_U32(ctx, 31, 0x5ACC64u);
    ctx->pc = 0x5ACC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACC5Cu;
    // 0x5acc60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5A0u, 0x5ACC5Cu, 0x5ACC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACC64u;
label_5acc64:
    // 0x5acc64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5acc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acc68: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5ACC68u;
    SET_GPR_U32(ctx, 31, 0x5ACC70u);
    ctx->pc = 0x5ACC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACC68u;
    // 0x5acc6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5ACC68u, 0x5ACC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACC70u;
label_5acc70:
    // 0x5acc70: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5acc70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5acc74: 0x8c491554  lw          $t1, 0x1554($v0)
    ctx->pc = 0x5acc74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x5acc78: 0x24a5a620  addiu       $a1, $a1, -0x59E0
    ctx->pc = 0x5acc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944288));
    // 0x5acc7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5acc7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acc80: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x5acc80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acc84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5acc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acc88: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5acc88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acc8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5ACC8Cu;
    SET_GPR_U32(ctx, 31, 0x5ACC94u);
    ctx->pc = 0x5ACC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACC8Cu;
    // 0x5acc90: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5ACC8Cu, 0x5ACC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACC94u;
label_5acc94:
    // 0x5acc94: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ACC94u;
    {
        const bool branch_taken_0x5acc94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ACC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACC94u;
        // 0x5acc98: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acc94) {
            ctx->pc = 0x5ACCACu;
            goto label_5accac;
        }
    }
    ctx->pc = 0x5ACC9Cu;
    // 0x5acc9c: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ACC9Cu;
    {
        const bool branch_taken_0x5acc9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACC9Cu;
        // 0x5acca0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acc9c) {
            ctx->pc = 0x5ACCA8u;
            goto label_5acca8;
        }
    }
    ctx->pc = 0x5ACCA4u;
    // 0x5acca4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x5acca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_5acca8:
    // 0x5acca8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x5acca8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_5accac:
    // 0x5accac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5accacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5accb0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5accb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5accb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5accb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5accb8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5accb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5accbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5accbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5accc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ACCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACCC0u;
        // 0x5accc4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACCC8u;
}
