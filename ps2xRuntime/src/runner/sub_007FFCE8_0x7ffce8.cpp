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

// Function: sub_007FFCE8
// Address: 0x7ffce8 - 0x7ffec8
void sub_007FFCE8_0x7ffce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FFCE8_0x7ffce8");
#endif

    switch (ctx->pc) {
        case 0x7ffda4u: goto label_7ffda4;
        case 0x7ffdc8u: goto label_7ffdc8;
        case 0x7ffde8u: goto label_7ffde8;
        case 0x7ffe34u: goto label_7ffe34;
        default: break;
    }

    ctx->pc = 0x7ffce8u;

    // 0x7ffce8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7ffce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7ffcec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ffcecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ffcf0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7ffcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7ffcf4: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x7ffcf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7ffcf8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7ffcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7ffcfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7ffcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffd00: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7ffd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7ffd04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ffd04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffd08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7ffd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7ffd0c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7ffd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7ffd10: 0x2453d860  addiu       $s3, $v0, -0x27A0
    ctx->pc = 0x7ffd10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957152));
    // 0x7ffd14: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7ffd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7ffd18: 0x26740010  addiu       $s4, $s3, 0x10
    ctx->pc = 0x7ffd18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7ffd1c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7ffd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7ffd20: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7ffd20u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffd24: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7ffd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7ffd28: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7ffd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7ffd2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ffd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ffd30: 0x8c44d860  lw          $a0, -0x27A0($v0)
    ctx->pc = 0x7ffd30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95D860u));
    // 0x7ffd34: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x7ffd34u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D868u));
    // 0x7ffd38: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x7ffd38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D86Cu));
    // 0x7ffd3c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7ffd3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ffd40: 0x8e2b0018  lw          $t3, 0x18($s1)
    ctx->pc = 0x7ffd40u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7ffd44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ffd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffd48: 0x25680001  addiu       $t0, $t3, 0x1
    ctx->pc = 0x7ffd48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x7ffd4c: 0x1694818  mult        $t1, $t3, $t1
    ctx->pc = 0x7ffd4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x7ffd50: 0xb5100  sll         $t2, $t3, 4
    ctx->pc = 0x7ffd50u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x7ffd54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ffd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ffd58: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x7ffd58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x7ffd5c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x7ffd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7ffd60: 0x8e670010  lw          $a3, 0x10($s3)
    ctx->pc = 0x7ffd60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x7ffd64: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7ffd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7ffd68: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x7ffd68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ffd6c: 0xae280018  sw          $t0, 0x18($s1)
    ctx->pc = 0x7ffd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 8));
    // 0x7ffd70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ffd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ffd74: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x7ffd74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x7ffd78: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x7ffd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7ffd7c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x7ffd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7ffd80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7ffd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7ffd84: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x7ffd84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x7ffd88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ffd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ffd8c: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x7ffd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x7ffd90: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x7ffd90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7ffd94: 0x8e280020  lw          $t0, 0x20($s1)
    ctx->pc = 0x7ffd94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ffd98: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x7ffd98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x7ffd9c: 0xc1ffe9e  jal         func_7FFA78
    ctx->pc = 0x7FFD9Cu;
    SET_GPR_U32(ctx, 31, 0x7FFDA4u);
    ctx->pc = 0x7FFDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFD9Cu;
    // 0x7ffda0: 0x1094021  addu        $t0, $t0, $t1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FFA78u, 0x7FFD9Cu, 0x7FFDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFDA4u;
label_7ffda4:
    // 0x7ffda4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7ffda4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffda8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ffda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ffdac: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x7ffdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7ffdb0: 0x54620024  bnel        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7FFDB0u;
    {
        const bool branch_taken_0x7ffdb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ffdb0) {
            ctx->pc = 0x7FFDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FFDB0u;
            // 0x7ffdb4: 0x8e2b0018  lw          $t3, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FFE44u;
            goto label_7ffe44;
        }
    }
    ctx->pc = 0x7FFDB8u;
    // 0x7ffdb8: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x7ffdb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffdbc: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x7ffdbcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7ffdc0: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x7ffdc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7ffdc4: 0x24160038  addiu       $s6, $zero, 0x38
    ctx->pc = 0x7ffdc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_7ffdc8:
    // 0x7ffdc8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7ffdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7ffdcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ffdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffdd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ffdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ffdd4: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x7ffdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7ffdd8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7ffdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7ffddc: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x7ffddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7ffde0: 0xc200600  jal         func_801800
    ctx->pc = 0x7FFDE0u;
    SET_GPR_U32(ctx, 31, 0x7FFDE8u);
    ctx->pc = 0x7FFDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFDE0u;
    // 0x7ffde4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FFDE0u, 0x7FFDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFDE8u;
label_7ffde8:
    // 0x7ffde8: 0x8e2b0018  lw          $t3, 0x18($s1)
    ctx->pc = 0x7ffde8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7ffdec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7ffdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffdf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ffdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffdf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ffdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffdf8: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x7ffdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x7ffdfc: 0x1775018  mult        $t2, $t3, $s7
    ctx->pc = 0x7ffdfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x7ffe00: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7ffe00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x7ffe04: 0xb4900  sll         $t1, $t3, 4
    ctx->pc = 0x7ffe04u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x7ffe08: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x7ffe08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x7ffe0c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x7ffe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7ffe10: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ffe10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ffe14: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x7ffe14u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
    // 0x7ffe18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7ffe18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7ffe1c: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x7ffe1cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
    // 0x7ffe20: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x7ffe20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7ffe24: 0x8e280020  lw          $t0, 0x20($s1)
    ctx->pc = 0x7ffe24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ffe28: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x7ffe28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x7ffe2c: 0xc1ffe9e  jal         func_7FFA78
    ctx->pc = 0x7FFE2Cu;
    SET_GPR_U32(ctx, 31, 0x7FFE34u);
    ctx->pc = 0x7FFE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FFE2Cu;
    // 0x7ffe30: 0x10a4021  addu        $t0, $t0, $t2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FFA78u, 0x7FFE2Cu, 0x7FFE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FFE34u;
label_7ffe34:
    // 0x7ffe34: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7ffe34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ffe38: 0x1076ffe3  beq         $v1, $s6, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7FFE38u;
    {
        const bool branch_taken_0x7ffe38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x7FFE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFE38u;
        // 0x7ffe3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ffe38) {
            ctx->pc = 0x7FFDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ffdc8;
        }
    }
    ctx->pc = 0x7FFE40u;
    // 0x7ffe40: 0x8e2b0018  lw          $t3, 0x18($s1)
    ctx->pc = 0x7ffe40u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7ffe44:
    // 0x7ffe44: 0x27c5d860  addiu       $a1, $fp, -0x27A0
    ctx->pc = 0x7ffe44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294957152));
    // 0x7ffe48: 0x24a80010  addiu       $t0, $a1, 0x10
    ctx->pc = 0x7ffe48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7ffe4c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7ffe4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7ffe50: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x7ffe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x7ffe54: 0xb3100  sll         $a2, $t3, 4
    ctx->pc = 0x7ffe54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x7ffe58: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7ffe58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x7ffe5c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x7ffe5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x7ffe60: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7ffe60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ffe64: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7ffe64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ffe68: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7ffe68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7ffe6c: 0x8d040008  lw          $a0, 0x8($t0)
    ctx->pc = 0x7ffe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7ffe70: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7ffe70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7ffe74: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7ffe74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ffe78: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x7ffe78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x7ffe7c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7ffe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ffe80: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x7ffe80u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x7ffe84: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7ffe84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ffe88: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x7ffe88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7ffe8c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7ffe8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ffe90: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x7ffe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x7ffe94: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7ffe94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ffe98: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x7ffe98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x7ffe9c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7ffe9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ffea0: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7ffea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7ffea4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7ffea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ffea8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x7ffea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7ffeac: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7ffeacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ffeb0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7ffeb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ffeb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ffeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ffeb8: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x7ffeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x7ffebc: 0x3e00008  jr          $ra
    ctx->pc = 0x7FFEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FFEBCu;
        // 0x7ffec0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FFEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FFEC4u;
    // 0x7ffec4: 0x0  nop
    ctx->pc = 0x7ffec4u;
    // NOP
}
