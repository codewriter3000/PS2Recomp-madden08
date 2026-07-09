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

// Function: sub_00839808
// Address: 0x839808 - 0x839940
void sub_00839808_0x839808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00839808_0x839808");
#endif

    switch (ctx->pc) {
        case 0x83984cu: goto label_83984c;
        case 0x839860u: goto label_839860;
        case 0x839874u: goto label_839874;
        case 0x839900u: goto label_839900;
        case 0x839914u: goto label_839914;
        default: break;
    }

    ctx->pc = 0x839808u;

    // 0x839808: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x839808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83980c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x83980cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x839810: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x839810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x839814: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x839814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x839818: 0x2451b498  addiu       $s1, $v0, -0x4B68
    ctx->pc = 0x839818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947992));
    // 0x83981c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83981cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x839820: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x839820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x839824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x839824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x839828: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x839828u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x97B4BCu));
    // 0x83982c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x83982Cu;
    {
        const bool branch_taken_0x83982c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x839830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83982Cu;
        // 0x839830: 0x3c040084  lui         $a0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83982c) {
            ctx->pc = 0x83983Cu;
            goto label_83983c;
        }
    }
    ctx->pc = 0x839834u;
    // 0x839834: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x839834u;
    {
        const bool branch_taken_0x839834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839834u;
        // 0x839838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839834) {
            ctx->pc = 0x8398A0u;
            goto label_8398a0;
        }
    }
    ctx->pc = 0x83983Cu;
label_83983c:
    // 0x83983c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x83983cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839840: 0x24849438  addiu       $a0, $a0, -0x6BC8
    ctx->pc = 0x839840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939704));
    // 0x839844: 0xc1e377c  jal         func_78DDF0
    ctx->pc = 0x839844u;
    SET_GPR_U32(ctx, 31, 0x83984Cu);
    ctx->pc = 0x839848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839844u;
    // 0x839848: 0x3c130098  lui         $s3, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)152 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DDF0u, 0x839844u, 0x83984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83984Cu;
label_83984c:
    // 0x83984c: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x83984cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x839850: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x839850u;
    {
        const bool branch_taken_0x839850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839850u;
        // 0x839854: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839850) {
            ctx->pc = 0x839884u;
            goto label_839884;
        }
    }
    ctx->pc = 0x839858u;
    // 0x839858: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x839858u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83985c: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x83985cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_839860:
    // 0x839860: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x839860u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x839864: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x839864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x839868: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x839868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x83986c: 0xc1e3278  jal         func_78C9E0
    ctx->pc = 0x83986Cu;
    SET_GPR_U32(ctx, 31, 0x839874u);
    ctx->pc = 0x839870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83986Cu;
    // 0x839870: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C9E0u, 0x83986Cu, 0x839874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839874u;
label_839874:
    // 0x839874: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x839874u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x839878: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x839878u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x83987c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x83987Cu;
    {
        const bool branch_taken_0x83987c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83987c) {
            ctx->pc = 0x839880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83987Cu;
            // 0x839880: 0x8e420024  lw          $v0, 0x24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839860;
        }
    }
    ctx->pc = 0x839884u;
label_839884:
    // 0x839884: 0x2662b4c4  addiu       $v0, $s3, -0x4B3C
    ctx->pc = 0x839884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948036));
    // 0x839888: 0xae60b4c4  sw          $zero, -0x4B3C($s3)
    ctx->pc = 0x839888u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294948036), GPR_U32(ctx, 0));
    // 0x83988c: 0x2443ffd4  addiu       $v1, $v0, -0x2C
    ctx->pc = 0x83988cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967252));
    // 0x839890: 0xac40fffc  sw          $zero, -0x4($v0)
    ctx->pc = 0x839890u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967292), GPR_U32(ctx, 0));
    // 0x839894: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x839894u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x839898: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x839898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83989c: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x83989cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
label_8398a0:
    // 0x8398a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x8398a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8398a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x8398a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8398a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8398a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8398ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x8398acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8398b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8398b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8398b4: 0x3e00008  jr          $ra
    ctx->pc = 0x8398B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8398B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8398B4u;
        // 0x8398b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8398B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8398BCu;
    // 0x8398bc: 0x0  nop
    ctx->pc = 0x8398bcu;
    // NOP
    // 0x8398c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8398c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8398c4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8398c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8398c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x8398c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x8398cc: 0x2444b498  addiu       $a0, $v0, -0x4B68
    ctx->pc = 0x8398ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947992));
    // 0x8398d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x8398d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x8398d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x8398d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x8398d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8398d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8398dc: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x8398dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x97B4BCu));
    // 0x8398e0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x8398E0u;
    {
        const bool branch_taken_0x8398e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8398E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8398E0u;
        // 0x8398e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8398e0) {
            ctx->pc = 0x839928u;
            goto label_839928;
        }
    }
    ctx->pc = 0x8398E8u;
    // 0x8398e8: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x8398e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8398ec: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8398ECu;
    {
        const bool branch_taken_0x8398ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8398F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8398ECu;
        // 0x8398f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8398ec) {
            ctx->pc = 0x839924u;
            goto label_839924;
        }
    }
    ctx->pc = 0x8398F4u;
    // 0x8398f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8398f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8398f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8398f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8398fc: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x8398fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_839900:
    // 0x839900: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x839900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x839904: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x839904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x839908: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x839908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x83990c: 0xc1e32b6  jal         func_78CAD8
    ctx->pc = 0x83990Cu;
    SET_GPR_U32(ctx, 31, 0x839914u);
    ctx->pc = 0x839910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83990Cu;
    // 0x839910: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAD8u, 0x83990Cu, 0x839914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839914u;
label_839914:
    // 0x839914: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x839914u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x839918: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x839918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x83991c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x83991Cu;
    {
        const bool branch_taken_0x83991c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83991c) {
            ctx->pc = 0x839920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83991Cu;
            // 0x839920: 0x8e420024  lw          $v0, 0x24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839900;
        }
    }
    ctx->pc = 0x839924u;
label_839924:
    // 0x839924: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x839924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_839928:
    // 0x839928: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x839928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83992c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83992cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x839930: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x839930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x839934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x839934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x839938: 0x3e00008  jr          $ra
    ctx->pc = 0x839938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839938u;
        // 0x83993c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839940u;
}
