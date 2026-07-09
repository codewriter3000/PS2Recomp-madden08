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

// Function: sub_007EBA00
// Address: 0x7eba00 - 0x7ebbf8
void sub_007EBA00_0x7eba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EBA00_0x7eba00");
#endif

    switch (ctx->pc) {
        case 0x7eba60u: goto label_7eba60;
        case 0x7ebaacu: goto label_7ebaac;
        case 0x7ebac4u: goto label_7ebac4;
        case 0x7ebaccu: goto label_7ebacc;
        case 0x7ebadcu: goto label_7ebadc;
        case 0x7ebae4u: goto label_7ebae4;
        case 0x7ebaecu: goto label_7ebaec;
        case 0x7ebb18u: goto label_7ebb18;
        case 0x7ebb20u: goto label_7ebb20;
        case 0x7ebb30u: goto label_7ebb30;
        case 0x7ebb38u: goto label_7ebb38;
        case 0x7ebb48u: goto label_7ebb48;
        case 0x7ebb50u: goto label_7ebb50;
        case 0x7ebb58u: goto label_7ebb58;
        case 0x7ebb8cu: goto label_7ebb8c;
        case 0x7ebba0u: goto label_7ebba0;
        default: break;
    }

    ctx->pc = 0x7eba00u;

    // 0x7eba00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7eba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7eba04: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7eba04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7eba08: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7eba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7eba0c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7eba0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eba10: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7eba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7eba14: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7eba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7eba18: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x7eba18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7eba1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7eba1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7eba20: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7eba20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eba24: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7eba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7eba28: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7eba28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eba2c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7eba2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7eba30: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7eba30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eba34: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7eba34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7eba38: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7eba38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7eba3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eba3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eba40: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x7eba40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x7eba44: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x7eba44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7eba48: 0x9622001c  lhu         $v0, 0x1C($s1)
    ctx->pc = 0x7eba48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7eba4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EBA4Cu;
    {
        const bool branch_taken_0x7eba4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBA4Cu;
        // 0x7eba50: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eba4c) {
            ctx->pc = 0x7EBA60u;
            goto label_7eba60;
        }
    }
    ctx->pc = 0x7EBA54u;
    // 0x7eba54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7eba54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eba58: 0xc1fad68  jal         func_7EB5A0
    ctx->pc = 0x7EBA58u;
    SET_GPR_U32(ctx, 31, 0x7EBA60u);
    ctx->pc = 0x7EBA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBA58u;
    // 0x7eba5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB5A0u, 0x7EBA58u, 0x7EBA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBA60u;
label_7eba60:
    // 0x7eba60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7eba60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7eba64: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EBA64u;
    {
        const bool branch_taken_0x7eba64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7EBA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBA64u;
        // 0x7eba68: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eba64) {
            ctx->pc = 0x7EBA78u;
            goto label_7eba78;
        }
    }
    ctx->pc = 0x7EBA6Cu;
    // 0x7eba6c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7eba6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eba70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7EBA70u;
    {
        const bool branch_taken_0x7eba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBA70u;
        // 0x7eba74: 0x8632001e  lh          $s2, 0x1E($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eba70) {
            ctx->pc = 0x7EBA80u;
            goto label_7eba80;
        }
    }
    ctx->pc = 0x7EBA78u;
label_7eba78:
    // 0x7eba78: 0x26d20001  addiu       $s2, $s6, 0x1
    ctx->pc = 0x7eba78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x7eba7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7eba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7eba80:
    // 0x7eba80: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7EBA80u;
    {
        const bool branch_taken_0x7eba80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7eba80) {
            ctx->pc = 0x7EBAB4u;
            goto label_7ebab4;
        }
    }
    ctx->pc = 0x7EBA88u;
    // 0x7eba88: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7eba88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7eba8c: 0x3062000a  andi        $v0, $v1, 0xA
    ctx->pc = 0x7eba8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)10);
    // 0x7eba90: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EBA90u;
    {
        const bool branch_taken_0x7eba90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBA90u;
        // 0x7eba94: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eba90) {
            ctx->pc = 0x7EBAB4u;
            goto label_7ebab4;
        }
    }
    ctx->pc = 0x7EBA98u;
    // 0x7eba98: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x7eba98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7eba9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EBA9Cu;
    {
        const bool branch_taken_0x7eba9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBA9Cu;
        // 0x7ebaa0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eba9c) {
            ctx->pc = 0x7EBAB4u;
            goto label_7ebab4;
        }
    }
    ctx->pc = 0x7EBAA4u;
    // 0x7ebaa4: 0xc1f64d0  jal         func_7D9340
    ctx->pc = 0x7EBAA4u;
    SET_GPR_U32(ctx, 31, 0x7EBAACu);
    ctx->pc = 0x7EBAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBAA4u;
    // 0x7ebaa8: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9340u, 0x7EBAA4u, 0x7EBAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBAACu;
label_7ebaac:
    // 0x7ebaac: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x7ebaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x7ebab0: 0x2c550001  sltiu       $s5, $v0, 0x1
    ctx->pc = 0x7ebab0u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7ebab4:
    // 0x7ebab4: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x7EBAB4u;
    {
        const bool branch_taken_0x7ebab4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBAB4u;
        // 0x7ebab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebab4) {
            ctx->pc = 0x7EBAF4u;
            goto label_7ebaf4;
        }
    }
    ctx->pc = 0x7EBABCu;
    // 0x7ebabc: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EBABCu;
    SET_GPR_U32(ctx, 31, 0x7EBAC4u);
    ctx->pc = 0x7EBAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBABCu;
    // 0x7ebac0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EBABCu, 0x7EBAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBAC4u;
label_7ebac4:
    // 0x7ebac4: 0xc1fb1ce  jal         func_7EC738
    ctx->pc = 0x7EBAC4u;
    SET_GPR_U32(ctx, 31, 0x7EBACCu);
    ctx->pc = 0x7EBAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBAC4u;
    // 0x7ebac8: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC738u, 0x7EBAC4u, 0x7EBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBACCu;
label_7ebacc:
    // 0x7ebacc: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7ebaccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7ebad0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7ebad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ebad4: 0xc1f604c  jal         func_7D8130
    ctx->pc = 0x7EBAD4u;
    SET_GPR_U32(ctx, 31, 0x7EBADCu);
    ctx->pc = 0x7EBAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBAD4u;
    // 0x7ebad8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8130u, 0x7EBAD4u, 0x7EBADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBADCu;
label_7ebadc:
    // 0x7ebadc: 0xc1fb1d8  jal         func_7EC760
    ctx->pc = 0x7EBADCu;
    SET_GPR_U32(ctx, 31, 0x7EBAE4u);
    ctx->pc = 0x7EBAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBADCu;
    // 0x7ebae0: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC760u, 0x7EBADCu, 0x7EBAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBAE4u;
label_7ebae4:
    // 0x7ebae4: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EBAE4u;
    SET_GPR_U32(ctx, 31, 0x7EBAECu);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EBAE4u, 0x7EBAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBAECu;
label_7ebaec:
    // 0x7ebaec: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7EBAECu;
    {
        const bool branch_taken_0x7ebaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBAECu;
        // 0x7ebaf0: 0x212102a  slt         $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebaec) {
            ctx->pc = 0x7EBB94u;
            goto label_7ebb94;
        }
    }
    ctx->pc = 0x7EBAF4u;
label_7ebaf4:
    // 0x7ebaf4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7ebaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7ebaf8: 0x3062000a  andi        $v0, $v1, 0xA
    ctx->pc = 0x7ebaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)10);
    // 0x7ebafc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7EBAFCu;
    {
        const bool branch_taken_0x7ebafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBAFCu;
        // 0x7ebb00: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebafc) {
            ctx->pc = 0x7EBB70u;
            goto label_7ebb70;
        }
    }
    ctx->pc = 0x7EBB04u;
    // 0x7ebb04: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x7ebb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebb08: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7ebb08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7ebb0c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7EBB0Cu;
    {
        const bool branch_taken_0x7ebb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBB0Cu;
        // 0x7ebb10: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebb0c) {
            ctx->pc = 0x7EBBC8u;
            goto label_7ebbc8;
        }
    }
    ctx->pc = 0x7EBB14u;
    // 0x7ebb14: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7ebb14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7ebb18:
    // 0x7ebb18: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7EBB18u;
    SET_GPR_U32(ctx, 31, 0x7EBB20u);
    ctx->pc = 0x7EBB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBB18u;
    // 0x7ebb1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7EBB18u, 0x7EBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBB20u;
label_7ebb20:
    // 0x7ebb20: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7EBB20u;
    {
        const bool branch_taken_0x7ebb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBB20u;
        // 0x7ebb24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebb20) {
            ctx->pc = 0x7EBB58u;
            goto label_7ebb58;
        }
    }
    ctx->pc = 0x7EBB28u;
    // 0x7ebb28: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EBB28u;
    SET_GPR_U32(ctx, 31, 0x7EBB30u);
    ctx->pc = 0x7EBB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBB28u;
    // 0x7ebb2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EBB28u, 0x7EBB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBB30u;
label_7ebb30:
    // 0x7ebb30: 0xc1fb1ce  jal         func_7EC738
    ctx->pc = 0x7EBB30u;
    SET_GPR_U32(ctx, 31, 0x7EBB38u);
    ctx->pc = 0x7EBB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBB30u;
    // 0x7ebb34: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC738u, 0x7EBB30u, 0x7EBB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBB38u;
label_7ebb38:
    // 0x7ebb38: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7ebb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7ebb3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ebb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebb40: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7EBB40u;
    SET_GPR_U32(ctx, 31, 0x7EBB48u);
    ctx->pc = 0x7EBB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBB40u;
    // 0x7ebb44: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7EBB40u, 0x7EBB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBB48u;
label_7ebb48:
    // 0x7ebb48: 0xc1fb1d8  jal         func_7EC760
    ctx->pc = 0x7EBB48u;
    SET_GPR_U32(ctx, 31, 0x7EBB50u);
    ctx->pc = 0x7EBB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBB48u;
    // 0x7ebb4c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC760u, 0x7EBB48u, 0x7EBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBB50u;
label_7ebb50:
    // 0x7ebb50: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EBB50u;
    SET_GPR_U32(ctx, 31, 0x7EBB58u);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EBB50u, 0x7EBB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBB58u;
label_7ebb58:
    // 0x7ebb58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ebb58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ebb5c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7ebb5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7ebb60: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x7EBB60u;
    {
        const bool branch_taken_0x7ebb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ebb60) {
            ctx->pc = 0x7EBB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EBB60u;
            // 0x7ebb64: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EBB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ebb18;
        }
    }
    ctx->pc = 0x7EBB68u;
    // 0x7ebb68: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7EBB68u;
    {
        const bool branch_taken_0x7ebb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBB68u;
        // 0x7ebb6c: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebb68) {
            ctx->pc = 0x7EBB90u;
            goto label_7ebb90;
        }
    }
    ctx->pc = 0x7EBB70u;
label_7ebb70:
    // 0x7ebb70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EBB70u;
    {
        const bool branch_taken_0x7ebb70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBB70u;
        // 0x7ebb74: 0x132c00  sll         $a1, $s3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebb70) {
            ctx->pc = 0x7EBB8Cu;
            goto label_7ebb8c;
        }
    }
    ctx->pc = 0x7EBB78u;
    // 0x7ebb78: 0x103400  sll         $a2, $s0, 16
    ctx->pc = 0x7ebb78u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x7ebb7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7ebb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebb80: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7ebb80u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7ebb84: 0xc1fcc78  jal         func_7F31E0
    ctx->pc = 0x7EBB84u;
    SET_GPR_U32(ctx, 31, 0x7EBB8Cu);
    ctx->pc = 0x7EBB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBB84u;
    // 0x7ebb88: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F31E0u, 0x7EBB84u, 0x7EBB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBB8Cu;
label_7ebb8c:
    // 0x7ebb8c: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x7ebb8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7ebb90:
    // 0x7ebb90: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7ebb90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_7ebb94:
    // 0x7ebb94: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7EBB94u;
    {
        const bool branch_taken_0x7ebb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EBB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBB94u;
        // 0x7ebb98: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebb94) {
            ctx->pc = 0x7EBBC8u;
            goto label_7ebbc8;
        }
    }
    ctx->pc = 0x7EBB9Cu;
    // 0x7ebb9c: 0x0  nop
    ctx->pc = 0x7ebb9cu;
    // NOP
label_7ebba0:
    // 0x7ebba0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7ebba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ebba4: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7ebba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7ebba8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ebba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ebbac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ebbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ebbb0: 0x212202a  slt         $a0, $s0, $s2
    ctx->pc = 0x7ebbb0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7ebbb4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x7ebbb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x7ebbb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ebbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ebbbc: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7EBBBCu;
    {
        const bool branch_taken_0x7ebbbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBBBCu;
        // 0x7ebbc0: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebbbc) {
            ctx->pc = 0x7EBBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ebba0;
        }
    }
    ctx->pc = 0x7EBBC4u;
    // 0x7ebbc4: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x7ebbc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7ebbc8:
    // 0x7ebbc8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7ebbc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ebbcc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7ebbccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ebbd0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7ebbd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ebbd4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7ebbd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ebbd8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7ebbd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ebbdc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7ebbdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ebbe0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7ebbe0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ebbe4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7ebbe4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ebbe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ebbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ebbec: 0x3e00008  jr          $ra
    ctx->pc = 0x7EBBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EBBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBBECu;
        // 0x7ebbf0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EBBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EBBF4u;
    // 0x7ebbf4: 0x0  nop
    ctx->pc = 0x7ebbf4u;
    // NOP
}
