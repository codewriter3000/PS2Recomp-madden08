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

// Function: sub_007FED68
// Address: 0x7fed68 - 0x7fef58
void sub_007FED68_0x7fed68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FED68_0x7fed68");
#endif

    switch (ctx->pc) {
        case 0x7fee2cu: goto label_7fee2c;
        case 0x7fee50u: goto label_7fee50;
        case 0x7fee70u: goto label_7fee70;
        case 0x7feec0u: goto label_7feec0;
        default: break;
    }

    ctx->pc = 0x7fed68u;

    // 0x7fed68: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7fed68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7fed6c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7fed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7fed70: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7fed70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7fed74: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x7fed74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7fed78: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7fed78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7fed7c: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x7fed7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fed80: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7fed80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7fed84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7fed84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fed88: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7fed88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7fed8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fed8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fed90: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7fed90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7fed94: 0x2453d860  addiu       $s3, $v0, -0x27A0
    ctx->pc = 0x7fed94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957152));
    // 0x7fed98: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7fed98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7fed9c: 0x26740010  addiu       $s4, $s3, 0x10
    ctx->pc = 0x7fed9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7feda0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7feda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7feda4: 0x7b603  sra         $s6, $a3, 24
    ctx->pc = 0x7feda4u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 7), 24));
    // 0x7feda8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7feda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7fedac: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7fedacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7fedb0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7fedb0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fedb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fedb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fedb8: 0x8c44d860  lw          $a0, -0x27A0($v0)
    ctx->pc = 0x7fedb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294957152)));
    // 0x7fedbc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x7fedbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7fedc0: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x7fedc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7fedc4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7fedc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7fedc8: 0x8e2c0018  lw          $t4, 0x18($s1)
    ctx->pc = 0x7fedc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7fedcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fedccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fedd0: 0x25880001  addiu       $t0, $t4, 0x1
    ctx->pc = 0x7fedd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x7fedd4: 0x18a5018  mult        $t2, $t4, $t2
    ctx->pc = 0x7fedd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x7fedd8: 0xc5900  sll         $t3, $t4, 4
    ctx->pc = 0x7fedd8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x7feddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7feddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fede0: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x7fede0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x7fede4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x7fede4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7fede8: 0x8e670010  lw          $a3, 0x10($s3)
    ctx->pc = 0x7fede8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x7fedec: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7fedecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7fedf0: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x7fedf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7fedf4: 0xae280018  sw          $t0, 0x18($s1)
    ctx->pc = 0x7fedf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 8));
    // 0x7fedf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fedf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fedfc: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x7fedfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x7fee00: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x7fee00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7fee04: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x7fee04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7fee08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7fee08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7fee0c: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x7fee0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x7fee10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7fee10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7fee14: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x7fee14u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x7fee18: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x7fee18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7fee1c: 0x8e280020  lw          $t0, 0x20($s1)
    ctx->pc = 0x7fee1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7fee20: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x7fee20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x7fee24: 0xc1ffb12  jal         func_7FEC48
    ctx->pc = 0x7FEE24u;
    SET_GPR_U32(ctx, 31, 0x7FEE2Cu);
    ctx->pc = 0x7FEE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEE24u;
    // 0x7fee28: 0x10a4021  addu        $t0, $t0, $t2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FEC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FEC48u, 0x7FEE24u, 0x7FEE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEE2Cu;
label_7fee2c:
    // 0x7fee2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fee2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fee30: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7fee30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fee34: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x7fee34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7fee38: 0x54620025  bnel        $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7FEE38u;
    {
        const bool branch_taken_0x7fee38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fee38) {
            ctx->pc = 0x7FEE3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FEE38u;
            // 0x7fee3c: 0x8e2c0018  lw          $t4, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FEED0u;
            goto label_7feed0;
        }
    }
    ctx->pc = 0x7FEE40u;
    // 0x7fee40: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x7fee40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fee44: 0x241e000c  addiu       $fp, $zero, 0xC
    ctx->pc = 0x7fee44u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fee48: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x7fee48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7fee4c: 0x24170038  addiu       $s7, $zero, 0x38
    ctx->pc = 0x7fee4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_7fee50:
    // 0x7fee50: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7fee50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7fee54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fee54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fee58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fee58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fee5c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x7fee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7fee60: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7fee60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7fee64: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x7fee64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7fee68: 0xc200600  jal         func_801800
    ctx->pc = 0x7FEE68u;
    SET_GPR_U32(ctx, 31, 0x7FEE70u);
    ctx->pc = 0x7FEE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEE68u;
    // 0x7fee6c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FEE68u, 0x7FEE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEE70u;
label_7fee70:
    // 0x7fee70: 0x8e2c0018  lw          $t4, 0x18($s1)
    ctx->pc = 0x7fee70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7fee74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7fee74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fee78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7fee78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fee7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7fee7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fee80: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x7fee80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x7fee84: 0x19e5818  mult        $t3, $t4, $fp
    ctx->pc = 0x7fee84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x7fee88: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7fee88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x7fee8c: 0xc5100  sll         $t2, $t4, 4
    ctx->pc = 0x7fee8cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x7fee90: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7fee90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fee94: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x7fee94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x7fee98: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x7fee98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7fee9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7fee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7feea0: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x7feea0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
    // 0x7feea4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7feea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7feea8: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x7feea8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    // 0x7feeac: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x7feeacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7feeb0: 0x8e280020  lw          $t0, 0x20($s1)
    ctx->pc = 0x7feeb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7feeb4: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x7feeb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x7feeb8: 0xc1ffb12  jal         func_7FEC48
    ctx->pc = 0x7FEEB8u;
    SET_GPR_U32(ctx, 31, 0x7FEEC0u);
    ctx->pc = 0x7FEEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FEEB8u;
    // 0x7feebc: 0x10b4021  addu        $t0, $t0, $t3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FEC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FEC48u, 0x7FEEB8u, 0x7FEEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FEEC0u;
label_7feec0:
    // 0x7feec0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7feec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7feec4: 0x1077ffe2  beq         $v1, $s7, . + 4 + (-0x1E << 2)
    ctx->pc = 0x7FEEC4u;
    {
        const bool branch_taken_0x7feec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x7FEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEEC4u;
        // 0x7feec8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7feec4) {
            ctx->pc = 0x7FEE50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fee50;
        }
    }
    ctx->pc = 0x7FEECCu;
    // 0x7feecc: 0x8e2c0018  lw          $t4, 0x18($s1)
    ctx->pc = 0x7feeccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7feed0:
    // 0x7feed0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7feed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7feed4: 0x2445d860  addiu       $a1, $v0, -0x27A0
    ctx->pc = 0x7feed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957152));
    // 0x7feed8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7feed8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7feedc: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x7feedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x7feee0: 0x24a80010  addiu       $t0, $a1, 0x10
    ctx->pc = 0x7feee0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7feee4: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7feee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x7feee8: 0xc3100  sll         $a2, $t4, 4
    ctx->pc = 0x7feee8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x7feeec: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7feeecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x7feef0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7feef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7feef4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7feef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7feef8: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x7feef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7feefc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7feefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7fef00: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7fef00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7fef04: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x7fef04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x7fef08: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7fef08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7fef0c: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x7fef0cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x7fef10: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7fef10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7fef14: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x7fef14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7fef18: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7fef18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fef1c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x7fef1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7fef20: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7fef20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fef24: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x7fef24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x7fef28: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7fef28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fef2c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7fef2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7fef30: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7fef30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7fef34: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x7fef34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7fef38: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7fef38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fef3c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7fef3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fef40: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7fef40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fef44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fef44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fef48: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x7fef48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x7fef4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FEF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FEF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FEF4Cu;
        // 0x7fef50: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FEF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FEF54u;
    // 0x7fef54: 0x0  nop
    ctx->pc = 0x7fef54u;
    // NOP
}
