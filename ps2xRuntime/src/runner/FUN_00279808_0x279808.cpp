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

// Function: FUN_00279808
// Address: 0x279808 - 0x279a88
void FUN_00279808_0x279808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00279808_0x279808");
#endif

    switch (ctx->pc) {
        case 0x279844u: goto label_279844;
        case 0x279850u: goto label_279850;
        case 0x279868u: goto label_279868;
        case 0x279a68u: goto label_279a68;
        default: break;
    }

    ctx->pc = 0x279808u;

    // 0x279808: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x279808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27980c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x27980cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x279810: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x279810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x279814: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x279814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x279818: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x279818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x27981c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27981cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279820: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x279820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x279824: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x279824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x279828: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x279828u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27982c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x27982cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x279830: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x279830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x279834: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x279834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x279838: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x279838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x27983c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x27983Cu;
    SET_GPR_U32(ctx, 31, 0x279844u);
    ctx->pc = 0x279840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27983Cu;
    // 0x279840: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x27983Cu, 0x279844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279844u;
label_279844:
    // 0x279844: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x279844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279848: 0xc09e5da  jal         func_279768
    ctx->pc = 0x279848u;
    SET_GPR_U32(ctx, 31, 0x279850u);
    ctx->pc = 0x27984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279848u;
    // 0x27984c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279768u, 0x279848u, 0x279850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279850u;
label_279850:
    // 0x279850: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279854: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x279854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279858: 0x24a5ef30  addiu       $a1, $a1, -0x10D0
    ctx->pc = 0x279858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962992));
    // 0x27985c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27985cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279860u;
    SET_GPR_U32(ctx, 31, 0x279868u);
    ctx->pc = 0x279864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279860u;
    // 0x279864: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279860u, 0x279868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279868u;
label_279868:
    // 0x279868: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x279868u;
    {
        const bool branch_taken_0x279868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279868u;
        // 0x27986c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279868) {
            ctx->pc = 0x2798D4u;
            goto label_2798d4;
        }
    }
    ctx->pc = 0x279870u;
    // 0x279870: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x279870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x279874: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x279874u;
    {
        const bool branch_taken_0x279874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x279878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279874u;
        // 0x279878: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279874) {
            ctx->pc = 0x279888u;
            goto label_279888;
        }
    }
    ctx->pc = 0x27987Cu;
    // 0x27987c: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x27987cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x279880: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x279880u;
    {
        const bool branch_taken_0x279880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279880u;
        // 0x279884: 0x12880a  movz        $s1, $zero, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279880) {
            ctx->pc = 0x2798D0u;
            goto label_2798d0;
        }
    }
    ctx->pc = 0x279888u;
label_279888:
    // 0x279888: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x279888u;
    {
        const bool branch_taken_0x279888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279888u;
        // 0x27988c: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279888) {
            ctx->pc = 0x27989Cu;
            goto label_27989c;
        }
    }
    ctx->pc = 0x279890u;
    // 0x279890: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x279890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x279894: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x279894u;
    {
        const bool branch_taken_0x279894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x279898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279894u;
        // 0x279898: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279894) {
            ctx->pc = 0x2798CCu;
            goto label_2798cc;
        }
    }
    ctx->pc = 0x27989Cu;
label_27989c:
    // 0x27989c: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x27989cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x2798a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2798A0u;
    {
        const bool branch_taken_0x2798a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2798A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2798A0u;
        // 0x2798a4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2798a0) {
            ctx->pc = 0x2798B0u;
            goto label_2798b0;
        }
    }
    ctx->pc = 0x2798A8u;
    // 0x2798a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2798A8u;
    {
        const bool branch_taken_0x2798a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2798ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2798A8u;
        // 0x2798ac: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2798a8) {
            ctx->pc = 0x2798CCu;
            goto label_2798cc;
        }
    }
    ctx->pc = 0x2798B0u;
label_2798b0:
    // 0x2798b0: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x2798b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x2798b4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2798B4u;
    {
        const bool branch_taken_0x2798b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2798B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2798B4u;
        // 0x2798b8: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2798b4) {
            ctx->pc = 0x2798C8u;
            goto label_2798c8;
        }
    }
    ctx->pc = 0x2798BCu;
    // 0x2798bc: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x2798bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2798c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2798C0u;
    {
        const bool branch_taken_0x2798c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2798C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2798C0u;
        // 0x2798c4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2798c0) {
            ctx->pc = 0x2798CCu;
            goto label_2798cc;
        }
    }
    ctx->pc = 0x2798C8u;
label_2798c8:
    // 0x2798c8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2798c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2798cc:
    // 0x2798cc: 0x52880b  movn        $s1, $v0, $s2
    ctx->pc = 0x2798ccu;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_2798d0:
    // 0x2798d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2798d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2798d4:
    // 0x2798d4: 0x16620060  bne         $s3, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x2798D4u;
    {
        const bool branch_taken_0x2798d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2798D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2798D4u;
        // 0x2798d8: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2798d4) {
            ctx->pc = 0x279A58u;
            goto label_279a58;
        }
    }
    ctx->pc = 0x2798DCu;
    // 0x2798dc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2798dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2798e0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2798e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2798e4: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x2798e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2798e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2798e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2798ec: 0x24421a78  addiu       $v0, $v0, 0x1A78
    ctx->pc = 0x2798ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6776));
    // 0x2798f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2798f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2798f4: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x2798f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2798f8: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x2798f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2798fc: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2798FCu;
    {
        const bool branch_taken_0x2798fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2798fc) {
            ctx->pc = 0x279900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2798FCu;
            // 0x279900: 0x2038023  subu        $s0, $s0, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279908u;
            goto label_279908;
        }
    }
    ctx->pc = 0x279904u;
    // 0x279904: 0x8fb30000  lw          $s3, 0x0($sp)
    ctx->pc = 0x279904u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_279908:
    // 0x279908: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x279908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27990c: 0x16620052  bne         $s3, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x27990Cu;
    {
        const bool branch_taken_0x27990c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x279910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27990Cu;
        // 0x279910: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27990c) {
            ctx->pc = 0x279A58u;
            goto label_279a58;
        }
    }
    ctx->pc = 0x279914u;
    // 0x279914: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x279914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x279918: 0x24831a78  addiu       $v1, $a0, 0x1A78
    ctx->pc = 0x279918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x27991c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x27991cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x279920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x279920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x279924: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x279924u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x279928: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x279928u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x27992c: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x27992Cu;
    {
        const bool branch_taken_0x27992c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27992c) {
            ctx->pc = 0x279930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27992Cu;
            // 0x279930: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279938u;
            goto label_279938;
        }
    }
    ctx->pc = 0x279934u;
    // 0x279934: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x279934u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_279938:
    // 0x279938: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x279938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27993c: 0x16620046  bne         $s3, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x27993Cu;
    {
        const bool branch_taken_0x27993c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x279940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27993Cu;
        // 0x279940: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27993c) {
            ctx->pc = 0x279A58u;
            goto label_279a58;
        }
    }
    ctx->pc = 0x279944u;
    // 0x279944: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x279944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x279948: 0x24831a78  addiu       $v1, $a0, 0x1A78
    ctx->pc = 0x279948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x27994c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x27994cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x279950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x279950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x279954: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x279954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x279958: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x279958u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x27995c: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x27995Cu;
    {
        const bool branch_taken_0x27995c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27995c) {
            ctx->pc = 0x279960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27995Cu;
            // 0x279960: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279968u;
            goto label_279968;
        }
    }
    ctx->pc = 0x279964u;
    // 0x279964: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x279964u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_279968:
    // 0x279968: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x279968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27996c: 0x1662003a  bne         $s3, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x27996Cu;
    {
        const bool branch_taken_0x27996c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x279970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27996Cu;
        // 0x279970: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27996c) {
            ctx->pc = 0x279A58u;
            goto label_279a58;
        }
    }
    ctx->pc = 0x279974u;
    // 0x279974: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x279974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x279978: 0x24831a78  addiu       $v1, $a0, 0x1A78
    ctx->pc = 0x279978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x27997c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x27997cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x279980: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x279980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x279984: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x279984u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x279988: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x279988u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x27998c: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x27998Cu;
    {
        const bool branch_taken_0x27998c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27998c) {
            ctx->pc = 0x279990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27998Cu;
            // 0x279990: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279998u;
            goto label_279998;
        }
    }
    ctx->pc = 0x279994u;
    // 0x279994: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x279994u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_279998:
    // 0x279998: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x279998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27999c: 0x1662002e  bne         $s3, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x27999Cu;
    {
        const bool branch_taken_0x27999c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2799A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27999Cu;
        // 0x2799a0: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27999c) {
            ctx->pc = 0x279A58u;
            goto label_279a58;
        }
    }
    ctx->pc = 0x2799A4u;
    // 0x2799a4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2799a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2799a8: 0x24831a78  addiu       $v1, $a0, 0x1A78
    ctx->pc = 0x2799a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x2799ac: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x2799acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2799b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2799b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2799b4: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x2799b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2799b8: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x2799b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2799bc: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2799BCu;
    {
        const bool branch_taken_0x2799bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2799bc) {
            ctx->pc = 0x2799C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2799BCu;
            // 0x2799c0: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2799C8u;
            goto label_2799c8;
        }
    }
    ctx->pc = 0x2799C4u;
    // 0x2799c4: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x2799c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2799c8:
    // 0x2799c8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2799c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2799cc: 0x16620022  bne         $s3, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2799CCu;
    {
        const bool branch_taken_0x2799cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x2799D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2799CCu;
        // 0x2799d0: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2799cc) {
            ctx->pc = 0x279A58u;
            goto label_279a58;
        }
    }
    ctx->pc = 0x2799D4u;
    // 0x2799d4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2799d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2799d8: 0x24831a78  addiu       $v1, $a0, 0x1A78
    ctx->pc = 0x2799d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x2799dc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x2799dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2799e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2799e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2799e4: 0x90420009  lbu         $v0, 0x9($v0)
    ctx->pc = 0x2799e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x2799e8: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x2799e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2799ec: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2799ECu;
    {
        const bool branch_taken_0x2799ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2799ec) {
            ctx->pc = 0x2799F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2799ECu;
            // 0x2799f0: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2799F8u;
            goto label_2799f8;
        }
    }
    ctx->pc = 0x2799F4u;
    // 0x2799f4: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x2799f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2799f8:
    // 0x2799f8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2799f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2799fc: 0x16620016  bne         $s3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2799FCu;
    {
        const bool branch_taken_0x2799fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x279A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2799FCu;
        // 0x279a00: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2799fc) {
            ctx->pc = 0x279A58u;
            goto label_279a58;
        }
    }
    ctx->pc = 0x279A04u;
    // 0x279a04: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x279a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x279a08: 0x24831a78  addiu       $v1, $a0, 0x1A78
    ctx->pc = 0x279a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x279a0c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x279a0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x279a10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x279a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x279a14: 0x9042000a  lbu         $v0, 0xA($v0)
    ctx->pc = 0x279a14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x279a18: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x279a18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x279a1c: 0x54600002  bnel        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x279A1Cu;
    {
        const bool branch_taken_0x279a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x279a1c) {
            ctx->pc = 0x279A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279A1Cu;
            // 0x279a20: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279A28u;
            goto label_279a28;
        }
    }
    ctx->pc = 0x279A24u;
    // 0x279a24: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x279a24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_279a28:
    // 0x279a28: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x279a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x279a2c: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x279A2Cu;
    {
        const bool branch_taken_0x279a2c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x279A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279A2Cu;
        // 0x279a30: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279a2c) {
            ctx->pc = 0x279A58u;
            goto label_279a58;
        }
    }
    ctx->pc = 0x279A34u;
    // 0x279a34: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x279a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x279a38: 0x24841a78  addiu       $a0, $a0, 0x1A78
    ctx->pc = 0x279a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6776));
    // 0x279a3c: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x279a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x279a40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x279a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x279a44: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x279a44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x279a48: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x279a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x279a4c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x279A4Cu;
    {
        const bool branch_taken_0x279a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x279a4c) {
            ctx->pc = 0x279A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x279A4Cu;
            // 0x279a50: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x279A54u;
            goto label_279a54;
        }
    }
    ctx->pc = 0x279A54u;
label_279a54:
    // 0x279a54: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x279a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_279a58:
    // 0x279a58: 0x3a62000a  xori        $v0, $s3, 0xA
    ctx->pc = 0x279a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)10);
    // 0x279a5c: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x279a5cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x279a60: 0xc1c484a  jal         func_712128
    ctx->pc = 0x279A60u;
    SET_GPR_U32(ctx, 31, 0x279A68u);
    ctx->pc = 0x279A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279A60u;
    // 0x279a64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x279A60u, 0x279A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279A68u;
label_279a68:
    // 0x279a68: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x279a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279a6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x279a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x279a70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x279a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x279a74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x279a74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x279a78: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x279a78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279a7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x279a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279a80: 0x3e00008  jr          $ra
    ctx->pc = 0x279A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279A80u;
        // 0x279a84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279A88u;
}
