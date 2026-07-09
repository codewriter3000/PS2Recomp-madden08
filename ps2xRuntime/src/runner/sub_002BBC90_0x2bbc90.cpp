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

// Function: sub_002BBC90
// Address: 0x2bbc90 - 0x2bbfd8
void sub_002BBC90_0x2bbc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BBC90_0x2bbc90");
#endif

    switch (ctx->pc) {
        case 0x2bbcc8u: goto label_2bbcc8;
        case 0x2bbd3cu: goto label_2bbd3c;
        case 0x2bbd64u: goto label_2bbd64;
        case 0x2bbd90u: goto label_2bbd90;
        case 0x2bbe20u: goto label_2bbe20;
        case 0x2bbe54u: goto label_2bbe54;
        case 0x2bbe88u: goto label_2bbe88;
        case 0x2bbeb0u: goto label_2bbeb0;
        case 0x2bbec8u: goto label_2bbec8;
        case 0x2bbf00u: goto label_2bbf00;
        case 0x2bbf28u: goto label_2bbf28;
        default: break;
    }

    ctx->pc = 0x2bbc90u;

    // 0x2bbc90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2bbc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2bbc94: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2bbc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2bbc98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2bbc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2bbc9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2bbc9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbca0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x2bbca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x2bbca4: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x2bbca4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bbca8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2bbca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2bbcac: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2bbcacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bbcb0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2bbcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2bbcb4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2bbcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2bbcb8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2bbcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2bbcbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bbcbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bbcc0: 0x233001b  divu        $zero, $s1, $s3
    ctx->pc = 0x2bbcc0u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x2bbcc4: 0x0  nop
    ctx->pc = 0x2bbcc4u;
    // NOP
label_2bbcc8:
    // 0x2bbcc8: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBCC8u;
    {
        const bool branch_taken_0x2bbcc8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbcc8) {
            ctx->pc = 0x2BBCCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBCC8u;
            // 0x2bbccc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBCD0u;
            goto label_2bbcd0;
        }
    }
    ctx->pc = 0x2BBCD0u;
label_2bbcd0:
    // 0x2bbcd0: 0x8012  mflo        $s0
    ctx->pc = 0x2bbcd0u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x2bbcd4: 0xa010  mfhi        $s4
    ctx->pc = 0x2bbcd4u;
    SET_GPR_U64(ctx, 20, ctx->hi);
    // 0x2bbcd8: 0x2e020016  sltiu       $v0, $s0, 0x16
    ctx->pc = 0x2bbcd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x2bbcdc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BBCDCu;
    {
        const bool branch_taken_0x2bbcdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BBCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBCDCu;
        // 0x2bbce0: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbcdc) {
            ctx->pc = 0x2BBD04u;
            goto label_2bbd04;
        }
    }
    ctx->pc = 0x2BBCE4u;
    // 0x2bbce4: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bbce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bbce8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bbce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bbcec: 0x34427bf3  ori         $v0, $v0, 0x7BF3
    ctx->pc = 0x2bbcecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31731);
    // 0x2bbcf0: 0x262a0001  addiu       $t2, $s1, 0x1
    ctx->pc = 0x2bbcf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bbcf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bbcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bbcf8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2bbcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2bbcfc: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x2BBCFCu;
    {
        const bool branch_taken_0x2bbcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBCFCu;
        // 0x2bbd00: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbcfc) {
            ctx->pc = 0x2BBF9Cu;
            goto label_2bbf9c;
        }
    }
    ctx->pc = 0x2BBD04u;
label_2bbd04:
    // 0x2bbd04: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x2bbd04u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x2bbd08: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x2bbd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2bbd0c: 0x90627d2c  lbu         $v0, 0x7D2C($v1)
    ctx->pc = 0x2bbd0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32044)));
    // 0x2bbd10: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x2BBD10u;
    {
        const bool branch_taken_0x2bbd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bbd10) {
            ctx->pc = 0x2BBD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBD10u;
            // 0x2bbd14: 0x94647bdc  lhu         $a0, 0x7BDC($v1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31708)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBE70u;
            goto label_2bbe70;
        }
    }
    ctx->pc = 0x2BBD18u;
    // 0x2bbd18: 0x94627bdc  lhu         $v0, 0x7BDC($v1)
    ctx->pc = 0x2bbd18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31708)));
    // 0x2bbd1c: 0x2415002c  addiu       $s5, $zero, 0x2C
    ctx->pc = 0x2bbd1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2bbd20: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBD20u;
    {
        const bool branch_taken_0x2bbd20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbd20) {
            ctx->pc = 0x2BBD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBD20u;
            // 0x2bbd24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBD28u;
            goto label_2bbd28;
        }
    }
    ctx->pc = 0x2BBD28u;
label_2bbd28:
    // 0x2bbd28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bbd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbd2c: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x2bbd2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2bbd30: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x2bbd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bbd34: 0xc19254e  jal         func_649538
    ctx->pc = 0x2BBD34u;
    SET_GPR_U32(ctx, 31, 0x2BBD3Cu);
    ctx->pc = 0x2BBD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBD34u;
    // 0x2bbd38: 0x9044166c  lbu         $a0, 0x166C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x2BBD34u, 0x2BBD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBD3Cu;
label_2bbd3c:
    // 0x2bbd3c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2BBD3Cu;
    {
        const bool branch_taken_0x2bbd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBD3Cu;
        // 0x2bbd40: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbd3c) {
            ctx->pc = 0x2BBE0Cu;
            goto label_2bbe0c;
        }
    }
    ctx->pc = 0x2BBD44u;
    // 0x2bbd44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bbd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbd48: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2bbd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2bbd4c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2bbd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bbd50: 0xa0567bf3  sb          $s6, 0x7BF3($v0)
    ctx->pc = 0x2bbd50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 31731), (uint8_t)GPR_U32(ctx, 22));
    // 0x2bbd54: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBD54u;
    {
        const bool branch_taken_0x2bbd54 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbd54) {
            ctx->pc = 0x2BBD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBD54u;
            // 0x2bbd58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBD5Cu;
            goto label_2bbd5c;
        }
    }
    ctx->pc = 0x2BBD5Cu;
label_2bbd5c:
    // 0x2bbd5c: 0xc191340  jal         func_644D00
    ctx->pc = 0x2BBD5Cu;
    SET_GPR_U32(ctx, 31, 0x2BBD64u);
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x2BBD5Cu, 0x2BBD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBD64u;
label_2bbd64:
    // 0x2bbd64: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x2bbd64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bbd68: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x2BBD68u;
    {
        const bool branch_taken_0x2bbd68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBD68u;
        // 0x2bbd6c: 0x8f8603e0  lw          $a2, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbd68) {
            ctx->pc = 0x2BBF88u;
            goto label_2bbf88;
        }
    }
    ctx->pc = 0x2BBD70u;
    // 0x2bbd70: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2bbd70u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbd74: 0x262a0001  addiu       $t2, $s1, 0x1
    ctx->pc = 0x2bbd74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bbd78: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x2bbd78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bbd7c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2bbd7cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbd80: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x2bbd80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x2bbd84: 0x240e002c  addiu       $t6, $zero, 0x2C
    ctx->pc = 0x2bbd84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2bbd88: 0x24c82b54  addiu       $t0, $a2, 0x2B54
    ctx->pc = 0x2bbd88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 11092));
    // 0x2bbd8c: 0x24c72b50  addiu       $a3, $a2, 0x2B50
    ctx->pc = 0x2bbd8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11088));
label_2bbd90:
    // 0x2bbd90: 0x229001b  divu        $zero, $s1, $t1
    ctx->pc = 0x2bbd90u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x2bbd94: 0x512d0001  beql        $t1, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBD94u;
    {
        const bool branch_taken_0x2bbd94 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 13));
        if (branch_taken_0x2bbd94) {
            ctx->pc = 0x2BBD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBD94u;
            // 0x2bbd98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBD9Cu;
            goto label_2bbd9c;
        }
    }
    ctx->pc = 0x2BBD9Cu;
label_2bbd9c:
    // 0x2bbd9c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x2bbd9cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x2bbda0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2bbda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2bbda4: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2bbda4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2bbda8: 0x1812  mflo        $v1
    ctx->pc = 0x2bbda8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2bbdac: 0x2010  mfhi        $a0
    ctx->pc = 0x2bbdacu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2bbdb0: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2BBDB0u;
    {
        const bool branch_taken_0x2bbdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2BBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBDB0u;
        // 0x2bbdb4: 0x2d8b009c  sltiu       $t3, $t4, 0x9C (Delay Slot)
        SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbdb0) {
            ctx->pc = 0x2BBDFCu;
            goto label_2bbdfc;
        }
    }
    ctx->pc = 0x2BBDB8u;
    // 0x2bbdb8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2bbdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2bbdbc: 0xcf2821  addu        $a1, $a2, $t7
    ctx->pc = 0x2bbdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x2bbdc0: 0x512d0001  beql        $t1, $t5, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBDC0u;
    {
        const bool branch_taken_0x2bbdc0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 13));
        if (branch_taken_0x2bbdc0) {
            ctx->pc = 0x2BBDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBDC0u;
            // 0x2bbdc4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBDC8u;
            goto label_2bbdc8;
        }
    }
    ctx->pc = 0x2BBDC8u;
label_2bbdc8:
    // 0x2bbdc8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bbdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bbdcc: 0x1444000b  bne         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BBDCCu;
    {
        const bool branch_taken_0x2bbdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2bbdcc) {
            ctx->pc = 0x2BBDFCu;
            goto label_2bbdfc;
        }
    }
    ctx->pc = 0x2BBDD4u;
    // 0x2bbdd4: 0x94a37bdc  lhu         $v1, 0x7BDC($a1)
    ctx->pc = 0x2bbdd4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 31708)));
    // 0x2bbdd8: 0x6e1018  mult        $v0, $v1, $t6
    ctx->pc = 0x2bbdd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2bbddc: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x2bbddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2bbde0: 0x9062166c  lbu         $v0, 0x166C($v1)
    ctx->pc = 0x2bbde0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5740)));
    // 0x2bbde4: 0x9064166d  lbu         $a0, 0x166D($v1)
    ctx->pc = 0x2bbde4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5741)));
    // 0x2bbde8: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x2bbde8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2bbdec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bbdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bbdf0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bbdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bbdf4: 0x14510068  bne         $v0, $s1, . + 4 + (0x68 << 2)
    ctx->pc = 0x2BBDF4u;
    {
        const bool branch_taken_0x2bbdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x2BBDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBDF4u;
        // 0x2bbdf8: 0xb11021  addu        $v0, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbdf4) {
            ctx->pc = 0x2BBF98u;
            goto label_2bbf98;
        }
    }
    ctx->pc = 0x2BBDFCu;
label_2bbdfc:
    // 0x2bbdfc: 0x1560ffe4  bnez        $t3, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2BBDFCu;
    {
        const bool branch_taken_0x2bbdfc = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BBE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBDFCu;
        // 0x2bbe00: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbdfc) {
            ctx->pc = 0x2BBD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bbd90;
        }
    }
    ctx->pc = 0x2BBE04u;
    // 0x2bbe04: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x2BBE04u;
    {
        const bool branch_taken_0x2bbe04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBE04u;
        // 0x2bbe08: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbe04) {
            ctx->pc = 0x2BBFA0u;
            goto label_2bbfa0;
        }
    }
    ctx->pc = 0x2BBE0Cu;
label_2bbe0c:
    // 0x2bbe0c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBE0Cu;
    {
        const bool branch_taken_0x2bbe0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbe0c) {
            ctx->pc = 0x2BBE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBE0Cu;
            // 0x2bbe10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBE14u;
            goto label_2bbe14;
        }
    }
    ctx->pc = 0x2BBE14u;
label_2bbe14:
    // 0x2bbe14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bbe14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbe18: 0xc191340  jal         func_644D00
    ctx->pc = 0x2BBE18u;
    SET_GPR_U32(ctx, 31, 0x2BBE20u);
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x2BBE18u, 0x2BBE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBE20u;
label_2bbe20:
    // 0x2bbe20: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x2bbe20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bbe24: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x2BBE24u;
    {
        const bool branch_taken_0x2bbe24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBE24u;
        // 0x2bbe28: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbe24) {
            ctx->pc = 0x2BBF88u;
            goto label_2bbf88;
        }
    }
    ctx->pc = 0x2BBE2Cu;
    // 0x2bbe2c: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBE2Cu;
    {
        const bool branch_taken_0x2bbe2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbe2c) {
            ctx->pc = 0x2BBE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBE2Cu;
            // 0x2bbe30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBE34u;
            goto label_2bbe34;
        }
    }
    ctx->pc = 0x2BBE34u;
label_2bbe34:
    // 0x2bbe34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2bbe34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbe38: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x2bbe38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2bbe3c: 0x94627bdc  lhu         $v0, 0x7BDC($v1)
    ctx->pc = 0x2bbe3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31708)));
    // 0x2bbe40: 0x551818  mult        $v1, $v0, $s5
    ctx->pc = 0x2bbe40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2bbe44: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x2bbe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2bbe48: 0x9045166d  lbu         $a1, 0x166D($v0)
    ctx->pc = 0x2bbe48u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5741)));
    // 0x2bbe4c: 0xc0aeecc  jal         func_2BBB30
    ctx->pc = 0x2BBE4Cu;
    SET_GPR_U32(ctx, 31, 0x2BBE54u);
    ctx->pc = 0x2BBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBE4Cu;
    // 0x2bbe50: 0x9044166c  lbu         $a0, 0x166C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5740)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBB30u, 0x2BBE4Cu, 0x2BBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBE54u;
label_2bbe54:
    // 0x2bbe54: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x2BBE54u;
    {
        const bool branch_taken_0x2bbe54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBE54u;
        // 0x2bbe58: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbe54) {
            ctx->pc = 0x2BBF88u;
            goto label_2bbf88;
        }
    }
    ctx->pc = 0x2BBE5Cu;
    // 0x2bbe5c: 0x262a0001  addiu       $t2, $s1, 0x1
    ctx->pc = 0x2bbe5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bbe60: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2bbe60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2bbe64: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2bbe64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bbe68: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2BBE68u;
    {
        const bool branch_taken_0x2bbe68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBE68u;
        // 0x2bbe6c: 0xa0567bf3  sb          $s6, 0x7BF3($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 31731), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbe68) {
            ctx->pc = 0x2BBF9Cu;
            goto label_2bbf9c;
        }
    }
    ctx->pc = 0x2BBE70u;
label_2bbe70:
    // 0x2bbe70: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBE70u;
    {
        const bool branch_taken_0x2bbe70 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbe70) {
            ctx->pc = 0x2BBE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBE70u;
            // 0x2bbe74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBE78u;
            goto label_2bbe78;
        }
    }
    ctx->pc = 0x2BBE78u;
label_2bbe78:
    // 0x2bbe78: 0x93001b  divu        $zero, $a0, $s3
    ctx->pc = 0x2bbe78u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2bbe7c: 0x2012  mflo        $a0
    ctx->pc = 0x2bbe7cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bbe80: 0xc19254e  jal         func_649538
    ctx->pc = 0x2BBE80u;
    SET_GPR_U32(ctx, 31, 0x2BBE88u);
    ctx->pc = 0x2BBE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBE80u;
    // 0x2bbe84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x2BBE80u, 0x2BBE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBE88u;
label_2bbe88:
    // 0x2bbe88: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2BBE88u;
    {
        const bool branch_taken_0x2bbe88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBE88u;
        // 0x2bbe8c: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbe88) {
            ctx->pc = 0x2BBF88u;
            goto label_2bbf88;
        }
    }
    ctx->pc = 0x2BBE90u;
    // 0x2bbe90: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2bbe90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2bbe94: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bbe94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bbe98: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BBE98u;
    {
        const bool branch_taken_0x2bbe98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbe98) {
            ctx->pc = 0x2BBEB8u;
            goto label_2bbeb8;
        }
    }
    ctx->pc = 0x2BBEA0u;
    // 0x2bbea0: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBEA0u;
    {
        const bool branch_taken_0x2bbea0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbea0) {
            ctx->pc = 0x2BBEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBEA0u;
            // 0x2bbea4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBEA8u;
            goto label_2bbea8;
        }
    }
    ctx->pc = 0x2BBEA8u;
label_2bbea8:
    // 0x2bbea8: 0xc0aeea8  jal         func_2BBAA0
    ctx->pc = 0x2BBEA8u;
    SET_GPR_U32(ctx, 31, 0x2BBEB0u);
    ctx->pc = 0x2BBEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBEA8u;
    // 0x2bbeac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAA0u, 0x2BBEA8u, 0x2BBEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBEB0u;
label_2bbeb0:
    // 0x2bbeb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BBEB0u;
    {
        const bool branch_taken_0x2bbeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBEB0u;
        // 0x2bbeb4: 0x262a0001  addiu       $t2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbeb0) {
            ctx->pc = 0x2BBECCu;
            goto label_2bbecc;
        }
    }
    ctx->pc = 0x2BBEB8u;
label_2bbeb8:
    // 0x2bbeb8: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBEB8u;
    {
        const bool branch_taken_0x2bbeb8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbeb8) {
            ctx->pc = 0x2BBEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBEB8u;
            // 0x2bbebc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBEC0u;
            goto label_2bbec0;
        }
    }
    ctx->pc = 0x2BBEC0u;
label_2bbec0:
    // 0x2bbec0: 0xc0aeeb2  jal         func_2BBAC8
    ctx->pc = 0x2BBEC0u;
    SET_GPR_U32(ctx, 31, 0x2BBEC8u);
    ctx->pc = 0x2BBEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBEC0u;
    // 0x2bbec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAC8u, 0x2BBEC0u, 0x2BBEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBEC8u;
label_2bbec8:
    // 0x2bbec8: 0x262a0001  addiu       $t2, $s1, 0x1
    ctx->pc = 0x2bbec8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2bbecc:
    // 0x2bbecc: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2BBECCu;
    {
        const bool branch_taken_0x2bbecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBECCu;
        // 0x2bbed0: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbecc) {
            ctx->pc = 0x2BBF9Cu;
            goto label_2bbf9c;
        }
    }
    ctx->pc = 0x2BBED4u;
    // 0x2bbed4: 0x233001b  divu        $zero, $s1, $s3
    ctx->pc = 0x2bbed4u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x2bbed8: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x2bbed8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x2bbedc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2bbedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2bbee0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2bbee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2bbee4: 0xa0567bf3  sb          $s6, 0x7BF3($v0)
    ctx->pc = 0x2bbee4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 31731), (uint8_t)GPR_U32(ctx, 22));
    // 0x2bbee8: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBEE8u;
    {
        const bool branch_taken_0x2bbee8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bbee8) {
            ctx->pc = 0x2BBEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBEE8u;
            // 0x2bbeec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBEF0u;
            goto label_2bbef0;
        }
    }
    ctx->pc = 0x2BBEF0u;
label_2bbef0:
    // 0x2bbef0: 0x8010  mfhi        $s0
    ctx->pc = 0x2bbef0u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x2bbef4: 0x2012  mflo        $a0
    ctx->pc = 0x2bbef4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bbef8: 0xc191340  jal         func_644D00
    ctx->pc = 0x2BBEF8u;
    SET_GPR_U32(ctx, 31, 0x2BBF00u);
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x2BBEF8u, 0x2BBF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBF00u;
label_2bbf00:
    // 0x2bbf00: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x2bbf00u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bbf04: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2BBF04u;
    {
        const bool branch_taken_0x2bbf04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBF04u;
        // 0x2bbf08: 0x8f8603e0  lw          $a2, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbf04) {
            ctx->pc = 0x2BBF88u;
            goto label_2bbf88;
        }
    }
    ctx->pc = 0x2BBF0Cu;
    // 0x2bbf0c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2bbf0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbf10: 0x262a0001  addiu       $t2, $s1, 0x1
    ctx->pc = 0x2bbf10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bbf14: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x2bbf14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bbf18: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x2bbf18u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbf1c: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x2bbf1cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x2bbf20: 0x24c52b54  addiu       $a1, $a2, 0x2B54
    ctx->pc = 0x2bbf20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 11092));
    // 0x2bbf24: 0x24c42b50  addiu       $a0, $a2, 0x2B50
    ctx->pc = 0x2bbf24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 11088));
label_2bbf28:
    // 0x2bbf28: 0x229001b  divu        $zero, $s1, $t1
    ctx->pc = 0x2bbf28u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x2bbf2c: 0x512c0001  beql        $t1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBF2Cu;
    {
        const bool branch_taken_0x2bbf2c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 12));
        if (branch_taken_0x2bbf2c) {
            ctx->pc = 0x2BBF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBF2Cu;
            // 0x2bbf30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBF34u;
            goto label_2bbf34;
        }
    }
    ctx->pc = 0x2BBF34u;
label_2bbf34:
    // 0x2bbf34: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2bbf34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2bbf38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2bbf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2bbf3c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2bbf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x2bbf40: 0x1812  mflo        $v1
    ctx->pc = 0x2bbf40u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2bbf44: 0x4010  mfhi        $t0
    ctx->pc = 0x2bbf44u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x2bbf48: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2BBF48u;
    {
        const bool branch_taken_0x2bbf48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2BBF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBF48u;
        // 0x2bbf4c: 0x2d67009c  sltiu       $a3, $t3, 0x9C (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbf48) {
            ctx->pc = 0x2BBF78u;
            goto label_2bbf78;
        }
    }
    ctx->pc = 0x2BBF50u;
    // 0x2bbf50: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2bbf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bbf54: 0xcd1821  addu        $v1, $a2, $t5
    ctx->pc = 0x2bbf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x2bbf58: 0x512c0001  beql        $t1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BBF58u;
    {
        const bool branch_taken_0x2bbf58 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 12));
        if (branch_taken_0x2bbf58) {
            ctx->pc = 0x2BBF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBF58u;
            // 0x2bbf5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBF60u;
            goto label_2bbf60;
        }
    }
    ctx->pc = 0x2BBF60u;
label_2bbf60:
    // 0x2bbf60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bbf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bbf64: 0x14480004  bne         $v0, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BBF64u;
    {
        const bool branch_taken_0x2bbf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x2bbf64) {
            ctx->pc = 0x2BBF78u;
            goto label_2bbf78;
        }
    }
    ctx->pc = 0x2BBF6Cu;
    // 0x2bbf6c: 0x94627bdc  lhu         $v0, 0x7BDC($v1)
    ctx->pc = 0x2bbf6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 31708)));
    // 0x2bbf70: 0x14510009  bne         $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BBF70u;
    {
        const bool branch_taken_0x2bbf70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x2BBF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBF70u;
        // 0x2bbf74: 0x711021  addu        $v0, $v1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbf70) {
            ctx->pc = 0x2BBF98u;
            goto label_2bbf98;
        }
    }
    ctx->pc = 0x2BBF78u;
label_2bbf78:
    // 0x2bbf78: 0x14e0ffeb  bnez        $a3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2BBF78u;
    {
        const bool branch_taken_0x2bbf78 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BBF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBF78u;
        // 0x2bbf7c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbf78) {
            ctx->pc = 0x2BBF28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bbf28;
        }
    }
    ctx->pc = 0x2BBF80u;
    // 0x2bbf80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2BBF80u;
    {
        const bool branch_taken_0x2bbf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBF80u;
        // 0x2bbf84: 0x140882d  daddu       $s1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbf80) {
            ctx->pc = 0x2BBFA0u;
            goto label_2bbfa0;
        }
    }
    ctx->pc = 0x2BBF88u;
label_2bbf88:
    // 0x2bbf88: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bbf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bbf8c: 0x262a0001  addiu       $t2, $s1, 0x1
    ctx->pc = 0x2bbf8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2bbf90: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2bbf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2bbf94: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2bbf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2bbf98:
    // 0x2bbf98: 0xa0407bf3  sb          $zero, 0x7BF3($v0)
    ctx->pc = 0x2bbf98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 31731), (uint8_t)GPR_U32(ctx, 0));
label_2bbf9c:
    // 0x2bbf9c: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x2bbf9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_2bbfa0:
    // 0x2bbfa0: 0x2e22009c  sltiu       $v0, $s1, 0x9C
    ctx->pc = 0x2bbfa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bbfa4: 0x5440ff48  bnel        $v0, $zero, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x2BBFA4u;
    {
        const bool branch_taken_0x2bbfa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bbfa4) {
            ctx->pc = 0x2BBFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBFA4u;
            // 0x2bbfa8: 0x233001b  divu        $zero, $s1, $s3 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBCC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bbcc8;
        }
    }
    ctx->pc = 0x2BBFACu;
    // 0x2bbfac: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2bbfacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2bbfb0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2bbfb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bbfb4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2bbfb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bbfb8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2bbfb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bbfbc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2bbfbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bbfc0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2bbfc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bbfc4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x2bbfc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bbfc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bbfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bbfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBFCCu;
        // 0x2bbfd0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBFD4u;
    // 0x2bbfd4: 0x0  nop
    ctx->pc = 0x2bbfd4u;
    // NOP
}
