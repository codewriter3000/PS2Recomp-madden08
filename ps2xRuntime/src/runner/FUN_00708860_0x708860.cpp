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

// Function: FUN_00708860
// Address: 0x708860 - 0x708970
void FUN_00708860_0x708860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708860_0x708860");
#endif

    switch (ctx->pc) {
        case 0x7088d0u: goto label_7088d0;
        case 0x70891cu: goto label_70891c;
        case 0x70892cu: goto label_70892c;
        default: break;
    }

    ctx->pc = 0x708860u;

    // 0x708860: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x708860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708864: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x708864u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x708868: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x708868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x70886c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x70886cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x708870: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708874: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x708874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x708878: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x708878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x70887c: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x70887cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708880: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x708880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x708884: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x708884u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708888: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x708888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x70888c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x70888cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x708890: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x708890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x708894: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x708894u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708898: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x708898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x70889c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x70889cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7088a0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7088a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7088a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7088a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7088a8: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x7088a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7088ac: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7088ACu;
    {
        const bool branch_taken_0x7088ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7088B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7088ACu;
        // 0x7088b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7088ac) {
            ctx->pc = 0x708940u;
            goto label_708940;
        }
    }
    ctx->pc = 0x7088B4u;
    // 0x7088b4: 0x24620018  addiu       $v0, $v1, 0x18
    ctx->pc = 0x7088b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x7088b8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7088b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7088bc: 0xa2a021  addu        $s4, $a1, $v0
    ctx->pc = 0x7088bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7088c0: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x7088c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7088c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7088c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7088c8: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x7088c8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    // 0x7088cc: 0x0  nop
    ctx->pc = 0x7088ccu;
    // NOP
label_7088d0:
    // 0x7088d0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x7088d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7088d4: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x7088d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7088d8: 0x9203000c  lbu         $v1, 0xC($s0)
    ctx->pc = 0x7088d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7088dc: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7088DCu;
    {
        const bool branch_taken_0x7088dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7088dc) {
            ctx->pc = 0x7088E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7088DCu;
            // 0x7088e0: 0x92a20008  lbu         $v0, 0x8($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708930u;
            goto label_708930;
        }
    }
    ctx->pc = 0x7088E4u;
    // 0x7088e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7088e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7088e8: 0x54570011  bnel        $v0, $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x7088E8u;
    {
        const bool branch_taken_0x7088e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x7088e8) {
            ctx->pc = 0x7088ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7088E8u;
            // 0x7088ec: 0x92a20008  lbu         $v0, 0x8($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708930u;
            goto label_708930;
        }
    }
    ctx->pc = 0x7088F0u;
    // 0x7088f0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7088f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7088f4: 0x5456000e  bnel        $v0, $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x7088F4u;
    {
        const bool branch_taken_0x7088f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x7088f4) {
            ctx->pc = 0x7088F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7088F4u;
            // 0x7088f8: 0x92a20008  lbu         $v0, 0x8($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708930u;
            goto label_708930;
        }
    }
    ctx->pc = 0x7088FCu;
    // 0x7088fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7088fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x708900: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x708900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x708904: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x708904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x708908: 0x26040021  addiu       $a0, $s0, 0x21
    ctx->pc = 0x708908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 33));
    // 0x70890c: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x70890cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x708910: 0x2445a1f0  addiu       $a1, $v0, -0x5E10
    ctx->pc = 0x708910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943216));
    // 0x708914: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x708914u;
    SET_GPR_U32(ctx, 31, 0x70891Cu);
    ctx->pc = 0x708918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708914u;
    // 0x708918: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x708914u, 0x70891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70891Cu;
label_70891c:
    // 0x70891c: 0x26040036  addiu       $a0, $s0, 0x36
    ctx->pc = 0x70891cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
    // 0x708920: 0x27c5a1e8  addiu       $a1, $fp, -0x5E18
    ctx->pc = 0x708920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294943208));
    // 0x708924: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x708924u;
    SET_GPR_U32(ctx, 31, 0x70892Cu);
    ctx->pc = 0x708928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708924u;
    // 0x708928: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x708924u, 0x70892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70892Cu;
label_70892c:
    // 0x70892c: 0x92a20008  lbu         $v0, 0x8($s5)
    ctx->pc = 0x70892cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
label_708930:
    // 0x708930: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x708930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x708934: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x708934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x708938: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x708938u;
    {
        const bool branch_taken_0x708938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708938u;
        // 0x70893c: 0x2652004c  addiu       $s2, $s2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708938) {
            ctx->pc = 0x7088D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7088d0;
        }
    }
    ctx->pc = 0x708940u;
label_708940:
    // 0x708940: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x708940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x708944: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x708944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x708948: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x708948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70894c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x70894cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x708950: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x708950u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x708954: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x708954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x708958: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x708958u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70895c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x70895cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x708960: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x708960u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x708964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708968: 0x3e00008  jr          $ra
    ctx->pc = 0x708968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708968u;
        // 0x70896c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708970u;
}
