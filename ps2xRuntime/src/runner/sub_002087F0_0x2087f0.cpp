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

// Function: sub_002087F0
// Address: 0x2087f0 - 0x20a000
void sub_002087F0_0x2087f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002087F0_0x2087f0");
#endif

    switch (ctx->pc) {
        case 0x208808u: goto label_208808;
        case 0x208a24u: goto label_208a24;
        case 0x209438u: goto label_209438;
        case 0x2098dcu: goto label_2098dc;
        default: break;
    }

    ctx->pc = 0x2087f0u;

    // 0x2087f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2087f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2087f4: 0x8f84d8f0  lw          $a0, -0x2710($gp)
    ctx->pc = 0x2087f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957296)));
    // 0x2087f8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2087F8u;
    {
        const bool branch_taken_0x2087f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2087FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087F8u;
        // 0x2087fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2087f8) {
            ctx->pc = 0x20880Cu;
            goto label_20880c;
        }
    }
    ctx->pc = 0x208800u;
    // 0x208800: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x208800u;
    SET_GPR_U32(ctx, 31, 0x208808u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x208800u, 0x208808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208808u;
label_208808:
    // 0x208808: 0xaf80d8f0  sw          $zero, -0x2710($gp)
    ctx->pc = 0x208808u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957296), GPR_U32(ctx, 0));
label_20880c:
    // 0x20880c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20880cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208810: 0x3e00008  jr          $ra
    ctx->pc = 0x208810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208810u;
        // 0x208814: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208818u;
    // 0x208818: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x208818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20881c: 0x8f85d8f8  lw          $a1, -0x2708($gp)
    ctx->pc = 0x20881cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x208820: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x208820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x208824: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x208824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x208828: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x208828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20882c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x20882cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x208830: 0xa0c82d  daddu       $t9, $a1, $zero
    ctx->pc = 0x208830u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208834: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x208834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x208838: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x208838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x20883c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x20883cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x208840: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x208840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x208844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x208844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x208848: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x208848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20884c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20884cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x208850: 0x8e260080  lw          $a2, 0x80($s1)
    ctx->pc = 0x208850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x208854: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x208854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x208858: 0x2cc4003c  sltiu       $a0, $a2, 0x3C
    ctx->pc = 0x208858u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x20885c: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20885Cu;
    {
        const bool branch_taken_0x20885c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x208860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20885Cu;
        // 0x208860: 0x2a82b  sltu        $s5, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20885c) {
            ctx->pc = 0x2088A0u;
            goto label_2088a0;
        }
    }
    ctx->pc = 0x208864u;
    // 0x208864: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x208864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x208868: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x208868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x20886c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x20886Cu;
    {
        const bool branch_taken_0x20886c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20886Cu;
        // 0x208870: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20886c) {
            ctx->pc = 0x2088A4u;
            goto label_2088a4;
        }
    }
    ctx->pc = 0x208874u;
    // 0x208874: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x208874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x208878: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20887c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20887Cu;
    {
        const bool branch_taken_0x20887c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20887Cu;
        // 0x208880: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20887c) {
            ctx->pc = 0x2088A4u;
            goto label_2088a4;
        }
    }
    ctx->pc = 0x208884u;
    // 0x208884: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x208884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x208888: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20888c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x20888Cu;
    {
        const bool branch_taken_0x20888c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20888c) {
            ctx->pc = 0x208890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20888Cu;
            // 0x208890: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2088A4u;
            goto label_2088a4;
        }
    }
    ctx->pc = 0x208894u;
    // 0x208894: 0x24d2ffae  addiu       $s2, $a2, -0x52
    ctx->pc = 0x208894u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x208898: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x208898u;
    {
        const bool branch_taken_0x208898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208898u;
        // 0x20889c: 0x2e520008  sltiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208898) {
            ctx->pc = 0x2088A4u;
            goto label_2088a4;
        }
    }
    ctx->pc = 0x2088A0u;
label_2088a0:
    // 0x2088a0: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x2088a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2088a4:
    // 0x2088a4: 0x8e260280  lw          $a2, 0x280($s1)
    ctx->pc = 0x2088a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 640)));
    // 0x2088a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2088a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2088ac: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2088ACu;
    {
        const bool branch_taken_0x2088ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2088ac) {
            ctx->pc = 0x2088B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2088ACu;
            // 0x2088b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2088B4u;
            goto label_2088b4;
        }
    }
    ctx->pc = 0x2088B4u;
label_2088b4:
    // 0x2088b4: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x2088b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2088b8: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2088b8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2088bc: 0x8e380230  lw          $t8, 0x230($s1)
    ctx->pc = 0x2088bcu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
    // 0x2088c0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2088c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2088c4: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x2088c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x2088c8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2088c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2088cc: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x2088ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x2088d0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2088d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2088d4: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2088d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x88446Du));
    // 0x2088d8: 0x2410001e  addiu       $s0, $zero, 0x1E
    ctx->pc = 0x2088d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2088dc: 0x8ca244f8  lw          $v0, 0x44F8($a1)
    ctx->pc = 0x2088dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8844F8u));
    // 0x2088e0: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x2088e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2088e4: 0x8e250220  lw          $a1, 0x220($s1)
    ctx->pc = 0x2088e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 544)));
    // 0x2088e8: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x2088e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2088ec: 0x8e280270  lw          $t0, 0x270($s1)
    ctx->pc = 0x2088ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 624)));
    // 0x2088f0: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x2088f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2088f4: 0x8e2e0250  lw          $t6, 0x250($s1)
    ctx->pc = 0x2088f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x2088f8: 0x3012  mflo        $a2
    ctx->pc = 0x2088f8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2088fc: 0x304001a  div         $zero, $t8, $a0
    ctx->pc = 0x2088fcu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 24);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208900: 0x8e240240  lw          $a0, 0x240($s1)
    ctx->pc = 0x208900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 576)));
    // 0x208904: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x208904u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208908: 0x2884000c  slti        $a0, $a0, 0xC
    ctx->pc = 0x208908u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20890c: 0x5812  mflo        $t3
    ctx->pc = 0x20890cu;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x208910: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x208910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x208914: 0x436821  addu        $t5, $v0, $v1
    ctx->pc = 0x208914u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208918: 0x81ac0000  lb          $t4, 0x0($t5)
    ctx->pc = 0x208918u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x20891c: 0x1856018  mult        $t4, $t4, $a1
    ctx->pc = 0x20891cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x208920: 0x2982001f  slti        $v0, $t4, 0x1F
    ctx->pc = 0x208920u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208924: 0x182800b  movn        $s0, $t4, $v0
    ctx->pc = 0x208924u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 12));
    // 0x208928: 0x81ac0001  lb          $t4, 0x1($t5)
    ctx->pc = 0x208928u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x20892c: 0x1866018  mult        $t4, $t4, $a2
    ctx->pc = 0x20892cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x208930: 0x2982000d  slti        $v0, $t4, 0xD
    ctx->pc = 0x208930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x208934: 0xe2600a  movz        $t4, $a3, $v0
    ctx->pc = 0x208934u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 7));
    // 0x208938: 0x20c8021  addu        $s0, $s0, $t4
    ctx->pc = 0x208938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x20893c: 0x81ac0002  lb          $t4, 0x2($t5)
    ctx->pc = 0x20893cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x208940: 0x1886018  mult        $t4, $t4, $t0
    ctx->pc = 0x208940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x208944: 0x29820011  slti        $v0, $t4, 0x11
    ctx->pc = 0x208944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x208948: 0x122600a  movz        $t4, $t1, $v0
    ctx->pc = 0x208948u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 9));
    // 0x20894c: 0x20c8021  addu        $s0, $s0, $t4
    ctx->pc = 0x20894cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x208950: 0x81ac0003  lb          $t4, 0x3($t5)
    ctx->pc = 0x208950u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 3)));
    // 0x208954: 0x18b6018  mult        $t4, $t4, $t3
    ctx->pc = 0x208954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x208958: 0x29820015  slti        $v0, $t4, 0x15
    ctx->pc = 0x208958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x20895c: 0x142600a  movz        $t4, $t2, $v0
    ctx->pc = 0x20895cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 10));
    // 0x208960: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x208960u;
    {
        const bool branch_taken_0x208960 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x208964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208960u;
        // 0x208964: 0x20c8021  addu        $s0, $s0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208960) {
            ctx->pc = 0x20899Cu;
            goto label_20899c;
        }
    }
    ctx->pc = 0x208968u;
    // 0x208968: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x208968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20896c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x20896cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208970: 0x1c21018  mult        $v0, $t6, $v0
    ctx->pc = 0x208970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208974: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208974u;
    {
        const bool branch_taken_0x208974 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x208974) {
            ctx->pc = 0x208978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208974u;
            // 0x208978: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20897Cu;
            goto label_20897c;
        }
    }
    ctx->pc = 0x20897Cu;
label_20897c:
    // 0x20897c: 0x81ac0004  lb          $t4, 0x4($t5)
    ctx->pc = 0x20897cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x208980: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x208980u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208984: 0x1012  mflo        $v0
    ctx->pc = 0x208984u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x208988: 0x2444ffc9  addiu       $a0, $v0, -0x37
    ctx->pc = 0x208988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967241));
    // 0x20898c: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x20898cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208990: 0x1812  mflo        $v1
    ctx->pc = 0x208990u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x208994: 0x1831018  mult        $v0, $t4, $v1
    ctx->pc = 0x208994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208998: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x208998u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_20899c:
    // 0x20899c: 0x29c20008  slti        $v0, $t6, 0x8
    ctx->pc = 0x20899cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2089a0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2089A0u;
    {
        const bool branch_taken_0x2089a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2089A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2089A0u;
        // 0x2089a4: 0x26d34468  addiu       $s3, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2089a0) {
            ctx->pc = 0x2089E4u;
            goto label_2089e4;
        }
    }
    ctx->pc = 0x2089A8u;
    // 0x2089a8: 0x30e001a  div         $zero, $t8, $t6
    ctx->pc = 0x2089a8u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 24);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2089ac: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2089ACu;
    {
        const bool branch_taken_0x2089ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2089ac) {
            ctx->pc = 0x2089B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2089ACu;
            // 0x2089b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2089B4u;
            goto label_2089b4;
        }
    }
    ctx->pc = 0x2089B4u;
label_2089b4:
    // 0x2089b4: 0x1812  mflo        $v1
    ctx->pc = 0x2089b4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2089b8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2089b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2089bc: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x2089bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2089c0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2089C0u;
    {
        const bool branch_taken_0x2089c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2089C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2089C0u;
        // 0x2089c4: 0x26d34468  addiu       $s3, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2089c0) {
            ctx->pc = 0x2089E4u;
            goto label_2089e4;
        }
    }
    ctx->pc = 0x2089C8u;
    // 0x2089c8: 0x2482fff8  addiu       $v0, $a0, -0x8
    ctx->pc = 0x2089c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x2089cc: 0x81ac0005  lb          $t4, 0x5($t5)
    ctx->pc = 0x2089ccu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 5)));
    // 0x2089d0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2089d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2089d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2089d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2089d8: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x2089d8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
    // 0x2089dc: 0x1841018  mult        $v0, $t4, $a0
    ctx->pc = 0x2089dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2089e0: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x2089e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2089e4:
    // 0x2089e4: 0x8e8444f8  lw          $a0, 0x44F8($s4)
    ctx->pc = 0x2089e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17656)));
    // 0x2089e8: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x2089e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x2089ec: 0x29e5000c  slti        $a1, $t7, 0xC
    ctx->pc = 0x2089ecu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2089f0: 0x8e2302a0  lw          $v1, 0x2A0($s1)
    ctx->pc = 0x2089f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 672)));
    // 0x2089f4: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x2089f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2089f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2089f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2089fc: 0x804c0006  lb          $t4, 0x6($v0)
    ctx->pc = 0x2089fcu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x208a00: 0x1831018  mult        $v0, $t4, $v1
    ctx->pc = 0x208a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208a04: 0x14a00029  bnez        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x208A04u;
    {
        const bool branch_taken_0x208a04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x208A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208A04u;
        // 0x208a08: 0x508021  addu        $s0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208a04) {
            ctx->pc = 0x208AACu;
            goto label_208aac;
        }
    }
    ctx->pc = 0x208A0Cu;
    // 0x208a0c: 0x8e250230  lw          $a1, 0x230($s1)
    ctx->pc = 0x208a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 560)));
    // 0x208a10: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x208a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208a14: 0x8e260250  lw          $a2, 0x250($s1)
    ctx->pc = 0x208a14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x208a18: 0x8e270220  lw          $a3, 0x220($s1)
    ctx->pc = 0x208a18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 544)));
    // 0x208a1c: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x208A1Cu;
    SET_GPR_U32(ctx, 31, 0x208A24u);
    ctx->pc = 0x208A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208A1Cu;
    // 0x208a20: 0x8e280260  lw          $t0, 0x260($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x208A1Cu, 0x208A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208A24u;
label_208a24:
    // 0x208a24: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x208a24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x208a28: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x208a28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x208a2c: 0x28a2005b  slti        $v0, $a1, 0x5B
    ctx->pc = 0x208a2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x208a30: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x208A30u;
    {
        const bool branch_taken_0x208a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208A30u;
        // 0x208a34: 0x28a20046  slti        $v0, $a1, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208a30) {
            ctx->pc = 0x208A6Cu;
            goto label_208a6c;
        }
    }
    ctx->pc = 0x208A38u;
    // 0x208a38: 0x24a4ffa6  addiu       $a0, $a1, -0x5A
    ctx->pc = 0x208a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967206));
    // 0x208a3c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x208a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208a40: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x208a40u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208a44: 0x92630005  lbu         $v1, 0x5($s3)
    ctx->pc = 0x208a44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x208a48: 0x8e8444f8  lw          $a0, 0x44F8($s4)
    ctx->pc = 0x208a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17656)));
    // 0x208a4c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208A4Cu;
    {
        const bool branch_taken_0x208a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a4c) {
            ctx->pc = 0x208A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A4Cu;
            // 0x208a50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A54u;
            goto label_208a54;
        }
    }
    ctx->pc = 0x208A54u;
label_208a54:
    // 0x208a54: 0x8f99d8f8  lw          $t9, -0x2708($gp)
    ctx->pc = 0x208a54u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x208a58: 0x2812  mflo        $a1
    ctx->pc = 0x208a58u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x208a5c: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x208a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x208a60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208a64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x208A64u;
    {
        const bool branch_taken_0x208a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208A64u;
        // 0x208a68: 0x806c0007  lb          $t4, 0x7($v1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208a64) {
            ctx->pc = 0x208AA4u;
            goto label_208aa4;
        }
    }
    ctx->pc = 0x208A6Cu;
label_208a6c:
    // 0x208a6c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x208A6Cu;
    {
        const bool branch_taken_0x208a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208A6Cu;
        // 0x208a70: 0x8f99d8f8  lw          $t9, -0x2708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208a6c) {
            ctx->pc = 0x208AACu;
            goto label_208aac;
        }
    }
    ctx->pc = 0x208A74u;
    // 0x208a74: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x208a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x208a78: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x208a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208a7c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x208a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x208a80: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x208a80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x208a84: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x208a84u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208a88: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208A88u;
    {
        const bool branch_taken_0x208a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x208a88) {
            ctx->pc = 0x208A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208A88u;
            // 0x208a8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208A90u;
            goto label_208a90;
        }
    }
    ctx->pc = 0x208A90u;
label_208a90:
    // 0x208a90: 0x8e8444f8  lw          $a0, 0x44F8($s4)
    ctx->pc = 0x208a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17656)));
    // 0x208a94: 0x2812  mflo        $a1
    ctx->pc = 0x208a94u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x208a98: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x208a98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208a9c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x208a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x208aa0: 0x804c0008  lb          $t4, 0x8($v0)
    ctx->pc = 0x208aa0u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_208aa4:
    // 0x208aa4: 0x1851018  mult        $v0, $t4, $a1
    ctx->pc = 0x208aa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208aa8: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x208aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_208aac:
    // 0x208aac: 0x26c44468  addiu       $a0, $s6, 0x4468
    ctx->pc = 0x208aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
    // 0x208ab0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x208ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x208ab4: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x208ab4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x208ab8: 0x2a22018  mult        $a0, $s5, $v0
    ctx->pc = 0x208ab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x208abc: 0x8e250260  lw          $a1, 0x260($s1)
    ctx->pc = 0x208abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
    // 0x208ac0: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x208ac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x208ac4: 0x991021  addu        $v0, $a0, $t9
    ctx->pc = 0x208ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 25)));
    // 0x208ac8: 0x8e8444f8  lw          $a0, 0x44F8($s4)
    ctx->pc = 0x208ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 17656)));
    // 0x208acc: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x208accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x208ad0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x208ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x208ad4: 0x806c0009  lb          $t4, 0x9($v1)
    ctx->pc = 0x208ad4u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x208ad8: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x208ad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x208adc: 0x1852018  mult        $a0, $t4, $a1
    ctx->pc = 0x208adcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x208ae0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208AE0u;
    {
        const bool branch_taken_0x208ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208AE0u;
        // 0x208ae4: 0x908021  addu        $s0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ae0) {
            ctx->pc = 0x208AF0u;
            goto label_208af0;
        }
    }
    ctx->pc = 0x208AE8u;
    // 0x208ae8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x208AE8u;
    {
        const bool branch_taken_0x208ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208AE8u;
        // 0x208aec: 0x806c000a  lb          $t4, 0xA($v1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ae8) {
            ctx->pc = 0x208B30u;
            goto label_208b30;
        }
    }
    ctx->pc = 0x208AF0u;
label_208af0:
    // 0x208af0: 0x28c2000a  slti        $v0, $a2, 0xA
    ctx->pc = 0x208af0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x208af4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208AF4u;
    {
        const bool branch_taken_0x208af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208AF4u;
        // 0x208af8: 0x28c20011  slti        $v0, $a2, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208af4) {
            ctx->pc = 0x208B04u;
            goto label_208b04;
        }
    }
    ctx->pc = 0x208AFCu;
    // 0x208afc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208AFCu;
    {
        const bool branch_taken_0x208afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208AFCu;
        // 0x208b00: 0x806c000b  lb          $t4, 0xB($v1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208afc) {
            ctx->pc = 0x208B30u;
            goto label_208b30;
        }
    }
    ctx->pc = 0x208B04u;
label_208b04:
    // 0x208b04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208B04u;
    {
        const bool branch_taken_0x208b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B04u;
        // 0x208b08: 0x28c20019  slti        $v0, $a2, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)25) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b04) {
            ctx->pc = 0x208B14u;
            goto label_208b14;
        }
    }
    ctx->pc = 0x208B0Cu;
    // 0x208b0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x208B0Cu;
    {
        const bool branch_taken_0x208b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B0Cu;
        // 0x208b10: 0x806c000c  lb          $t4, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b0c) {
            ctx->pc = 0x208B30u;
            goto label_208b30;
        }
    }
    ctx->pc = 0x208B14u;
label_208b14:
    // 0x208b14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208B14u;
    {
        const bool branch_taken_0x208b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B14u;
        // 0x208b18: 0x28c20023  slti        $v0, $a2, 0x23 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)35) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b14) {
            ctx->pc = 0x208B24u;
            goto label_208b24;
        }
    }
    ctx->pc = 0x208B1Cu;
    // 0x208b1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x208B1Cu;
    {
        const bool branch_taken_0x208b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B1Cu;
        // 0x208b20: 0x806c000d  lb          $t4, 0xD($v1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b1c) {
            ctx->pc = 0x208B30u;
            goto label_208b30;
        }
    }
    ctx->pc = 0x208B24u;
label_208b24:
    // 0x208b24: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x208B24u;
    {
        const bool branch_taken_0x208b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208b24) {
            ctx->pc = 0x208B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208B24u;
            // 0x208b28: 0x806c000f  lb          $t4, 0xF($v1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208B30u;
            goto label_208b30;
        }
    }
    ctx->pc = 0x208B2Cu;
    // 0x208b2c: 0x806c000e  lb          $t4, 0xE($v1)
    ctx->pc = 0x208b2cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
label_208b30:
    // 0x208b30: 0x20c1021  addu        $v0, $s0, $t4
    ctx->pc = 0x208b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x208b34: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x208b34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x208b38: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x208b38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x208b3c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x208b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x208b40: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x208b40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x208b44: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x208b44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x208b48: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x208b48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x208b4c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x208b4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x208b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x208b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208b54: 0x3e00008  jr          $ra
    ctx->pc = 0x208B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B54u;
        // 0x208b58: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208B5Cu;
    // 0x208b5c: 0x0  nop
    ctx->pc = 0x208b5cu;
    // NOP
    // 0x208b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x208b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x208b64: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x208b64u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x208b6c: 0x8f030080  lw          $v1, 0x80($t8)
    ctx->pc = 0x208b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 128)));
    // 0x208b70: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x208b70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x208b74: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x208B74u;
    {
        const bool branch_taken_0x208b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B74u;
        // 0x208b78: 0x240e0005  addiu       $t6, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b74) {
            ctx->pc = 0x208BB4u;
            goto label_208bb4;
        }
    }
    ctx->pc = 0x208B7Cu;
    // 0x208b7c: 0x2462ffc4  addiu       $v0, $v1, -0x3C
    ctx->pc = 0x208b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
    // 0x208b80: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x208b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x208b84: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x208B84u;
    {
        const bool branch_taken_0x208b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B84u;
        // 0x208b88: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b84) {
            ctx->pc = 0x208BB4u;
            goto label_208bb4;
        }
    }
    ctx->pc = 0x208B8Cu;
    // 0x208b8c: 0x2462ffba  addiu       $v0, $v1, -0x46
    ctx->pc = 0x208b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967226));
    // 0x208b90: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x208b94: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x208B94u;
    {
        const bool branch_taken_0x208b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B94u;
        // 0x208b98: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b94) {
            ctx->pc = 0x208BB4u;
            goto label_208bb4;
        }
    }
    ctx->pc = 0x208B9Cu;
    // 0x208b9c: 0x2462ffb4  addiu       $v0, $v1, -0x4C
    ctx->pc = 0x208b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967220));
    // 0x208ba0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x208ba4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x208BA4u;
    {
        const bool branch_taken_0x208ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208ba4) {
            ctx->pc = 0x208BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208BA4u;
            // 0x208ba8: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208BB4u;
            goto label_208bb4;
        }
    }
    ctx->pc = 0x208BACu;
    // 0x208bac: 0x246effae  addiu       $t6, $v1, -0x52
    ctx->pc = 0x208bacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967214));
    // 0x208bb0: 0x2dce0008  sltiu       $t6, $t6, 0x8
    ctx->pc = 0x208bb0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_208bb4:
    // 0x208bb4: 0x8f0f0280  lw          $t7, 0x280($t8)
    ctx->pc = 0x208bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 640)));
    // 0x208bb8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x208bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208bbc: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208BBCu;
    {
        const bool branch_taken_0x208bbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x208bbc) {
            ctx->pc = 0x208BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208BBCu;
            // 0x208bc0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208BC4u;
            goto label_208bc4;
        }
    }
    ctx->pc = 0x208BC4u;
label_208bc4:
    // 0x208bc4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x208bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208bc8: 0x1e6001a  div         $zero, $t7, $a2
    ctx->pc = 0x208bc8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208bcc: 0x8f0d0290  lw          $t5, 0x290($t8)
    ctx->pc = 0x208bccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 656)));
    // 0x208bd0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x208bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x208bd4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x208bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x208bd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208bdc: 0x60c82d  daddu       $t9, $v1, $zero
    ctx->pc = 0x208bdcu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208be0: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x208be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x208be4: 0x246344f8  addiu       $v1, $v1, 0x44F8
    ctx->pc = 0x208be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17656));
    // 0x208be8: 0x9044000d  lbu         $a0, 0xD($v0)
    ctx->pc = 0x208be8u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x884475u));
    // 0x208bec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x208becu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8844FCu));
    // 0x208bf0: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x208bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x208bf4: 0x8f030270  lw          $v1, 0x270($t8)
    ctx->pc = 0x208bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 624)));
    // 0x208bf8: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x208bf8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208bfc: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x208bfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208c00: 0x29a90008  slti        $t1, $t5, 0x8
    ctx->pc = 0x208c00u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x208c04: 0x3012  mflo        $a2
    ctx->pc = 0x208c04u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208c08: 0x1a5001a  div         $zero, $t5, $a1
    ctx->pc = 0x208c08u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208c0c: 0x5012  mflo        $t2
    ctx->pc = 0x208c0cu;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x208c10: 0x1c42018  mult        $a0, $t6, $a0
    ctx->pc = 0x208c10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x208c14: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x208c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x208c18: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x208c18u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x208c1c: 0x1635818  mult        $t3, $t3, $v1
    ctx->pc = 0x208c1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208c20: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208c20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208c24: 0x162600b  movn        $t4, $t3, $v0
    ctx->pc = 0x208c24u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x208c28: 0x808b0001  lb          $t3, 0x1($a0)
    ctx->pc = 0x208c28u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x208c2c: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x208c2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208c30: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208c30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208c34: 0xe2580a  movz        $t3, $a3, $v0
    ctx->pc = 0x208c34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 7));
    // 0x208c38: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208c38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208c3c: 0x808b0002  lb          $t3, 0x2($a0)
    ctx->pc = 0x208c3cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x208c40: 0x16a5818  mult        $t3, $t3, $t2
    ctx->pc = 0x208c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208c44: 0x29620009  slti        $v0, $t3, 0x9
    ctx->pc = 0x208c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x208c48: 0x102580a  movz        $t3, $t0, $v0
    ctx->pc = 0x208c48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 8));
    // 0x208c4c: 0x15200022  bnez        $t1, . + 4 + (0x22 << 2)
    ctx->pc = 0x208C4Cu;
    {
        const bool branch_taken_0x208c4c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x208C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C4Cu;
        // 0x208c50: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c4c) {
            ctx->pc = 0x208CD8u;
            goto label_208cd8;
        }
    }
    ctx->pc = 0x208C54u;
    // 0x208c54: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x208c54u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208c58: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208C58u;
    {
        const bool branch_taken_0x208c58 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x208c58) {
            ctx->pc = 0x208C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208C58u;
            // 0x208c5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208C60u;
            goto label_208c60;
        }
    }
    ctx->pc = 0x208C60u;
label_208c60:
    // 0x208c60: 0x3012  mflo        $a2
    ctx->pc = 0x208c60u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208c64: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x208c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x208c68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208C68u;
    {
        const bool branch_taken_0x208c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C68u;
        // 0x208c6c: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c68) {
            ctx->pc = 0x208C78u;
            goto label_208c78;
        }
    }
    ctx->pc = 0x208C70u;
    // 0x208c70: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x208C70u;
    {
        const bool branch_taken_0x208c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C70u;
        // 0x208c74: 0x808b0003  lb          $t3, 0x3($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c70) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208C78u;
label_208c78:
    // 0x208c78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208C78u;
    {
        const bool branch_taken_0x208c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C78u;
        // 0x208c7c: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c78) {
            ctx->pc = 0x208C88u;
            goto label_208c88;
        }
    }
    ctx->pc = 0x208C80u;
    // 0x208c80: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x208C80u;
    {
        const bool branch_taken_0x208c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C80u;
        // 0x208c84: 0x808b0004  lb          $t3, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c80) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208C88u;
label_208c88:
    // 0x208c88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208C88u;
    {
        const bool branch_taken_0x208c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C88u;
        // 0x208c8c: 0x28c20005  slti        $v0, $a2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c88) {
            ctx->pc = 0x208C98u;
            goto label_208c98;
        }
    }
    ctx->pc = 0x208C90u;
    // 0x208c90: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x208C90u;
    {
        const bool branch_taken_0x208c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C90u;
        // 0x208c94: 0x808b0005  lb          $t3, 0x5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c90) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208C98u;
label_208c98:
    // 0x208c98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208C98u;
    {
        const bool branch_taken_0x208c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C98u;
        // 0x208c9c: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c98) {
            ctx->pc = 0x208CA8u;
            goto label_208ca8;
        }
    }
    ctx->pc = 0x208CA0u;
    // 0x208ca0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208CA0u;
    {
        const bool branch_taken_0x208ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CA0u;
        // 0x208ca4: 0x808b0006  lb          $t3, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ca0) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208CA8u;
label_208ca8:
    // 0x208ca8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208CA8u;
    {
        const bool branch_taken_0x208ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CA8u;
        // 0x208cac: 0x28c20007  slti        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ca8) {
            ctx->pc = 0x208CB8u;
            goto label_208cb8;
        }
    }
    ctx->pc = 0x208CB0u;
    // 0x208cb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x208CB0u;
    {
        const bool branch_taken_0x208cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CB0u;
        // 0x208cb4: 0x808b0007  lb          $t3, 0x7($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cb0) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208CB8u;
label_208cb8:
    // 0x208cb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208CB8u;
    {
        const bool branch_taken_0x208cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CB8u;
        // 0x208cbc: 0x28c20008  slti        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cb8) {
            ctx->pc = 0x208CC8u;
            goto label_208cc8;
        }
    }
    ctx->pc = 0x208CC0u;
    // 0x208cc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x208CC0u;
    {
        const bool branch_taken_0x208cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CC0u;
        // 0x208cc4: 0x808b0008  lb          $t3, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cc0) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208CC8u;
label_208cc8:
    // 0x208cc8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x208CC8u;
    {
        const bool branch_taken_0x208cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208cc8) {
            ctx->pc = 0x208CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208CC8u;
            // 0x208ccc: 0x808b000a  lb          $t3, 0xA($a0) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208CD0u;
    // 0x208cd0: 0x808b0009  lb          $t3, 0x9($a0)
    ctx->pc = 0x208cd0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_208cd4:
    // 0x208cd4: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208cd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_208cd8:
    // 0x208cd8: 0x8f0602c0  lw          $a2, 0x2C0($t8)
    ctx->pc = 0x208cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 704)));
    // 0x208cdc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x208cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208ce0: 0x26044468  addiu       $a0, $s0, 0x4468
    ctx->pc = 0x208ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 17512));
    // 0x208ce4: 0x272544f8  addiu       $a1, $t9, 0x44F8
    ctx->pc = 0x208ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), 17656));
    // 0x208ce8: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x208ce8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208cec: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x208cecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x208cf0: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x208cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x208cf4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208CF4u;
    {
        const bool branch_taken_0x208cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208cf4) {
            ctx->pc = 0x208CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208CF4u;
            // 0x208cf8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208CFCu;
            goto label_208cfc;
        }
    }
    ctx->pc = 0x208CFCu;
label_208cfc:
    // 0x208cfc: 0x8f0402a0  lw          $a0, 0x2A0($t8)
    ctx->pc = 0x208cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 672)));
    // 0x208d00: 0x2408001e  addiu       $t0, $zero, 0x1E
    ctx->pc = 0x208d00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x208d04: 0x8f0502b0  lw          $a1, 0x2B0($t8)
    ctx->pc = 0x208d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 688)));
    // 0x208d08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208d0c: 0x3012  mflo        $a2
    ctx->pc = 0x208d0cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208d10: 0x1c31818  mult        $v1, $t6, $v1
    ctx->pc = 0x208d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x208d14: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x208d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x208d18: 0x806b000b  lb          $t3, 0xB($v1)
    ctx->pc = 0x208d18u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x208d1c: 0x1641018  mult        $v0, $t3, $a0
    ctx->pc = 0x208d1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208d20: 0x806b000c  lb          $t3, 0xC($v1)
    ctx->pc = 0x208d20u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x208d24: 0x1655818  mult        $t3, $t3, $a1
    ctx->pc = 0x208d24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208d28: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x208d28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x208d2c: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208d2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208d30: 0x102580a  movz        $t3, $t0, $v0
    ctx->pc = 0x208d30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 8));
    // 0x208d34: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208d34u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208d38: 0x806b000d  lb          $t3, 0xD($v1)
    ctx->pc = 0x208d38u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x208d3c: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x208d3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208d40: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208d40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208d44: 0x102580a  movz        $t3, $t0, $v0
    ctx->pc = 0x208d44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 8));
    // 0x208d48: 0x18b1021  addu        $v0, $t4, $t3
    ctx->pc = 0x208d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x208D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D4Cu;
        // 0x208d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208D54u;
    // 0x208d54: 0x0  nop
    ctx->pc = 0x208d54u;
    // NOP
    // 0x208d58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x208d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x208d5c: 0x8f85d8f8  lw          $a1, -0x2708($gp)
    ctx->pc = 0x208d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x208d60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x208d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x208d64: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x208d64u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208d68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208d6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x208d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208d70: 0x7fb20000  sq          $s2, 0x0($sp)
    ctx->pc = 0x208d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 18));
    // 0x208d74: 0x8f020010  lw          $v0, 0x10($t8)
    ctx->pc = 0x208d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x208d78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x208d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x208d7c: 0x8f060080  lw          $a2, 0x80($t8)
    ctx->pc = 0x208d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 128)));
    // 0x208d80: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x208d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x208d84: 0x2cc4003c  sltiu       $a0, $a2, 0x3C
    ctx->pc = 0x208d84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x208d88: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x208D88u;
    {
        const bool branch_taken_0x208d88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x208D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D88u;
        // 0x208d8c: 0x2c82b  sltu        $t9, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 25, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d88) {
            ctx->pc = 0x208DCCu;
            goto label_208dcc;
        }
    }
    ctx->pc = 0x208D90u;
    // 0x208d90: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x208d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x208d94: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x208d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x208d98: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x208D98u;
    {
        const bool branch_taken_0x208d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D98u;
        // 0x208d9c: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d98) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DA0u;
    // 0x208da0: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x208da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x208da4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x208da8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x208DA8u;
    {
        const bool branch_taken_0x208da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DA8u;
        // 0x208dac: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208da8) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DB0u;
    // 0x208db0: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x208db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x208db4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x208db8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208DB8u;
    {
        const bool branch_taken_0x208db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208db8) {
            ctx->pc = 0x208DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208DB8u;
            // 0x208dbc: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DC0u;
    // 0x208dc0: 0x24ceffae  addiu       $t6, $a2, -0x52
    ctx->pc = 0x208dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x208dc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x208DC4u;
    {
        const bool branch_taken_0x208dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DC4u;
        // 0x208dc8: 0x2dce0008  sltiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208dc4) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DCCu;
label_208dcc:
    // 0x208dcc: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x208dccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_208dd0:
    // 0x208dd0: 0x8f0f0280  lw          $t7, 0x280($t8)
    ctx->pc = 0x208dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 640)));
    // 0x208dd4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x208dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208dd8: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208DD8u;
    {
        const bool branch_taken_0x208dd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x208dd8) {
            ctx->pc = 0x208DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208DD8u;
            // 0x208ddc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208DE0u;
            goto label_208de0;
        }
    }
    ctx->pc = 0x208DE0u;
label_208de0:
    // 0x208de0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x208de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208de4: 0x1e6001a  div         $zero, $t7, $a2
    ctx->pc = 0x208de4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208de8: 0x8f0d0290  lw          $t5, 0x290($t8)
    ctx->pc = 0x208de8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 656)));
    // 0x208dec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x208decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x208df0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x208df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x208df4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x208df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208df8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x208df8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208dfc: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x208dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x208e00: 0x246344f8  addiu       $v1, $v1, 0x44F8
    ctx->pc = 0x208e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17656));
    // 0x208e04: 0x90440015  lbu         $a0, 0x15($v0)
    ctx->pc = 0x208e04u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x88447Du));
    // 0x208e08: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x208e08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884500u));
    // 0x208e0c: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x208e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x208e10: 0x8f030270  lw          $v1, 0x270($t8)
    ctx->pc = 0x208e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 624)));
    // 0x208e14: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x208e14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208e18: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x208e18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208e1c: 0x29a90004  slti        $t1, $t5, 0x4
    ctx->pc = 0x208e1cu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x208e20: 0x3012  mflo        $a2
    ctx->pc = 0x208e20u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208e24: 0x1a5001a  div         $zero, $t5, $a1
    ctx->pc = 0x208e24u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208e28: 0x5012  mflo        $t2
    ctx->pc = 0x208e28u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x208e2c: 0x1c42018  mult        $a0, $t6, $a0
    ctx->pc = 0x208e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x208e30: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x208e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x208e34: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x208e34u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x208e38: 0x1635818  mult        $t3, $t3, $v1
    ctx->pc = 0x208e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208e3c: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208e40: 0x162600b  movn        $t4, $t3, $v0
    ctx->pc = 0x208e40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x208e44: 0x808b0001  lb          $t3, 0x1($a0)
    ctx->pc = 0x208e44u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x208e48: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x208e48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208e4c: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208e50: 0xe2580a  movz        $t3, $a3, $v0
    ctx->pc = 0x208e50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 7));
    // 0x208e54: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208e54u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208e58: 0x808b0002  lb          $t3, 0x2($a0)
    ctx->pc = 0x208e58u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x208e5c: 0x16a5818  mult        $t3, $t3, $t2
    ctx->pc = 0x208e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208e60: 0x29620009  slti        $v0, $t3, 0x9
    ctx->pc = 0x208e60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x208e64: 0x102580a  movz        $t3, $t0, $v0
    ctx->pc = 0x208e64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 8));
    // 0x208e68: 0x15200022  bnez        $t1, . + 4 + (0x22 << 2)
    ctx->pc = 0x208E68u;
    {
        const bool branch_taken_0x208e68 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x208E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E68u;
        // 0x208e6c: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e68) {
            ctx->pc = 0x208EF4u;
            goto label_208ef4;
        }
    }
    ctx->pc = 0x208E70u;
    // 0x208e70: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x208e70u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208e74: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208E74u;
    {
        const bool branch_taken_0x208e74 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x208e74) {
            ctx->pc = 0x208E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208E74u;
            // 0x208e78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208E7Cu;
            goto label_208e7c;
        }
    }
    ctx->pc = 0x208E7Cu;
label_208e7c:
    // 0x208e7c: 0x3012  mflo        $a2
    ctx->pc = 0x208e7cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208e80: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x208e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x208e84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208E84u;
    {
        const bool branch_taken_0x208e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E84u;
        // 0x208e88: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e84) {
            ctx->pc = 0x208E94u;
            goto label_208e94;
        }
    }
    ctx->pc = 0x208E8Cu;
    // 0x208e8c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x208E8Cu;
    {
        const bool branch_taken_0x208e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E8Cu;
        // 0x208e90: 0x808b0003  lb          $t3, 0x3($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e8c) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208E94u;
label_208e94:
    // 0x208e94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208E94u;
    {
        const bool branch_taken_0x208e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E94u;
        // 0x208e98: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e94) {
            ctx->pc = 0x208EA4u;
            goto label_208ea4;
        }
    }
    ctx->pc = 0x208E9Cu;
    // 0x208e9c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x208E9Cu;
    {
        const bool branch_taken_0x208e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E9Cu;
        // 0x208ea0: 0x808b0004  lb          $t3, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e9c) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EA4u;
label_208ea4:
    // 0x208ea4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208EA4u;
    {
        const bool branch_taken_0x208ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EA4u;
        // 0x208ea8: 0x28c20005  slti        $v0, $a2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ea4) {
            ctx->pc = 0x208EB4u;
            goto label_208eb4;
        }
    }
    ctx->pc = 0x208EACu;
    // 0x208eac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x208EACu;
    {
        const bool branch_taken_0x208eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EACu;
        // 0x208eb0: 0x808b0005  lb          $t3, 0x5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208eac) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EB4u;
label_208eb4:
    // 0x208eb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208EB4u;
    {
        const bool branch_taken_0x208eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EB4u;
        // 0x208eb8: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208eb4) {
            ctx->pc = 0x208EC4u;
            goto label_208ec4;
        }
    }
    ctx->pc = 0x208EBCu;
    // 0x208ebc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208EBCu;
    {
        const bool branch_taken_0x208ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EBCu;
        // 0x208ec0: 0x808b0006  lb          $t3, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ebc) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EC4u;
label_208ec4:
    // 0x208ec4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208EC4u;
    {
        const bool branch_taken_0x208ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EC4u;
        // 0x208ec8: 0x28c20007  slti        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ec4) {
            ctx->pc = 0x208ED4u;
            goto label_208ed4;
        }
    }
    ctx->pc = 0x208ECCu;
    // 0x208ecc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x208ECCu;
    {
        const bool branch_taken_0x208ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208ECCu;
        // 0x208ed0: 0x808b0007  lb          $t3, 0x7($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ecc) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208ED4u;
label_208ed4:
    // 0x208ed4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208ED4u;
    {
        const bool branch_taken_0x208ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208ED4u;
        // 0x208ed8: 0x28c20008  slti        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ed4) {
            ctx->pc = 0x208EE4u;
            goto label_208ee4;
        }
    }
    ctx->pc = 0x208EDCu;
    // 0x208edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x208EDCu;
    {
        const bool branch_taken_0x208edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EDCu;
        // 0x208ee0: 0x808b0008  lb          $t3, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208edc) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EE4u;
label_208ee4:
    // 0x208ee4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x208EE4u;
    {
        const bool branch_taken_0x208ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208ee4) {
            ctx->pc = 0x208EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208EE4u;
            // 0x208ee8: 0x808b000a  lb          $t3, 0xA($a0) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EECu;
    // 0x208eec: 0x808b0009  lb          $t3, 0x9($a0)
    ctx->pc = 0x208eecu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_208ef0:
    // 0x208ef0: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208ef0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_208ef4:
    // 0x208ef4: 0x8f0602c0  lw          $a2, 0x2C0($t8)
    ctx->pc = 0x208ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 704)));
    // 0x208ef8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x208ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208efc: 0x26424468  addiu       $v0, $s2, 0x4468
    ctx->pc = 0x208efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 17512));
    // 0x208f00: 0x262544f8  addiu       $a1, $s1, 0x44F8
    ctx->pc = 0x208f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 17656));
    // 0x208f04: 0xc4001a  div         $zero, $a2, $a0
    ctx->pc = 0x208f04u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208f08: 0x90430015  lbu         $v1, 0x15($v0)
    ctx->pc = 0x208f08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x208f0c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x208f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x208f10: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x208f10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x208f14: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208F14u;
    {
        const bool branch_taken_0x208f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208f14) {
            ctx->pc = 0x208F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208F14u;
            // 0x208f18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208F1Cu;
            goto label_208f1c;
        }
    }
    ctx->pc = 0x208F1Cu;
label_208f1c:
    // 0x208f1c: 0x8f0502a0  lw          $a1, 0x2A0($t8)
    ctx->pc = 0x208f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 672)));
    // 0x208f20: 0x8f0802b0  lw          $t0, 0x2B0($t8)
    ctx->pc = 0x208f20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 688)));
    // 0x208f24: 0x2409001e  addiu       $t1, $zero, 0x1E
    ctx->pc = 0x208f24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x208f28: 0x3012  mflo        $a2
    ctx->pc = 0x208f28u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208f2c: 0x3225018  mult        $t2, $t9, $v0
    ctx->pc = 0x208f2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x208f30: 0x1c31818  mult        $v1, $t6, $v1
    ctx->pc = 0x208f30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x208f34: 0x1506821  addu        $t5, $t2, $s0
    ctx->pc = 0x208f34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x208f38: 0x8da40014  lw          $a0, 0x14($t5)
    ctx->pc = 0x208f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x208f3c: 0x675021  addu        $t2, $v1, $a3
    ctx->pc = 0x208f3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x208f40: 0x814b000b  lb          $t3, 0xB($t2)
    ctx->pc = 0x208f40u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 11)));
    // 0x208f44: 0x8da7001c  lw          $a3, 0x1C($t5)
    ctx->pc = 0x208f44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x208f48: 0x1651018  mult        $v0, $t3, $a1
    ctx->pc = 0x208f48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208f4c: 0x8da30020  lw          $v1, 0x20($t5)
    ctx->pc = 0x208f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x208f50: 0x814b000c  lb          $t3, 0xC($t2)
    ctx->pc = 0x208f50u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x208f54: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x208f54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x208f58: 0x1685818  mult        $t3, $t3, $t0
    ctx->pc = 0x208f58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208f5c: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x208f5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x208f60: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208f60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208f64: 0x122580a  movz        $t3, $t1, $v0
    ctx->pc = 0x208f64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 9));
    // 0x208f68: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208f68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208f6c: 0x814b000d  lb          $t3, 0xD($t2)
    ctx->pc = 0x208f6cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 13)));
    // 0x208f70: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x208f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208f74: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208f74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208f78: 0x122580a  movz        $t3, $t1, $v0
    ctx->pc = 0x208f78u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 9));
    // 0x208f7c: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208f7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208f80: 0x814b000e  lb          $t3, 0xE($t2)
    ctx->pc = 0x208f80u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 14)));
    // 0x208f84: 0x1645818  mult        $t3, $t3, $a0
    ctx->pc = 0x208f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208f88: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208f88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208f8c: 0x814b000f  lb          $t3, 0xF($t2)
    ctx->pc = 0x208f8cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 15)));
    // 0x208f90: 0x1675818  mult        $t3, $t3, $a3
    ctx->pc = 0x208f90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208f94: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x208F94u;
    {
        const bool branch_taken_0x208f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x208F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208F94u;
        // 0x208f98: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208f94) {
            ctx->pc = 0x209014u;
            goto label_209014;
        }
    }
    ctx->pc = 0x208F9Cu;
    // 0x208f9c: 0x8da50024  lw          $a1, 0x24($t5)
    ctx->pc = 0x208f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x208fa0: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x208fa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x208fa4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FA4u;
    {
        const bool branch_taken_0x208fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FA4u;
        // 0x208fa8: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fa4) {
            ctx->pc = 0x208FB4u;
            goto label_208fb4;
        }
    }
    ctx->pc = 0x208FACu;
    // 0x208fac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x208FACu;
    {
        const bool branch_taken_0x208fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FACu;
        // 0x208fb0: 0x814b0010  lb          $t3, 0x10($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fac) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FB4u;
label_208fb4:
    // 0x208fb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FB4u;
    {
        const bool branch_taken_0x208fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FB4u;
        // 0x208fb8: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fb4) {
            ctx->pc = 0x208FC4u;
            goto label_208fc4;
        }
    }
    ctx->pc = 0x208FBCu;
    // 0x208fbc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x208FBCu;
    {
        const bool branch_taken_0x208fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FBCu;
        // 0x208fc0: 0x814b0011  lb          $t3, 0x11($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fbc) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FC4u;
label_208fc4:
    // 0x208fc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FC4u;
    {
        const bool branch_taken_0x208fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FC4u;
        // 0x208fc8: 0x28a20005  slti        $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fc4) {
            ctx->pc = 0x208FD4u;
            goto label_208fd4;
        }
    }
    ctx->pc = 0x208FCCu;
    // 0x208fcc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x208FCCu;
    {
        const bool branch_taken_0x208fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FCCu;
        // 0x208fd0: 0x814b0012  lb          $t3, 0x12($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fcc) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FD4u;
label_208fd4:
    // 0x208fd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FD4u;
    {
        const bool branch_taken_0x208fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FD4u;
        // 0x208fd8: 0x28a20006  slti        $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fd4) {
            ctx->pc = 0x208FE4u;
            goto label_208fe4;
        }
    }
    ctx->pc = 0x208FDCu;
    // 0x208fdc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208FDCu;
    {
        const bool branch_taken_0x208fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FDCu;
        // 0x208fe0: 0x814b0013  lb          $t3, 0x13($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fdc) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FE4u;
label_208fe4:
    // 0x208fe4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FE4u;
    {
        const bool branch_taken_0x208fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FE4u;
        // 0x208fe8: 0x28a20007  slti        $v0, $a1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fe4) {
            ctx->pc = 0x208FF4u;
            goto label_208ff4;
        }
    }
    ctx->pc = 0x208FECu;
    // 0x208fec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x208FECu;
    {
        const bool branch_taken_0x208fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FECu;
        // 0x208ff0: 0x814b0014  lb          $t3, 0x14($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fec) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FF4u;
label_208ff4:
    // 0x208ff4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FF4u;
    {
        const bool branch_taken_0x208ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FF4u;
        // 0x208ff8: 0x28a20008  slti        $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ff4) {
            ctx->pc = 0x209004u;
            goto label_209004;
        }
    }
    ctx->pc = 0x208FFCu;
    // 0x208ffc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x208FFCu;
    {
        const bool branch_taken_0x208ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FFCu;
        // 0x209000: 0x814b0015  lb          $t3, 0x15($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ffc) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x209004u;
label_209004:
    // 0x209004: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x209004u;
    {
        const bool branch_taken_0x209004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209004) {
            ctx->pc = 0x209008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209004u;
            // 0x209008: 0x814b0017  lb          $t3, 0x17($t2) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 23)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x20900Cu;
    // 0x20900c: 0x814b0016  lb          $t3, 0x16($t2)
    ctx->pc = 0x20900cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 22)));
label_209010:
    // 0x209010: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x209010u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_209014:
    // 0x209014: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x209014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209018: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x209018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20901c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20901cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209020: 0x7bb20000  lq          $s2, 0x0($sp)
    ctx->pc = 0x209020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209024: 0x3e00008  jr          $ra
    ctx->pc = 0x209024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209024u;
        // 0x209028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20902Cu;
    // 0x20902c: 0x0  nop
    ctx->pc = 0x20902cu;
    // NOP
    // 0x209030: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x209030u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209034: 0x8dc40080  lw          $a0, 0x80($t6)
    ctx->pc = 0x209034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 128)));
    // 0x209038: 0x2c82003c  sltiu       $v0, $a0, 0x3C
    ctx->pc = 0x209038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x20903c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20903Cu;
    {
        const bool branch_taken_0x20903c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20903Cu;
        // 0x209040: 0x240c0005  addiu       $t4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20903c) {
            ctx->pc = 0x20907Cu;
            goto label_20907c;
        }
    }
    ctx->pc = 0x209044u;
    // 0x209044: 0x2482ffc4  addiu       $v0, $a0, -0x3C
    ctx->pc = 0x209044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x209048: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x209048u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x20904c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20904Cu;
    {
        const bool branch_taken_0x20904c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20904Cu;
        // 0x209050: 0x240c0004  addiu       $t4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20904c) {
            ctx->pc = 0x20907Cu;
            goto label_20907c;
        }
    }
    ctx->pc = 0x209054u;
    // 0x209054: 0x2482ffba  addiu       $v0, $a0, -0x46
    ctx->pc = 0x209054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967226));
    // 0x209058: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20905c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20905Cu;
    {
        const bool branch_taken_0x20905c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20905Cu;
        // 0x209060: 0x240c0003  addiu       $t4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20905c) {
            ctx->pc = 0x20907Cu;
            goto label_20907c;
        }
    }
    ctx->pc = 0x209064u;
    // 0x209064: 0x2482ffb4  addiu       $v0, $a0, -0x4C
    ctx->pc = 0x209064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967220));
    // 0x209068: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20906c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20906Cu;
    {
        const bool branch_taken_0x20906c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20906c) {
            ctx->pc = 0x209070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20906Cu;
            // 0x209070: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20907Cu;
            goto label_20907c;
        }
    }
    ctx->pc = 0x209074u;
    // 0x209074: 0x248cffae  addiu       $t4, $a0, -0x52
    ctx->pc = 0x209074u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967214));
    // 0x209078: 0x2d8c0008  sltiu       $t4, $t4, 0x8
    ctx->pc = 0x209078u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_20907c:
    // 0x20907c: 0x8dcd02c0  lw          $t5, 0x2C0($t6)
    ctx->pc = 0x20907cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 704)));
    // 0x209080: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x209080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209084: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x209084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x209088: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x209088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x20908c: 0x1a5001a  div         $zero, $t5, $a1
    ctx->pc = 0x20908cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x209090: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x209090u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209094: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x209094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x209098: 0x60782d  daddu       $t7, $v1, $zero
    ctx->pc = 0x209098u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20909c: 0x9044001d  lbu         $a0, 0x1D($v0)
    ctx->pc = 0x20909cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x2090a0: 0x246344f8  addiu       $v1, $v1, 0x44F8
    ctx->pc = 0x2090a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17656));
    // 0x2090a4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2090a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2090a8: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2090A8u;
    {
        const bool branch_taken_0x2090a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2090a8) {
            ctx->pc = 0x2090ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2090A8u;
            // 0x2090ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2090B0u;
            goto label_2090b0;
        }
    }
    ctx->pc = 0x2090B0u;
label_2090b0:
    // 0x2090b0: 0x8dc302b0  lw          $v1, 0x2B0($t6)
    ctx->pc = 0x2090b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 688)));
    // 0x2090b4: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x2090b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2090b8: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x2090b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2090bc: 0x8dcb02d0  lw          $t3, 0x2D0($t6)
    ctx->pc = 0x2090bcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 720)));
    // 0x2090c0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2090c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2090c4: 0x29670003  slti        $a3, $t3, 0x3
    ctx->pc = 0x2090c4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2090c8: 0x4012  mflo        $t0
    ctx->pc = 0x2090c8u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x2090cc: 0x1842018  mult        $a0, $t4, $a0
    ctx->pc = 0x2090ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2090d0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2090d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2090d4: 0x80890000  lb          $t1, 0x0($a0)
    ctx->pc = 0x2090d4u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2090d8: 0x1234818  mult        $t1, $t1, $v1
    ctx->pc = 0x2090d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x2090dc: 0x2922001f  slti        $v0, $t1, 0x1F
    ctx->pc = 0x2090dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2090e0: 0x122500b  movn        $t2, $t1, $v0
    ctx->pc = 0x2090e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 9));
    // 0x2090e4: 0x80890001  lb          $t1, 0x1($a0)
    ctx->pc = 0x2090e4u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2090e8: 0x1284818  mult        $t1, $t1, $t0
    ctx->pc = 0x2090e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x2090ec: 0x2922001f  slti        $v0, $t1, 0x1F
    ctx->pc = 0x2090ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2090f0: 0xc2480a  movz        $t1, $a2, $v0
    ctx->pc = 0x2090f0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
    // 0x2090f4: 0x1495021  addu        $t2, $t2, $t1
    ctx->pc = 0x2090f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2090f8: 0x80890002  lb          $t1, 0x2($a0)
    ctx->pc = 0x2090f8u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2090fc: 0x12b4818  mult        $t1, $t1, $t3
    ctx->pc = 0x2090fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x209100: 0x29220011  slti        $v0, $t1, 0x11
    ctx->pc = 0x209100u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x209104: 0xa2480a  movz        $t1, $a1, $v0
    ctx->pc = 0x209104u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
    // 0x209108: 0x14e00021  bnez        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x209108u;
    {
        const bool branch_taken_0x209108 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x20910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209108u;
        // 0x20910c: 0x1495021  addu        $t2, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209108) {
            ctx->pc = 0x209190u;
            goto label_209190;
        }
    }
    ctx->pc = 0x209110u;
    // 0x209110: 0x1ab001a  div         $zero, $t5, $t3
    ctx->pc = 0x209110u;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x209114: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209114u;
    {
        const bool branch_taken_0x209114 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x209114) {
            ctx->pc = 0x209118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209114u;
            // 0x209118: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20911Cu;
            goto label_20911c;
        }
    }
    ctx->pc = 0x20911Cu;
label_20911c:
    // 0x20911c: 0x4012  mflo        $t0
    ctx->pc = 0x20911cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x209120: 0x2902000b  slti        $v0, $t0, 0xB
    ctx->pc = 0x209120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x209124: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x209124u;
    {
        const bool branch_taken_0x209124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209124) {
            ctx->pc = 0x209128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209124u;
            // 0x209128: 0x2502fff5  addiu       $v0, $t0, -0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967285));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209134u;
            goto label_209134;
        }
    }
    ctx->pc = 0x20912Cu;
    // 0x20912c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x20912Cu;
    {
        const bool branch_taken_0x20912c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20912Cu;
        // 0x209130: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20912c) {
            ctx->pc = 0x20918Cu;
            goto label_20918c;
        }
    }
    ctx->pc = 0x209134u;
label_209134:
    // 0x209134: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x209134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x209138: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x209138u;
    {
        const bool branch_taken_0x209138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209138) {
            ctx->pc = 0x20913Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209138u;
            // 0x20913c: 0x2502fff2  addiu       $v0, $t0, -0xE (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967282));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209148u;
            goto label_209148;
        }
    }
    ctx->pc = 0x209140u;
    // 0x209140: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x209140u;
    {
        const bool branch_taken_0x209140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209140u;
        // 0x209144: 0x80890003  lb          $t1, 0x3($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209140) {
            ctx->pc = 0x20918Cu;
            goto label_20918c;
        }
    }
    ctx->pc = 0x209148u;
label_209148:
    // 0x209148: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x209148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20914c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20914Cu;
    {
        const bool branch_taken_0x20914c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20914c) {
            ctx->pc = 0x209150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20914Cu;
            // 0x209150: 0x2502ffef  addiu       $v0, $t0, -0x11 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967279));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20915Cu;
            goto label_20915c;
        }
    }
    ctx->pc = 0x209154u;
    // 0x209154: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x209154u;
    {
        const bool branch_taken_0x209154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209154u;
        // 0x209158: 0x80890004  lb          $t1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209154) {
            ctx->pc = 0x20918Cu;
            goto label_20918c;
        }
    }
    ctx->pc = 0x20915Cu;
label_20915c:
    // 0x20915c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x20915cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x209160: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x209160u;
    {
        const bool branch_taken_0x209160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209160) {
            ctx->pc = 0x209164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209160u;
            // 0x209164: 0x2502ffec  addiu       $v0, $t0, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209170u;
            goto label_209170;
        }
    }
    ctx->pc = 0x209168u;
    // 0x209168: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209168u;
    {
        const bool branch_taken_0x209168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209168u;
        // 0x20916c: 0x80890005  lb          $t1, 0x5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209168) {
            ctx->pc = 0x20918Cu;
            goto label_20918c;
        }
    }
    ctx->pc = 0x209170u;
label_209170:
    // 0x209170: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209174: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x209174u;
    {
        const bool branch_taken_0x209174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209174) {
            ctx->pc = 0x209178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209174u;
            // 0x209178: 0x2902001b  slti        $v0, $t0, 0x1B (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)27) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209184u;
            goto label_209184;
        }
    }
    ctx->pc = 0x20917Cu;
    // 0x20917c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20917Cu;
    {
        const bool branch_taken_0x20917c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20917Cu;
        // 0x209180: 0x80890006  lb          $t1, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20917c) {
            ctx->pc = 0x20918Cu;
            goto label_20918c;
        }
    }
    ctx->pc = 0x209184u;
label_209184:
    // 0x209184: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209184u;
    {
        const bool branch_taken_0x209184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209184) {
            ctx->pc = 0x209188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209184u;
            // 0x209188: 0x80890007  lb          $t1, 0x7($a0) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20918Cu;
            goto label_20918c;
        }
    }
    ctx->pc = 0x20918Cu;
label_20918c:
    // 0x20918c: 0x1495021  addu        $t2, $t2, $t1
    ctx->pc = 0x20918cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
label_209190:
    // 0x209190: 0x27034468  addiu       $v1, $t8, 0x4468
    ctx->pc = 0x209190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 24), 17512));
    // 0x209194: 0x25e444f8  addiu       $a0, $t7, 0x44F8
    ctx->pc = 0x209194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 17656));
    // 0x209198: 0x9062001d  lbu         $v0, 0x1D($v1)
    ctx->pc = 0x209198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
    // 0x20919c: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x20919cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2091a0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x2091a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2091a4: 0x1821018  mult        $v0, $t4, $v0
    ctx->pc = 0x2091a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2091a8: 0x8dc402a0  lw          $a0, 0x2A0($t6)
    ctx->pc = 0x2091a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 672)));
    // 0x2091ac: 0x8dc502e0  lw          $a1, 0x2E0($t6)
    ctx->pc = 0x2091acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 736)));
    // 0x2091b0: 0x8dc60270  lw          $a2, 0x270($t6)
    ctx->pc = 0x2091b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 624)));
    // 0x2091b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2091b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2091b8: 0x80490008  lb          $t1, 0x8($v0)
    ctx->pc = 0x2091b8u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2091bc: 0x1241818  mult        $v1, $t1, $a0
    ctx->pc = 0x2091bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2091c0: 0x80490009  lb          $t1, 0x9($v0)
    ctx->pc = 0x2091c0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x2091c4: 0x1254818  mult        $t1, $t1, $a1
    ctx->pc = 0x2091c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x2091c8: 0x6a5021  addu        $t2, $v1, $t2
    ctx->pc = 0x2091c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x2091cc: 0x1495021  addu        $t2, $t2, $t1
    ctx->pc = 0x2091ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x2091d0: 0x8049000a  lb          $t1, 0xA($v0)
    ctx->pc = 0x2091d0u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2091d4: 0x1264818  mult        $t1, $t1, $a2
    ctx->pc = 0x2091d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x2091d8: 0x2922001f  slti        $v0, $t1, 0x1F
    ctx->pc = 0x2091d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2091dc: 0xe2480a  movz        $t1, $a3, $v0
    ctx->pc = 0x2091dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x2091e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2091E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2091E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2091E0u;
        // 0x2091e4: 0x1491021  addu        $v0, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2091E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2091E8u;
    // 0x2091e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2091e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2091ec: 0x8f85d8f8  lw          $a1, -0x2708($gp)
    ctx->pc = 0x2091ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2091f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2091f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2091f4: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x2091f4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2091f8: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x2091f8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2091fc: 0x8dc20010  lw          $v0, 0x10($t6)
    ctx->pc = 0x2091fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x209200: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x209200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x209204: 0x8dc60080  lw          $a2, 0x80($t6)
    ctx->pc = 0x209204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 128)));
    // 0x209208: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x209208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x20920c: 0x2cc4003c  sltiu       $a0, $a2, 0x3C
    ctx->pc = 0x20920cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x209210: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x209210u;
    {
        const bool branch_taken_0x209210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x209214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209210u;
        // 0x209214: 0x2782b  sltu        $t7, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209210) {
            ctx->pc = 0x209254u;
            goto label_209254;
        }
    }
    ctx->pc = 0x209218u;
    // 0x209218: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x209218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x20921c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20921cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x209220: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x209220u;
    {
        const bool branch_taken_0x209220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209220u;
        // 0x209224: 0x240d0004  addiu       $t5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209220) {
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    ctx->pc = 0x209228u;
    // 0x209228: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x209228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x20922c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20922cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209230: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209230u;
    {
        const bool branch_taken_0x209230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209230u;
        // 0x209234: 0x240d0003  addiu       $t5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209230) {
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    ctx->pc = 0x209238u;
    // 0x209238: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x209238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x20923c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20923cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209240: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x209240u;
    {
        const bool branch_taken_0x209240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209240) {
            ctx->pc = 0x209244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209240u;
            // 0x209244: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    ctx->pc = 0x209248u;
    // 0x209248: 0x24cdffae  addiu       $t5, $a2, -0x52
    ctx->pc = 0x209248u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x20924c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20924Cu;
    {
        const bool branch_taken_0x20924c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20924Cu;
        // 0x209250: 0x2dad0008  sltiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20924c) {
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    ctx->pc = 0x209254u;
label_209254:
    // 0x209254: 0x240d0005  addiu       $t5, $zero, 0x5
    ctx->pc = 0x209254u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_209258:
    // 0x209258: 0x8dca02c0  lw          $t2, 0x2C0($t6)
    ctx->pc = 0x209258u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 704)));
    // 0x20925c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x20925cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209260: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x209260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x209264: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x209264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x209268: 0x145001a  div         $zero, $t2, $a1
    ctx->pc = 0x209268u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20926c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20926cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209270: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x209270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x209274: 0x60c82d  daddu       $t9, $v1, $zero
    ctx->pc = 0x209274u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209278: 0x90440025  lbu         $a0, 0x25($v0)
    ctx->pc = 0x209278u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x20927c: 0x246344f8  addiu       $v1, $v1, 0x44F8
    ctx->pc = 0x20927cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17656));
    // 0x209280: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x209280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x209284: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209284u;
    {
        const bool branch_taken_0x209284 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x209284) {
            ctx->pc = 0x209288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209284u;
            // 0x209288: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20928Cu;
            goto label_20928c;
        }
    }
    ctx->pc = 0x20928Cu;
label_20928c:
    // 0x20928c: 0x8dc302b0  lw          $v1, 0x2B0($t6)
    ctx->pc = 0x20928cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 688)));
    // 0x209290: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x209290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x209294: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x209294u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209298: 0x8dc902d0  lw          $t1, 0x2D0($t6)
    ctx->pc = 0x209298u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 720)));
    // 0x20929c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x20929cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2092a0: 0x29270003  slti        $a3, $t1, 0x3
    ctx->pc = 0x2092a0u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2092a4: 0x4012  mflo        $t0
    ctx->pc = 0x2092a4u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x2092a8: 0x1a42018  mult        $a0, $t5, $a0
    ctx->pc = 0x2092a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2092ac: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2092acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2092b0: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x2092b0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2092b4: 0x1635818  mult        $t3, $t3, $v1
    ctx->pc = 0x2092b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2092b8: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x2092b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2092bc: 0x162600b  movn        $t4, $t3, $v0
    ctx->pc = 0x2092bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x2092c0: 0x808b0001  lb          $t3, 0x1($a0)
    ctx->pc = 0x2092c0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2092c4: 0x1685818  mult        $t3, $t3, $t0
    ctx->pc = 0x2092c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2092c8: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x2092c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2092cc: 0xc2580a  movz        $t3, $a2, $v0
    ctx->pc = 0x2092ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 6));
    // 0x2092d0: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x2092d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2092d4: 0x808b0002  lb          $t3, 0x2($a0)
    ctx->pc = 0x2092d4u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2092d8: 0x1695818  mult        $t3, $t3, $t1
    ctx->pc = 0x2092d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2092dc: 0x29620011  slti        $v0, $t3, 0x11
    ctx->pc = 0x2092dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2092e0: 0xa2580a  movz        $t3, $a1, $v0
    ctx->pc = 0x2092e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 5));
    // 0x2092e4: 0x14e00021  bnez        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x2092E4u;
    {
        const bool branch_taken_0x2092e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2092E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092E4u;
        // 0x2092e8: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2092e4) {
            ctx->pc = 0x20936Cu;
            goto label_20936c;
        }
    }
    ctx->pc = 0x2092ECu;
    // 0x2092ec: 0x149001a  div         $zero, $t2, $t1
    ctx->pc = 0x2092ecu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2092f0: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2092F0u;
    {
        const bool branch_taken_0x2092f0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2092f0) {
            ctx->pc = 0x2092F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2092F0u;
            // 0x2092f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2092F8u;
            goto label_2092f8;
        }
    }
    ctx->pc = 0x2092F8u;
label_2092f8:
    // 0x2092f8: 0x4012  mflo        $t0
    ctx->pc = 0x2092f8u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x2092fc: 0x2902000a  slti        $v0, $t0, 0xA
    ctx->pc = 0x2092fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x209300: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209300u;
    {
        const bool branch_taken_0x209300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209300u;
        // 0x209304: 0x2502fff6  addiu       $v0, $t0, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209300) {
            ctx->pc = 0x209310u;
            goto label_209310;
        }
    }
    ctx->pc = 0x209308u;
    // 0x209308: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x209308u;
    {
        const bool branch_taken_0x209308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209308u;
        // 0x20930c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209308) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209310u;
label_209310:
    // 0x209310: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x209310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x209314: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209314u;
    {
        const bool branch_taken_0x209314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209314u;
        // 0x209318: 0x2502fff4  addiu       $v0, $t0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209314) {
            ctx->pc = 0x209324u;
            goto label_209324;
        }
    }
    ctx->pc = 0x20931Cu;
    // 0x20931c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20931Cu;
    {
        const bool branch_taken_0x20931c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20931Cu;
        // 0x209320: 0x808b0003  lb          $t3, 0x3($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20931c) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209324u;
label_209324:
    // 0x209324: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x209324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x209328: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209328u;
    {
        const bool branch_taken_0x209328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209328u;
        // 0x20932c: 0x2502fff2  addiu       $v0, $t0, -0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967282));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209328) {
            ctx->pc = 0x209338u;
            goto label_209338;
        }
    }
    ctx->pc = 0x209330u;
    // 0x209330: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x209330u;
    {
        const bool branch_taken_0x209330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209330u;
        // 0x209334: 0x808b0004  lb          $t3, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209330) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209338u;
label_209338:
    // 0x209338: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x209338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x20933c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20933Cu;
    {
        const bool branch_taken_0x20933c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20933Cu;
        // 0x209340: 0x2502fff0  addiu       $v0, $t0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20933c) {
            ctx->pc = 0x20934Cu;
            goto label_20934c;
        }
    }
    ctx->pc = 0x209344u;
    // 0x209344: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209344u;
    {
        const bool branch_taken_0x209344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209344u;
        // 0x209348: 0x808b0005  lb          $t3, 0x5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209344) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x20934Cu;
label_20934c:
    // 0x20934c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x20934cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x209350: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209350u;
    {
        const bool branch_taken_0x209350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209350u;
        // 0x209354: 0x29020014  slti        $v0, $t0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209350) {
            ctx->pc = 0x209360u;
            goto label_209360;
        }
    }
    ctx->pc = 0x209358u;
    // 0x209358: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x209358u;
    {
        const bool branch_taken_0x209358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209358u;
        // 0x20935c: 0x808b0006  lb          $t3, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209358) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209360u;
label_209360:
    // 0x209360: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209360u;
    {
        const bool branch_taken_0x209360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209360) {
            ctx->pc = 0x209364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209360u;
            // 0x209364: 0x808b0007  lb          $t3, 0x7($a0) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209368u;
label_209368:
    // 0x209368: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x209368u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_20936c:
    // 0x20936c: 0x8dc60280  lw          $a2, 0x280($t6)
    ctx->pc = 0x20936cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 640)));
    // 0x209370: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x209370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209374: 0x26024468  addiu       $v0, $s0, 0x4468
    ctx->pc = 0x209374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17512));
    // 0x209378: 0x272444f8  addiu       $a0, $t9, 0x44F8
    ctx->pc = 0x209378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), 17656));
    // 0x20937c: 0xc5001a  div         $zero, $a2, $a1
    ctx->pc = 0x20937cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x209380: 0x90430025  lbu         $v1, 0x25($v0)
    ctx->pc = 0x209380u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x209384: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x209388: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x209388u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20938c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20938Cu;
    {
        const bool branch_taken_0x20938c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x20938c) {
            ctx->pc = 0x209390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20938Cu;
            // 0x209390: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209394u;
            goto label_209394;
        }
    }
    ctx->pc = 0x209394u;
label_209394:
    // 0x209394: 0x8dc402a0  lw          $a0, 0x2A0($t6)
    ctx->pc = 0x209394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 672)));
    // 0x209398: 0x8dc802e0  lw          $t0, 0x2E0($t6)
    ctx->pc = 0x209398u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 736)));
    // 0x20939c: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x20939cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2093a0: 0x8dc90270  lw          $t1, 0x270($t6)
    ctx->pc = 0x2093a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 624)));
    // 0x2093a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2093a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2093a8: 0x3012  mflo        $a2
    ctx->pc = 0x2093a8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2093ac: 0x1e25818  mult        $t3, $t7, $v0
    ctx->pc = 0x2093acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2093b0: 0x1a31818  mult        $v1, $t5, $v1
    ctx->pc = 0x2093b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2093b4: 0x1781021  addu        $v0, $t3, $t8
    ctx->pc = 0x2093b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 24)));
    // 0x2093b8: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x2093b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2093bc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2093bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2093c0: 0x806b0008  lb          $t3, 0x8($v1)
    ctx->pc = 0x2093c0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2093c4: 0x1641018  mult        $v0, $t3, $a0
    ctx->pc = 0x2093c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2093c8: 0x806b0009  lb          $t3, 0x9($v1)
    ctx->pc = 0x2093c8u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x2093cc: 0x1685818  mult        $t3, $t3, $t0
    ctx->pc = 0x2093ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2093d0: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x2093d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x2093d4: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x2093d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2093d8: 0x806b000a  lb          $t3, 0xA($v1)
    ctx->pc = 0x2093d8u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2093dc: 0x1695818  mult        $t3, $t3, $t1
    ctx->pc = 0x2093dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2093e0: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x2093e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2093e4: 0x142580a  movz        $t3, $t2, $v0
    ctx->pc = 0x2093e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 10));
    // 0x2093e8: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x2093e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2093ec: 0x806b000c  lb          $t3, 0xC($v1)
    ctx->pc = 0x2093ecu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2093f0: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x2093f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2093f4: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x2093f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2093f8: 0x142580a  movz        $t3, $t2, $v0
    ctx->pc = 0x2093f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 10));
    // 0x2093fc: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x2093fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x209400: 0x806b000b  lb          $t3, 0xB($v1)
    ctx->pc = 0x209400u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x209404: 0x1655818  mult        $t3, $t3, $a1
    ctx->pc = 0x209404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x209408: 0x18b1021  addu        $v0, $t4, $t3
    ctx->pc = 0x209408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x20940c: 0x3e00008  jr          $ra
    ctx->pc = 0x20940Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20940Cu;
        // 0x209410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20940Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209414u;
    // 0x209414: 0x0  nop
    ctx->pc = 0x209414u;
    // NOP
    // 0x209418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x209418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20941c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20941cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209420: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x209420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x209424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x209424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x209428: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x209428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20942c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20942cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209430: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x209430u;
    SET_GPR_U32(ctx, 31, 0x209438u);
    ctx->pc = 0x209434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209430u;
    // 0x209434: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x209430u, 0x209438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209438u;
label_209438:
    // 0x209438: 0x8f84d8f8  lw          $a0, -0x2708($gp)
    ctx->pc = 0x209438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20943c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x20943cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209440: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x209440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x209444: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x209444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209448: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x209448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x20944c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x20944cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x209450: 0x2cc5003c  sltiu       $a1, $a2, 0x3C
    ctx->pc = 0x209450u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x209454: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x209454u;
    {
        const bool branch_taken_0x209454 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x209458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209454u;
        // 0x209458: 0x2702b  sltu        $t6, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209454) {
            ctx->pc = 0x209498u;
            goto label_209498;
        }
    }
    ctx->pc = 0x20945Cu;
    // 0x20945c: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x20945cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x209460: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x209460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x209464: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x209464u;
    {
        const bool branch_taken_0x209464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209464u;
        // 0x209468: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209464) {
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x20946Cu;
    // 0x20946c: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x20946cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x209470: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209474: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209474u;
    {
        const bool branch_taken_0x209474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209474u;
        // 0x209478: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209474) {
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x20947Cu;
    // 0x20947c: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x20947cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x209480: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209484: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x209484u;
    {
        const bool branch_taken_0x209484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209484) {
            ctx->pc = 0x209488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209484u;
            // 0x209488: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x20948Cu;
    // 0x20948c: 0x24c8ffae  addiu       $t0, $a2, -0x52
    ctx->pc = 0x20948cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x209490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x209490u;
    {
        const bool branch_taken_0x209490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209490u;
        // 0x209494: 0x2d080008  sltiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209490) {
            ctx->pc = 0x20949Cu;
            goto label_20949c;
        }
    }
    ctx->pc = 0x209498u;
label_209498:
    // 0x209498: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x209498u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_20949c:
    // 0x20949c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x20949cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2094a0: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2094a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2094a4: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x2094a4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094a8: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x2094a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094ac: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x2094acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x2094b0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2094b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2094b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2094b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2094b8: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x2094b8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094bc: 0x90650005  lbu         $a1, 0x5($v1)
    ctx->pc = 0x2094bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2094c0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2094c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x2094c4: 0x248444f8  addiu       $a0, $a0, 0x44F8
    ctx->pc = 0x2094c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17656));
    // 0x2094c8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x2094c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094cc: 0x1052818  mult        $a1, $t0, $a1
    ctx->pc = 0x2094ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2094d0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2094d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2094d4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2094d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2094d8: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2094d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2094dc: 0x1c31818  mult        $v1, $t6, $v1
    ctx->pc = 0x2094dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2094e0: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x2094e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2094e4: 0x8e0401e0  lw          $a0, 0x1E0($s0)
    ctx->pc = 0x2094e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x2094e8: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2094e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2094ec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x2094ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2094f0: 0x80c50003  lb          $a1, 0x3($a2)
    ctx->pc = 0x2094f0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x2094f4: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x2094f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2094f8: 0xa45818  mult        $t3, $a1, $a0
    ctx->pc = 0x2094f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2094fc: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x2094fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x209500: 0x80c50000  lb          $a1, 0x0($a2)
    ctx->pc = 0x209500u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x209504: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x209504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x209508: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x209508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x20950c: 0x8ce4001c  lw          $a0, 0x1C($a3)
    ctx->pc = 0x20950cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x209510: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x209510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x209514: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x209514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x209518: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x209518u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x20951c: 0x80c50001  lb          $a1, 0x1($a2)
    ctx->pc = 0x20951cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x209520: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x209520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x209524: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x209524u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x209528: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x209528u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x20952c: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x20952cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x209530: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x209530u;
    {
        const bool branch_taken_0x209530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209530u;
        // 0x209534: 0x1655821  addu        $t3, $t3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209530) {
            ctx->pc = 0x2095B0u;
            goto label_2095b0;
        }
    }
    ctx->pc = 0x209538u;
    // 0x209538: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x209538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x20953c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x20953cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x209540: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209540u;
    {
        const bool branch_taken_0x209540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209540u;
        // 0x209544: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209540) {
            ctx->pc = 0x209550u;
            goto label_209550;
        }
    }
    ctx->pc = 0x209548u;
    // 0x209548: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x209548u;
    {
        const bool branch_taken_0x209548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209548u;
        // 0x20954c: 0x80c50004  lb          $a1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209548) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209550u;
label_209550:
    // 0x209550: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209550u;
    {
        const bool branch_taken_0x209550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209550u;
        // 0x209554: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209550) {
            ctx->pc = 0x209560u;
            goto label_209560;
        }
    }
    ctx->pc = 0x209558u;
    // 0x209558: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x209558u;
    {
        const bool branch_taken_0x209558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209558u;
        // 0x20955c: 0x80c50005  lb          $a1, 0x5($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209558) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209560u;
label_209560:
    // 0x209560: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209560u;
    {
        const bool branch_taken_0x209560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209560u;
        // 0x209564: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209560) {
            ctx->pc = 0x209570u;
            goto label_209570;
        }
    }
    ctx->pc = 0x209568u;
    // 0x209568: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x209568u;
    {
        const bool branch_taken_0x209568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209568u;
        // 0x20956c: 0x80c50006  lb          $a1, 0x6($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209568) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209570u;
label_209570:
    // 0x209570: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209570u;
    {
        const bool branch_taken_0x209570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209570u;
        // 0x209574: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209570) {
            ctx->pc = 0x209580u;
            goto label_209580;
        }
    }
    ctx->pc = 0x209578u;
    // 0x209578: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x209578u;
    {
        const bool branch_taken_0x209578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209578u;
        // 0x20957c: 0x80c50007  lb          $a1, 0x7($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209578) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209580u;
label_209580:
    // 0x209580: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209580u;
    {
        const bool branch_taken_0x209580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209580u;
        // 0x209584: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209580) {
            ctx->pc = 0x209590u;
            goto label_209590;
        }
    }
    ctx->pc = 0x209588u;
    // 0x209588: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209588u;
    {
        const bool branch_taken_0x209588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209588u;
        // 0x20958c: 0x80c50008  lb          $a1, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209588) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209590u;
label_209590:
    // 0x209590: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209590u;
    {
        const bool branch_taken_0x209590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209590u;
        // 0x209594: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209590) {
            ctx->pc = 0x2095A0u;
            goto label_2095a0;
        }
    }
    ctx->pc = 0x209598u;
    // 0x209598: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x209598u;
    {
        const bool branch_taken_0x209598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20959Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209598u;
        // 0x20959c: 0x80c50009  lb          $a1, 0x9($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209598) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x2095A0u;
label_2095a0:
    // 0x2095a0: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2095A0u;
    {
        const bool branch_taken_0x2095a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2095a0) {
            ctx->pc = 0x2095A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2095A0u;
            // 0x2095a4: 0x80c5000b  lb          $a1, 0xB($a2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x2095A8u;
    // 0x2095a8: 0x80c5000a  lb          $a1, 0xA($a2)
    ctx->pc = 0x2095a8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
label_2095ac:
    // 0x2095ac: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x2095acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
label_2095b0:
    // 0x2095b0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2095b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2095b4: 0x1c21818  mult        $v1, $t6, $v0
    ctx->pc = 0x2095b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2095b8: 0x6f1021  addu        $v0, $v1, $t7
    ctx->pc = 0x2095b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2095bc: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x2095bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2095c0: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x2095c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2095c4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2095C4u;
    {
        const bool branch_taken_0x2095c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095C4u;
        // 0x2095c8: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095c4) {
            ctx->pc = 0x2095F0u;
            goto label_2095f0;
        }
    }
    ctx->pc = 0x2095CCu;
    // 0x2095cc: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2095ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2095d0: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2095d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2095d4: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2095d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2095d8: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2095d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2095dc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2095dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2095e0: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2095e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2095e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2095e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2095e8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2095E8u;
    {
        const bool branch_taken_0x2095e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095E8u;
        // 0x2095ec: 0x8045000c  lb          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095e8) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x2095F0u;
label_2095f0:
    // 0x2095f0: 0x2c82000f  sltiu       $v0, $a0, 0xF
    ctx->pc = 0x2095f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2095f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2095F4u;
    {
        const bool branch_taken_0x2095f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095F4u;
        // 0x2095f8: 0x1431821  addu        $v1, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095f4) {
            ctx->pc = 0x20961Cu;
            goto label_20961c;
        }
    }
    ctx->pc = 0x2095FCu;
    // 0x2095fc: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2095fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x209600: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209604: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209604u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209608: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20960c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20960cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209610: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209614: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x209614u;
    {
        const bool branch_taken_0x209614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209614u;
        // 0x209618: 0x8045000d  lb          $a1, 0xD($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209614) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x20961Cu;
label_20961c:
    // 0x20961c: 0x2c820016  sltiu       $v0, $a0, 0x16
    ctx->pc = 0x20961cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x209620: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209620u;
    {
        const bool branch_taken_0x209620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209620u;
        // 0x209624: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209620) {
            ctx->pc = 0x20964Cu;
            goto label_20964c;
        }
    }
    ctx->pc = 0x209628u;
    // 0x209628: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20962c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x20962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x209630: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209634: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209634u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209638: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20963c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20963cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209640: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209644: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x209644u;
    {
        const bool branch_taken_0x209644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209644u;
        // 0x209648: 0x8045000e  lb          $a1, 0xE($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209644) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x20964Cu;
label_20964c:
    // 0x20964c: 0x2c820024  sltiu       $v0, $a0, 0x24
    ctx->pc = 0x20964cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x209650: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209650u;
    {
        const bool branch_taken_0x209650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209650u;
        // 0x209654: 0x25a444f8  addiu       $a0, $t5, 0x44F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209650) {
            ctx->pc = 0x209678u;
            goto label_209678;
        }
    }
    ctx->pc = 0x209658u;
    // 0x209658: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x209658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x20965c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20965cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209660: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209664: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209668: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20966c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20966cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209670: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x209670u;
    {
        const bool branch_taken_0x209670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209670u;
        // 0x209674: 0x8045000f  lb          $a1, 0xF($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209670) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x209678u;
label_209678:
    // 0x209678: 0x25834468  addiu       $v1, $t4, 0x4468
    ctx->pc = 0x209678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
    // 0x20967c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x20967cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x209680: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209684: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209684u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209688: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20968c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20968cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209690: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209694: 0x80450010  lb          $a1, 0x10($v0)
    ctx->pc = 0x209694u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
label_209698:
    // 0x209698: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x20969c: 0x1c21818  mult        $v1, $t6, $v0
    ctx->pc = 0x20969cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2096a0: 0x6f1021  addu        $v0, $v1, $t7
    ctx->pc = 0x2096a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x2096a4: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x2096a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2096a8: 0x28830033  slti        $v1, $a0, 0x33
    ctx->pc = 0x2096a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x2096ac: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2096ACu;
    {
        const bool branch_taken_0x2096ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2096B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096ACu;
        // 0x2096b0: 0x1655821  addu        $t3, $t3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096ac) {
            ctx->pc = 0x2096DCu;
            goto label_2096dc;
        }
    }
    ctx->pc = 0x2096B4u;
    // 0x2096b4: 0x25834468  addiu       $v1, $t4, 0x4468
    ctx->pc = 0x2096b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
    // 0x2096b8: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2096b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2096bc: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2096bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2096c0: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2096c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2096c4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2096c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2096c8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2096c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2096cc: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2096ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2096d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2096d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2096d4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2096D4u;
    {
        const bool branch_taken_0x2096d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2096D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096D4u;
        // 0x2096d8: 0x80450011  lb          $a1, 0x11($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096d4) {
            ctx->pc = 0x209788u;
            goto label_209788;
        }
    }
    ctx->pc = 0x2096DCu;
label_2096dc:
    // 0x2096dc: 0x28820097  slti        $v0, $a0, 0x97
    ctx->pc = 0x2096dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x2096e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2096E0u;
    {
        const bool branch_taken_0x2096e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2096E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096E0u;
        // 0x2096e4: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096e0) {
            ctx->pc = 0x20970Cu;
            goto label_20970c;
        }
    }
    ctx->pc = 0x2096E8u;
    // 0x2096e8: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2096e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2096ec: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2096ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2096f0: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2096f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2096f4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2096f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2096f8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2096f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2096fc: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2096fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209700: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209704: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x209704u;
    {
        const bool branch_taken_0x209704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209704u;
        // 0x209708: 0x80450012  lb          $a1, 0x12($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209704) {
            ctx->pc = 0x209788u;
            goto label_209788;
        }
    }
    ctx->pc = 0x20970Cu;
label_20970c:
    // 0x20970c: 0x288200fb  slti        $v0, $a0, 0xFB
    ctx->pc = 0x20970cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)251) ? 1 : 0);
    // 0x209710: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209710u;
    {
        const bool branch_taken_0x209710 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209710u;
        // 0x209714: 0x1431821  addu        $v1, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209710) {
            ctx->pc = 0x209738u;
            goto label_209738;
        }
    }
    ctx->pc = 0x209718u;
    // 0x209718: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20971c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20971cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209720: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209724: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209728: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20972c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20972cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209730: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x209730u;
    {
        const bool branch_taken_0x209730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209730u;
        // 0x209734: 0x80450013  lb          $a1, 0x13($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209730) {
            ctx->pc = 0x209788u;
            goto label_209788;
        }
    }
    ctx->pc = 0x209738u;
label_209738:
    // 0x209738: 0x2882015f  slti        $v0, $a0, 0x15F
    ctx->pc = 0x209738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)351) ? 1 : 0);
    // 0x20973c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20973Cu;
    {
        const bool branch_taken_0x20973c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20973Cu;
        // 0x209740: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20973c) {
            ctx->pc = 0x209768u;
            goto label_209768;
        }
    }
    ctx->pc = 0x209744u;
    // 0x209744: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x209748: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x209748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x20974c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20974cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209750: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209750u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209754: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209758: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20975c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20975cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209760: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x209760u;
    {
        const bool branch_taken_0x209760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209760u;
        // 0x209764: 0x80450014  lb          $a1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209760) {
            ctx->pc = 0x209788u;
            goto label_209788;
        }
    }
    ctx->pc = 0x209768u;
label_209768:
    // 0x209768: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20976c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x20976cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x209770: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209774: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209778: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20977c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20977cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209780: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209784: 0x80450015  lb          $a1, 0x15($v0)
    ctx->pc = 0x209784u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
label_209788:
    // 0x209788: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x20978c: 0x1c21818  mult        $v1, $t6, $v0
    ctx->pc = 0x20978cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x209790: 0x6f1021  addu        $v0, $v1, $t7
    ctx->pc = 0x209790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x209794: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x209794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x209798: 0x28830006  slti        $v1, $a0, 0x6
    ctx->pc = 0x209798u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x20979c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20979Cu;
    {
        const bool branch_taken_0x20979c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2097A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20979Cu;
        // 0x2097a0: 0x1655821  addu        $t3, $t3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20979c) {
            ctx->pc = 0x2097CCu;
            goto label_2097cc;
        }
    }
    ctx->pc = 0x2097A4u;
    // 0x2097a4: 0x25834468  addiu       $v1, $t4, 0x4468
    ctx->pc = 0x2097a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
    // 0x2097a8: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2097a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2097ac: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2097acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2097b0: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2097b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2097b4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2097b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2097b8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2097b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2097bc: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2097bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2097c0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2097c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2097c4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2097C4u;
    {
        const bool branch_taken_0x2097c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2097C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097C4u;
        // 0x2097c8: 0x80450016  lb          $a1, 0x16($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2097c4) {
            ctx->pc = 0x209888u;
            goto label_209888;
        }
    }
    ctx->pc = 0x2097CCu;
label_2097cc:
    // 0x2097cc: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x2097ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2097d0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2097D0u;
    {
        const bool branch_taken_0x2097d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2097D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097D0u;
        // 0x2097d4: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2097d0) {
            ctx->pc = 0x2097FCu;
            goto label_2097fc;
        }
    }
    ctx->pc = 0x2097D8u;
    // 0x2097d8: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x2097d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x2097dc: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x2097dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x2097e0: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x2097e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x2097e4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x2097e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x2097e8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2097e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2097ec: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x2097ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2097f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2097f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2097f4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2097F4u;
    {
        const bool branch_taken_0x2097f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2097F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097F4u;
        // 0x2097f8: 0x80450017  lb          $a1, 0x17($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2097f4) {
            ctx->pc = 0x209888u;
            goto label_209888;
        }
    }
    ctx->pc = 0x2097FCu;
label_2097fc:
    // 0x2097fc: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x2097fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x209800: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209800u;
    {
        const bool branch_taken_0x209800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209800u;
        // 0x209804: 0x1431821  addu        $v1, $t2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209800) {
            ctx->pc = 0x209828u;
            goto label_209828;
        }
    }
    ctx->pc = 0x209808u;
    // 0x209808: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20980c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20980cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209810: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209814: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209818: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20981c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20981cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209820: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x209820u;
    {
        const bool branch_taken_0x209820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209820u;
        // 0x209824: 0x80450018  lb          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209820) {
            ctx->pc = 0x209888u;
            goto label_209888;
        }
    }
    ctx->pc = 0x209828u;
label_209828:
    // 0x209828: 0x28820019  slti        $v0, $a0, 0x19
    ctx->pc = 0x209828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x20982c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20982Cu;
    {
        const bool branch_taken_0x20982c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20982Cu;
        // 0x209830: 0x25834468  addiu       $v1, $t4, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20982c) {
            ctx->pc = 0x209858u;
            goto label_209858;
        }
    }
    ctx->pc = 0x209834u;
    // 0x209834: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x209838: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x209838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x20983c: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x20983cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209840: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209844: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209848: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x209848u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20984c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20984cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209850: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x209850u;
    {
        const bool branch_taken_0x209850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209850u;
        // 0x209854: 0x80450019  lb          $a1, 0x19($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209850) {
            ctx->pc = 0x209888u;
            goto label_209888;
        }
    }
    ctx->pc = 0x209858u;
label_209858:
    // 0x209858: 0x28820023  slti        $v0, $a0, 0x23
    ctx->pc = 0x209858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x20985c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20985Cu;
    {
        const bool branch_taken_0x20985c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20985Cu;
        // 0x209860: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20985c) {
            ctx->pc = 0x20988Cu;
            goto label_20988c;
        }
    }
    ctx->pc = 0x209864u;
    // 0x209864: 0x25834468  addiu       $v1, $t4, 0x4468
    ctx->pc = 0x209864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 17512));
    // 0x209868: 0x25a444f8  addiu       $a0, $t5, 0x44F8
    ctx->pc = 0x209868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 17656));
    // 0x20986c: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x20986cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x209870: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x209870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x209874: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209874u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209878: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20987c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x20987cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209880: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209884: 0x8045001a  lb          $a1, 0x1A($v0)
    ctx->pc = 0x209884u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
label_209888:
    // 0x209888: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x209888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20988c:
    // 0x20988c: 0x1651021  addu        $v0, $t3, $a1
    ctx->pc = 0x20988cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x209890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209894: 0x3e00008  jr          $ra
    ctx->pc = 0x209894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209894u;
        // 0x209898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20989Cu;
    // 0x20989c: 0x0  nop
    ctx->pc = 0x20989cu;
    // NOP
    // 0x2098a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2098a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2098a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2098a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2098a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2098a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2098ac: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2098acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x2098b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2098b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2098b4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2098b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2098b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2098b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2098bc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2098bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2098c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2098c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2098c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2098c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2098c8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2098c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2098cc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2098ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2098d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2098d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2098d4: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x2098D4u;
    SET_GPR_U32(ctx, 31, 0x2098DCu);
    ctx->pc = 0x2098D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2098D4u;
    // 0x2098d8: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x2098D4u, 0x2098DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2098DCu;
label_2098dc:
    // 0x2098dc: 0x8f84d8f8  lw          $a0, -0x2708($gp)
    ctx->pc = 0x2098dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2098e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2098e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2098e4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2098e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2098e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2098e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2098ec: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x2098ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x2098f0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2098f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2098f4: 0x2cc5003c  sltiu       $a1, $a2, 0x3C
    ctx->pc = 0x2098f4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x2098f8: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2098F8u;
    {
        const bool branch_taken_0x2098f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2098FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2098F8u;
        // 0x2098fc: 0x2c570001  sltiu       $s7, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2098f8) {
            ctx->pc = 0x20993Cu;
            goto label_20993c;
        }
    }
    ctx->pc = 0x209900u;
    // 0x209900: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x209900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x209904: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x209904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x209908: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x209908u;
    {
        const bool branch_taken_0x209908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209908u;
        // 0x20990c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209908) {
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x209910u;
    // 0x209910: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x209910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x209914: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209918: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209918u;
    {
        const bool branch_taken_0x209918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209918u;
        // 0x20991c: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209918) {
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x209920u;
    // 0x209920: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x209920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x209924: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209928: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x209928u;
    {
        const bool branch_taken_0x209928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209928) {
            ctx->pc = 0x20992Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209928u;
            // 0x20992c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x209930u;
    // 0x209930: 0x24d1ffae  addiu       $s1, $a2, -0x52
    ctx->pc = 0x209930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x209934: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x209934u;
    {
        const bool branch_taken_0x209934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209934u;
        // 0x209938: 0x2e310008  sltiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209934) {
            ctx->pc = 0x209940u;
            goto label_209940;
        }
    }
    ctx->pc = 0x20993Cu;
label_20993c:
    // 0x20993c: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x20993cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_209940:
    // 0x209940: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x209940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x209944: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x209944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x209948: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x209948u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20994c: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x20994cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209950: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x209950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x209954: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x209954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x209958: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x209958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20995c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x20995cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209960: 0x90650005  lbu         $a1, 0x5($v1)
    ctx->pc = 0x209960u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209964: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x209964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x209968: 0x248444f8  addiu       $a0, $a0, 0x44F8
    ctx->pc = 0x209968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17656));
    // 0x20996c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x20996cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209970: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x209970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x209974: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x209974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x209978: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x209978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20997c: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x20997cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x209980: 0x8e0302b0  lw          $v1, 0x2B0($s0)
    ctx->pc = 0x209980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 688)));
    // 0x209984: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x209984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x209988: 0x8e020270  lw          $v0, 0x270($s0)
    ctx->pc = 0x209988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 624)));
    // 0x20998c: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x20998cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x209990: 0xc5c821  addu        $t9, $a2, $a1
    ctx->pc = 0x209990u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x209994: 0x8e070220  lw          $a3, 0x220($s0)
    ctx->pc = 0x209994u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 544)));
    // 0x209998: 0x83380000  lb          $t8, 0x0($t9)
    ctx->pc = 0x209998u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x20999c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20999cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2099a0: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x2099a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2099a4: 0x8e050230  lw          $a1, 0x230($s0)
    ctx->pc = 0x2099a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x2099a8: 0x302c018  mult        $t8, $t8, $v0
    ctx->pc = 0x2099a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x2099ac: 0x2e31818  mult        $v1, $s7, $v1
    ctx->pc = 0x2099acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2099b0: 0x8e060280  lw          $a2, 0x280($s0)
    ctx->pc = 0x2099b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x2099b4: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x2099b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2099b8: 0x8e0802c0  lw          $t0, 0x2C0($s0)
    ctx->pc = 0x2099b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 704)));
    // 0x2099bc: 0x8e090250  lw          $t1, 0x250($s0)
    ctx->pc = 0x2099bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 592)));
    // 0x2099c0: 0x2b020029  slti        $v0, $t8, 0x29
    ctx->pc = 0x2099c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x2099c4: 0x8e0a0260  lw          $t2, 0x260($s0)
    ctx->pc = 0x2099c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
    // 0x2099c8: 0x302900b  movn        $s2, $t8, $v0
    ctx->pc = 0x2099c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 24));
    // 0x2099cc: 0x8e0b0240  lw          $t3, 0x240($s0)
    ctx->pc = 0x2099ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
    // 0x2099d0: 0x83380001  lb          $t8, 0x1($t9)
    ctx->pc = 0x2099d0u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 1)));
    // 0x2099d4: 0x8f82d8f8  lw          $v0, -0x2708($gp)
    ctx->pc = 0x2099d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2099d8: 0x307c018  mult        $t8, $t8, $a3
    ctx->pc = 0x2099d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x2099dc: 0x8e0d0290  lw          $t5, 0x290($s0)
    ctx->pc = 0x2099dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 656)));
    // 0x2099e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2099e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2099e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2099e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2099e8: 0x8e0e02a0  lw          $t6, 0x2A0($s0)
    ctx->pc = 0x2099e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 672)));
    // 0x2099ec: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x2099ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2099f0: 0x2b02001a  slti        $v0, $t8, 0x1A
    ctx->pc = 0x2099f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x2099f4: 0x82c00a  movz        $t8, $a0, $v0
    ctx->pc = 0x2099f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 4));
    // 0x2099f8: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x2099f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x2099fc: 0x83380002  lb          $t8, 0x2($t9)
    ctx->pc = 0x2099fcu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 2)));
    // 0x209a00: 0x305c018  mult        $t8, $t8, $a1
    ctx->pc = 0x209a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a04: 0x2b02001a  slti        $v0, $t8, 0x1A
    ctx->pc = 0x209a04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x209a08: 0x82c00a  movz        $t8, $a0, $v0
    ctx->pc = 0x209a08u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 4));
    // 0x209a0c: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a10: 0x83380003  lb          $t8, 0x3($t9)
    ctx->pc = 0x209a10u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 3)));
    // 0x209a14: 0x306c018  mult        $t8, $t8, $a2
    ctx->pc = 0x209a14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a18: 0x2b02001a  slti        $v0, $t8, 0x1A
    ctx->pc = 0x209a18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x209a1c: 0x82c00a  movz        $t8, $a0, $v0
    ctx->pc = 0x209a1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 4));
    // 0x209a20: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a24: 0x83380004  lb          $t8, 0x4($t9)
    ctx->pc = 0x209a24u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 4)));
    // 0x209a28: 0x308c018  mult        $t8, $t8, $t0
    ctx->pc = 0x209a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a2c: 0x2b02001f  slti        $v0, $t8, 0x1F
    ctx->pc = 0x209a2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x209a30: 0x1e2c00a  movz        $t8, $t7, $v0
    ctx->pc = 0x209a30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 15));
    // 0x209a34: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a38: 0x83380005  lb          $t8, 0x5($t9)
    ctx->pc = 0x209a38u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 5)));
    // 0x209a3c: 0x309c018  mult        $t8, $t8, $t1
    ctx->pc = 0x209a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a40: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a44: 0x83380006  lb          $t8, 0x6($t9)
    ctx->pc = 0x209a44u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 6)));
    // 0x209a48: 0x30ac018  mult        $t8, $t8, $t2
    ctx->pc = 0x209a48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a4c: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a50: 0x83380007  lb          $t8, 0x7($t9)
    ctx->pc = 0x209a50u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 7)));
    // 0x209a54: 0x30bc018  mult        $t8, $t8, $t3
    ctx->pc = 0x209a54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a58: 0x2b02000b  slti        $v0, $t8, 0xB
    ctx->pc = 0x209a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x209a5c: 0x182c00a  movz        $t8, $t4, $v0
    ctx->pc = 0x209a5cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 12));
    // 0x209a60: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a64: 0x83380008  lb          $t8, 0x8($t9)
    ctx->pc = 0x209a64u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 8)));
    // 0x209a68: 0x30dc018  mult        $t8, $t8, $t5
    ctx->pc = 0x209a68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a6c: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209a6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209a70: 0x83380009  lb          $t8, 0x9($t9)
    ctx->pc = 0x209a70u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 9)));
    // 0x209a74: 0x30ec018  mult        $t8, $t8, $t6
    ctx->pc = 0x209a74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209a78: 0x2b02000b  slti        $v0, $t8, 0xB
    ctx->pc = 0x209a78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 24) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x209a7c: 0x182c00a  movz        $t8, $t4, $v0
    ctx->pc = 0x209a7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 24, GPR_VEC(ctx, 12));
    // 0x209a80: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x209A80u;
    {
        const bool branch_taken_0x209a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x209A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A80u;
        // 0x209a84: 0x2589021  addu        $s2, $s2, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a80) {
            ctx->pc = 0x209A90u;
            goto label_209a90;
        }
    }
    ctx->pc = 0x209A88u;
    // 0x209a88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x209A88u;
    {
        const bool branch_taken_0x209a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A88u;
        // 0x209a8c: 0x8338000a  lb          $t8, 0xA($t9) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a88) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209A90u;
label_209a90:
    // 0x209a90: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x209a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x209a94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209A94u;
    {
        const bool branch_taken_0x209a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A94u;
        // 0x209a98: 0x2c62000f  sltiu       $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a94) {
            ctx->pc = 0x209AA4u;
            goto label_209aa4;
        }
    }
    ctx->pc = 0x209A9Cu;
    // 0x209a9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x209A9Cu;
    {
        const bool branch_taken_0x209a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A9Cu;
        // 0x209aa0: 0x8338000b  lb          $t8, 0xB($t9) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a9c) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209AA4u;
label_209aa4:
    // 0x209aa4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209AA4u;
    {
        const bool branch_taken_0x209aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AA4u;
        // 0x209aa8: 0x2c62001d  sltiu       $v0, $v1, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209aa4) {
            ctx->pc = 0x209AB4u;
            goto label_209ab4;
        }
    }
    ctx->pc = 0x209AACu;
    // 0x209aac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209AACu;
    {
        const bool branch_taken_0x209aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AACu;
        // 0x209ab0: 0x8338000c  lb          $t8, 0xC($t9) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209aac) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209AB4u;
label_209ab4:
    // 0x209ab4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209AB4u;
    {
        const bool branch_taken_0x209ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AB4u;
        // 0x209ab8: 0x2c620024  sltiu       $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ab4) {
            ctx->pc = 0x209AC4u;
            goto label_209ac4;
        }
    }
    ctx->pc = 0x209ABCu;
    // 0x209abc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x209ABCu;
    {
        const bool branch_taken_0x209abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209ABCu;
        // 0x209ac0: 0x8338000d  lb          $t8, 0xD($t9) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209abc) {
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209AC4u;
label_209ac4:
    // 0x209ac4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x209AC4u;
    {
        const bool branch_taken_0x209ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209ac4) {
            ctx->pc = 0x209AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209AC4u;
            // 0x209ac8: 0x8338000f  lb          $t8, 0xF($t9) (Delay Slot)
            SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209AD0u;
            goto label_209ad0;
        }
    }
    ctx->pc = 0x209ACCu;
    // 0x209acc: 0x8338000e  lb          $t8, 0xE($t9)
    ctx->pc = 0x209accu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 25), 14)));
label_209ad0:
    // 0x209ad0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x209ad4: 0x2e21818  mult        $v1, $s7, $v0
    ctx->pc = 0x209ad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x209ad8: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x209ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x209adc: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x209adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x209ae0: 0x28830033  slti        $v1, $a0, 0x33
    ctx->pc = 0x209ae0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x209ae4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x209AE4u;
    {
        const bool branch_taken_0x209ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x209AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209AE4u;
        // 0x209ae8: 0x2589021  addu        $s2, $s2, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ae4) {
            ctx->pc = 0x209B14u;
            goto label_209b14;
        }
    }
    ctx->pc = 0x209AECu;
    // 0x209aec: 0x26c34468  addiu       $v1, $s6, 0x4468
    ctx->pc = 0x209aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
    // 0x209af0: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209af4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209af8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209afc: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209afcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b00: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209b04: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209b04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209b08: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209b0c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x209B0Cu;
    {
        const bool branch_taken_0x209b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B0Cu;
        // 0x209b10: 0x80580010  lb          $t8, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b0c) {
            ctx->pc = 0x209BC0u;
            goto label_209bc0;
        }
    }
    ctx->pc = 0x209B14u;
label_209b14:
    // 0x209b14: 0x28820097  slti        $v0, $a0, 0x97
    ctx->pc = 0x209b14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)151) ? 1 : 0);
    // 0x209b18: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209B18u;
    {
        const bool branch_taken_0x209b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B18u;
        // 0x209b1c: 0x26c34468  addiu       $v1, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b18) {
            ctx->pc = 0x209B44u;
            goto label_209b44;
        }
    }
    ctx->pc = 0x209B20u;
    // 0x209b20: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209b24: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209b28: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209b2c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209b2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b30: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209b34: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209b34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209b38: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209b3c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x209B3Cu;
    {
        const bool branch_taken_0x209b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B3Cu;
        // 0x209b40: 0x80580011  lb          $t8, 0x11($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b3c) {
            ctx->pc = 0x209BC0u;
            goto label_209bc0;
        }
    }
    ctx->pc = 0x209B44u;
label_209b44:
    // 0x209b44: 0x288200fb  slti        $v0, $a0, 0xFB
    ctx->pc = 0x209b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)251) ? 1 : 0);
    // 0x209b48: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209B48u;
    {
        const bool branch_taken_0x209b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B48u;
        // 0x209b4c: 0x2831821  addu        $v1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b48) {
            ctx->pc = 0x209B70u;
            goto label_209b70;
        }
    }
    ctx->pc = 0x209B50u;
    // 0x209b50: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209b54: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209b58: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b5c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209b60: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209b60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209b64: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209b68: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x209B68u;
    {
        const bool branch_taken_0x209b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B68u;
        // 0x209b6c: 0x80580012  lb          $t8, 0x12($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b68) {
            ctx->pc = 0x209BC0u;
            goto label_209bc0;
        }
    }
    ctx->pc = 0x209B70u;
label_209b70:
    // 0x209b70: 0x2882015f  slti        $v0, $a0, 0x15F
    ctx->pc = 0x209b70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)351) ? 1 : 0);
    // 0x209b74: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209B74u;
    {
        const bool branch_taken_0x209b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B74u;
        // 0x209b78: 0x26c34468  addiu       $v1, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b74) {
            ctx->pc = 0x209BA0u;
            goto label_209ba0;
        }
    }
    ctx->pc = 0x209B7Cu;
    // 0x209b7c: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209b80: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209b84: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209b88: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209b88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209b8c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209b90: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209b94: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209b98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x209B98u;
    {
        const bool branch_taken_0x209b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209B98u;
        // 0x209b9c: 0x80580013  lb          $t8, 0x13($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209b98) {
            ctx->pc = 0x209BC0u;
            goto label_209bc0;
        }
    }
    ctx->pc = 0x209BA0u;
label_209ba0:
    // 0x209ba0: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209ba4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209ba8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209bac: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209bacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209bb0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209bb4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209bb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209bb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209bbc: 0x80580014  lb          $t8, 0x14($v0)
    ctx->pc = 0x209bbcu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
label_209bc0:
    // 0x209bc0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x209bc4: 0x2e21818  mult        $v1, $s7, $v0
    ctx->pc = 0x209bc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x209bc8: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x209bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x209bcc: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x209bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x209bd0: 0x28830006  slti        $v1, $a0, 0x6
    ctx->pc = 0x209bd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x209bd4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x209BD4u;
    {
        const bool branch_taken_0x209bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x209BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BD4u;
        // 0x209bd8: 0x2589021  addu        $s2, $s2, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209bd4) {
            ctx->pc = 0x209C04u;
            goto label_209c04;
        }
    }
    ctx->pc = 0x209BDCu;
    // 0x209bdc: 0x26c34468  addiu       $v1, $s6, 0x4468
    ctx->pc = 0x209bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
    // 0x209be0: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209be4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209be8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209bec: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209becu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209bf0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209bf4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209bf8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209bfc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x209BFCu;
    {
        const bool branch_taken_0x209bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209BFCu;
        // 0x209c00: 0x80580015  lb          $t8, 0x15($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209bfc) {
            ctx->pc = 0x209CC0u;
            goto label_209cc0;
        }
    }
    ctx->pc = 0x209C04u;
label_209c04:
    // 0x209c04: 0x2882000a  slti        $v0, $a0, 0xA
    ctx->pc = 0x209c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x209c08: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209C08u;
    {
        const bool branch_taken_0x209c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C08u;
        // 0x209c0c: 0x26c34468  addiu       $v1, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c08) {
            ctx->pc = 0x209C34u;
            goto label_209c34;
        }
    }
    ctx->pc = 0x209C10u;
    // 0x209c10: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209c14: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209c18: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209c1c: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209c1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209c20: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209c20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209c24: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209c24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209c28: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209c2c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x209C2Cu;
    {
        const bool branch_taken_0x209c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C2Cu;
        // 0x209c30: 0x80580016  lb          $t8, 0x16($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c2c) {
            ctx->pc = 0x209CC0u;
            goto label_209cc0;
        }
    }
    ctx->pc = 0x209C34u;
label_209c34:
    // 0x209c34: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x209c34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x209c38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209C38u;
    {
        const bool branch_taken_0x209c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C38u;
        // 0x209c3c: 0x2831821  addu        $v1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c38) {
            ctx->pc = 0x209C60u;
            goto label_209c60;
        }
    }
    ctx->pc = 0x209C40u;
    // 0x209c40: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209c44: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209c48: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209c4c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209c50: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209c54: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209c58: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x209C58u;
    {
        const bool branch_taken_0x209c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C58u;
        // 0x209c5c: 0x80580017  lb          $t8, 0x17($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c58) {
            ctx->pc = 0x209CC0u;
            goto label_209cc0;
        }
    }
    ctx->pc = 0x209C60u;
label_209c60:
    // 0x209c60: 0x28820019  slti        $v0, $a0, 0x19
    ctx->pc = 0x209c60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x209c64: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x209C64u;
    {
        const bool branch_taken_0x209c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C64u;
        // 0x209c68: 0x26c34468  addiu       $v1, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c64) {
            ctx->pc = 0x209C90u;
            goto label_209c90;
        }
    }
    ctx->pc = 0x209C6Cu;
    // 0x209c6c: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209c70: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209c74: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209c78: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209c78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209c7c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209c80: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209c84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209c88: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x209C88u;
    {
        const bool branch_taken_0x209c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C88u;
        // 0x209c8c: 0x80580018  lb          $t8, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c88) {
            ctx->pc = 0x209CC0u;
            goto label_209cc0;
        }
    }
    ctx->pc = 0x209C90u;
label_209c90:
    // 0x209c90: 0x28820023  slti        $v0, $a0, 0x23
    ctx->pc = 0x209c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x209c94: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x209C94u;
    {
        const bool branch_taken_0x209c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209C94u;
        // 0x209c98: 0x26c24468  addiu       $v0, $s6, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209c94) {
            ctx->pc = 0x209CC4u;
            goto label_209cc4;
        }
    }
    ctx->pc = 0x209C9Cu;
    // 0x209c9c: 0x26c34468  addiu       $v1, $s6, 0x4468
    ctx->pc = 0x209c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
    // 0x209ca0: 0x26a444f8  addiu       $a0, $s5, 0x44F8
    ctx->pc = 0x209ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209ca4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x209ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x209ca8: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x209ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x209cac: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x209cacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x209cb0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x209cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x209cb4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x209cb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209cb8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x209cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x209cbc: 0x80580019  lb          $t8, 0x19($v0)
    ctx->pc = 0x209cbcu;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 25)));
label_209cc0:
    // 0x209cc0: 0x26c24468  addiu       $v0, $s6, 0x4468
    ctx->pc = 0x209cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 17512));
label_209cc4:
    // 0x209cc4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x209cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x209cc8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x209cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x209ccc: 0x26a344f8  addiu       $v1, $s5, 0x44F8
    ctx->pc = 0x209cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 17656));
    // 0x209cd0: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x209cd0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x209cd4: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x209cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x209cd8: 0x2e51018  mult        $v0, $s7, $a1
    ctx->pc = 0x209cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209cdc: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209cdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209ce0: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x209ce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x209ce4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x209ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x209ce8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x209ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x209cec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x209cecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x209cf0: 0x472821  addu        $a1, $v0, $a3
    ctx->pc = 0x209cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x209cf4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x209cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x209cf8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x209cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x209cfc: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x209cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x209d00: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x209d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x209d04: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x209d04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x209d08: 0x8098001a  lb          $t8, 0x1A($a0)
    ctx->pc = 0x209d08u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x209d0c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x209d0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x209d10: 0x303c018  mult        $t8, $t8, $v1
    ctx->pc = 0x209d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209d14: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x209d14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209d18: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x209d18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x209d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209d20: 0x2589021  addu        $s2, $s2, $t8
    ctx->pc = 0x209d20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209d24: 0x8098001b  lb          $t8, 0x1B($a0)
    ctx->pc = 0x209d24u;
    SET_GPR_S32(ctx, 24, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
    // 0x209d28: 0x306c018  mult        $t8, $t8, $a2
    ctx->pc = 0x209d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x209d2c: 0x2581021  addu        $v0, $s2, $t8
    ctx->pc = 0x209d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 24)));
    // 0x209d30: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x209d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x209d34: 0x3e00008  jr          $ra
    ctx->pc = 0x209D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D34u;
        // 0x209d38: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209D3Cu;
    // 0x209d3c: 0x0  nop
    ctx->pc = 0x209d3cu;
    // NOP
    // 0x209d40: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x209d40u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209d44: 0x8d840080  lw          $a0, 0x80($t4)
    ctx->pc = 0x209d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 128)));
    // 0x209d48: 0x2c82003c  sltiu       $v0, $a0, 0x3C
    ctx->pc = 0x209d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x209d4c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x209D4Cu;
    {
        const bool branch_taken_0x209d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D4Cu;
        // 0x209d50: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d4c) {
            ctx->pc = 0x209D8Cu;
            goto label_209d8c;
        }
    }
    ctx->pc = 0x209D54u;
    // 0x209d54: 0x2482ffc4  addiu       $v0, $a0, -0x3C
    ctx->pc = 0x209d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967236));
    // 0x209d58: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x209d58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x209d5c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x209D5Cu;
    {
        const bool branch_taken_0x209d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D5Cu;
        // 0x209d60: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d5c) {
            ctx->pc = 0x209D8Cu;
            goto label_209d8c;
        }
    }
    ctx->pc = 0x209D64u;
    // 0x209d64: 0x2482ffba  addiu       $v0, $a0, -0x46
    ctx->pc = 0x209d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967226));
    // 0x209d68: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209d6c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x209D6Cu;
    {
        const bool branch_taken_0x209d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209D6Cu;
        // 0x209d70: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209d6c) {
            ctx->pc = 0x209D8Cu;
            goto label_209d8c;
        }
    }
    ctx->pc = 0x209D74u;
    // 0x209d74: 0x2482ffb4  addiu       $v0, $a0, -0x4C
    ctx->pc = 0x209d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967220));
    // 0x209d78: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209d7c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x209D7Cu;
    {
        const bool branch_taken_0x209d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209d7c) {
            ctx->pc = 0x209D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209D7Cu;
            // 0x209d80: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209D8Cu;
            goto label_209d8c;
        }
    }
    ctx->pc = 0x209D84u;
    // 0x209d84: 0x2486ffae  addiu       $a2, $a0, -0x52
    ctx->pc = 0x209d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967214));
    // 0x209d88: 0x2cc60008  sltiu       $a2, $a2, 0x8
    ctx->pc = 0x209d88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_209d8c:
    // 0x209d8c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x209d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x209d90: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x209d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x209d94: 0x904444e5  lbu         $a0, 0x44E5($v0)
    ctx->pc = 0x209d94u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x8844E5u));
    // 0x209d98: 0x8c654534  lw          $a1, 0x4534($v1)
    ctx->pc = 0x209d98u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x884534u));
    // 0x209d9c: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x209d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x209da0: 0x8d8201f0  lw          $v0, 0x1F0($t4)
    ctx->pc = 0x209da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 496)));
    // 0x209da4: 0x8d8301e0  lw          $v1, 0x1E0($t4)
    ctx->pc = 0x209da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 480)));
    // 0x209da8: 0x8d880210  lw          $t0, 0x210($t4)
    ctx->pc = 0x209da8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 528)));
    // 0x209dac: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x209dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x209db0: 0x8d890220  lw          $t1, 0x220($t4)
    ctx->pc = 0x209db0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 544)));
    // 0x209db4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x209db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x209db8: 0x8d8a0230  lw          $t2, 0x230($t4)
    ctx->pc = 0x209db8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 560)));
    // 0x209dbc: 0x80ad0000  lb          $t5, 0x0($a1)
    ctx->pc = 0x209dbcu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x209dc0: 0x8d8b0240  lw          $t3, 0x240($t4)
    ctx->pc = 0x209dc0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 576)));
    // 0x209dc4: 0x1a21018  mult        $v0, $t5, $v0
    ctx->pc = 0x209dc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209dc8: 0x8d840250  lw          $a0, 0x250($t4)
    ctx->pc = 0x209dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 592)));
    // 0x209dcc: 0x80ad0001  lb          $t5, 0x1($a1)
    ctx->pc = 0x209dccu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x209dd0: 0x882023  subu        $a0, $a0, $t0
    ctx->pc = 0x209dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x209dd4: 0x8d860260  lw          $a2, 0x260($t4)
    ctx->pc = 0x209dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 608)));
    // 0x209dd8: 0x1a36818  mult        $t5, $t5, $v1
    ctx->pc = 0x209dd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209ddc: 0x8d870270  lw          $a3, 0x270($t4)
    ctx->pc = 0x209ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 624)));
    // 0x209de0: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x209de0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x209de4: 0x8d830280  lw          $v1, 0x280($t4)
    ctx->pc = 0x209de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 640)));
    // 0x209de8: 0xea3823  subu        $a3, $a3, $t2
    ctx->pc = 0x209de8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x209dec: 0x8d8c0200  lw          $t4, 0x200($t4)
    ctx->pc = 0x209decu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 512)));
    // 0x209df0: 0x6b1823  subu        $v1, $v1, $t3
    ctx->pc = 0x209df0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x209df4: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209df8: 0x80ad0002  lb          $t5, 0x2($a1)
    ctx->pc = 0x209df8u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x209dfc: 0x1a86818  mult        $t5, $t5, $t0
    ctx->pc = 0x209dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e00: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209e04: 0x80ad0003  lb          $t5, 0x3($a1)
    ctx->pc = 0x209e04u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x209e08: 0x1a96818  mult        $t5, $t5, $t1
    ctx->pc = 0x209e08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e0c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209e10: 0x80ad0004  lb          $t5, 0x4($a1)
    ctx->pc = 0x209e10u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x209e14: 0x1aa6818  mult        $t5, $t5, $t2
    ctx->pc = 0x209e14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e18: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209e1c: 0x80ad0005  lb          $t5, 0x5($a1)
    ctx->pc = 0x209e1cu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x209e20: 0x1ab6818  mult        $t5, $t5, $t3
    ctx->pc = 0x209e20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e24: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209e28: 0x80ad0006  lb          $t5, 0x6($a1)
    ctx->pc = 0x209e28u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x209e2c: 0x1a46818  mult        $t5, $t5, $a0
    ctx->pc = 0x209e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e30: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209e34: 0x80ad0007  lb          $t5, 0x7($a1)
    ctx->pc = 0x209e34u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x209e38: 0x1a66818  mult        $t5, $t5, $a2
    ctx->pc = 0x209e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e3c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209e40: 0x80ad0008  lb          $t5, 0x8($a1)
    ctx->pc = 0x209e40u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x209e44: 0x1a76818  mult        $t5, $t5, $a3
    ctx->pc = 0x209e44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e48: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209e4c: 0x80ad0009  lb          $t5, 0x9($a1)
    ctx->pc = 0x209e4cu;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x209e50: 0x1a36818  mult        $t5, $t5, $v1
    ctx->pc = 0x209e50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e54: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x209e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x209e58: 0x80ad000a  lb          $t5, 0xA($a1)
    ctx->pc = 0x209e58u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x209e5c: 0x1ac6818  mult        $t5, $t5, $t4
    ctx->pc = 0x209e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x209e60: 0x3e00008  jr          $ra
    ctx->pc = 0x209E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E60u;
        // 0x209e64: 0x4d1021  addu        $v0, $v0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209E68u;
    // 0x209e68: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x209e68u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209e6c: 0x8d630080  lw          $v1, 0x80($t3)
    ctx->pc = 0x209e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 128)));
    // 0x209e70: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x209e70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x209e74: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x209E74u;
    {
        const bool branch_taken_0x209e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E74u;
        // 0x209e78: 0x24090005  addiu       $t1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209e74) {
            ctx->pc = 0x209EB4u;
            goto label_209eb4;
        }
    }
    ctx->pc = 0x209E7Cu;
    // 0x209e7c: 0x2462ffc4  addiu       $v0, $v1, -0x3C
    ctx->pc = 0x209e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
    // 0x209e80: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x209e80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x209e84: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x209E84u;
    {
        const bool branch_taken_0x209e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E84u;
        // 0x209e88: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209e84) {
            ctx->pc = 0x209EB4u;
            goto label_209eb4;
        }
    }
    ctx->pc = 0x209E8Cu;
    // 0x209e8c: 0x2462ffba  addiu       $v0, $v1, -0x46
    ctx->pc = 0x209e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967226));
    // 0x209e90: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209e94: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x209E94u;
    {
        const bool branch_taken_0x209e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209E94u;
        // 0x209e98: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209e94) {
            ctx->pc = 0x209EB4u;
            goto label_209eb4;
        }
    }
    ctx->pc = 0x209E9Cu;
    // 0x209e9c: 0x2462ffb4  addiu       $v0, $v1, -0x4C
    ctx->pc = 0x209e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967220));
    // 0x209ea0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x209ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209ea4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x209EA4u;
    {
        const bool branch_taken_0x209ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209ea4) {
            ctx->pc = 0x209EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209EA4u;
            // 0x209ea8: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209EB4u;
            goto label_209eb4;
        }
    }
    ctx->pc = 0x209EACu;
    // 0x209eac: 0x2469ffae  addiu       $t1, $v1, -0x52
    ctx->pc = 0x209eacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967214));
    // 0x209eb0: 0x2d290008  sltiu       $t1, $t1, 0x8
    ctx->pc = 0x209eb0u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_209eb4:
    // 0x209eb4: 0x8d6202a0  lw          $v0, 0x2A0($t3)
    ctx->pc = 0x209eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 672)));
    // 0x209eb8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x209eb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209ebc: 0x8d670290  lw          $a3, 0x290($t3)
    ctx->pc = 0x209ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 656)));
    // 0x209ec0: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x209ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x209ec4: 0x18400033  blez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x209EC4u;
    {
        const bool branch_taken_0x209ec4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x209EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209EC4u;
        // 0x209ec8: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ec4) {
            ctx->pc = 0x209F94u;
            goto label_209f94;
        }
    }
    ctx->pc = 0x209ECCu;
    // 0x209ecc: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x209eccu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x209ed0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209ED0u;
    {
        const bool branch_taken_0x209ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209ed0) {
            ctx->pc = 0x209ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209ED0u;
            // 0x209ed4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209ED8u;
            goto label_209ed8;
        }
    }
    ctx->pc = 0x209ED8u;
label_209ed8:
    // 0x209ed8: 0x1812  mflo        $v1
    ctx->pc = 0x209ed8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x209edc: 0x28620019  slti        $v0, $v1, 0x19
    ctx->pc = 0x209edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x209ee0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x209EE0u;
    {
        const bool branch_taken_0x209ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209EE0u;
        // 0x209ee4: 0x24c24468  addiu       $v0, $a2, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209ee0) {
            ctx->pc = 0x209F04u;
            goto label_209f04;
        }
    }
    ctx->pc = 0x209EE8u;
    // 0x209ee8: 0x24a444f8  addiu       $a0, $a1, 0x44F8
    ctx->pc = 0x209ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 17656));
    // 0x209eec: 0x90430085  lbu         $v1, 0x85($v0)
    ctx->pc = 0x209eecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 133)));
    // 0x209ef0: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x209ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x209ef4: 0x1231818  mult        $v1, $t1, $v1
    ctx->pc = 0x209ef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x209ef8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209efc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x209EFCu;
    {
        const bool branch_taken_0x209efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209EFCu;
        // 0x209f00: 0x80480000  lb          $t0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209efc) {
            ctx->pc = 0x209F90u;
            goto label_209f90;
        }
    }
    ctx->pc = 0x209F04u;
label_209f04:
    // 0x209f04: 0x28620023  slti        $v0, $v1, 0x23
    ctx->pc = 0x209f04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x209f08: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x209F08u;
    {
        const bool branch_taken_0x209f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209F08u;
        // 0x209f0c: 0x24a444f8  addiu       $a0, $a1, 0x44F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 17656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209f08) {
            ctx->pc = 0x209F2Cu;
            goto label_209f2c;
        }
    }
    ctx->pc = 0x209F10u;
    // 0x209f10: 0x24c34468  addiu       $v1, $a2, 0x4468
    ctx->pc = 0x209f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 17512));
    // 0x209f14: 0x90620085  lbu         $v0, 0x85($v1)
    ctx->pc = 0x209f14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 133)));
    // 0x209f18: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x209f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x209f1c: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x209f1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209f20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f24: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x209F24u;
    {
        const bool branch_taken_0x209f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209F24u;
        // 0x209f28: 0x80480001  lb          $t0, 0x1($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209f24) {
            ctx->pc = 0x209F90u;
            goto label_209f90;
        }
    }
    ctx->pc = 0x209F2Cu;
label_209f2c:
    // 0x209f2c: 0x28620028  slti        $v0, $v1, 0x28
    ctx->pc = 0x209f2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x209f30: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x209F30u;
    {
        const bool branch_taken_0x209f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209f30) {
            ctx->pc = 0x209F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209F30u;
            // 0x209f34: 0x2862002d  slti        $v0, $v1, 0x2D (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)45) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209F54u;
            goto label_209f54;
        }
    }
    ctx->pc = 0x209F38u;
    // 0x209f38: 0x24c34468  addiu       $v1, $a2, 0x4468
    ctx->pc = 0x209f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 17512));
    // 0x209f3c: 0x90620085  lbu         $v0, 0x85($v1)
    ctx->pc = 0x209f3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 133)));
    // 0x209f40: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x209f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x209f44: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x209f44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209f48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f4c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x209F4Cu;
    {
        const bool branch_taken_0x209f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209F4Cu;
        // 0x209f50: 0x80480002  lb          $t0, 0x2($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209f4c) {
            ctx->pc = 0x209F90u;
            goto label_209f90;
        }
    }
    ctx->pc = 0x209F54u;
label_209f54:
    // 0x209f54: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x209F54u;
    {
        const bool branch_taken_0x209f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209F54u;
        // 0x209f58: 0x24c34468  addiu       $v1, $a2, 0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 17512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209f54) {
            ctx->pc = 0x209F78u;
            goto label_209f78;
        }
    }
    ctx->pc = 0x209F5Cu;
    // 0x209f5c: 0x24a444f8  addiu       $a0, $a1, 0x44F8
    ctx->pc = 0x209f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 17656));
    // 0x209f60: 0x90620085  lbu         $v0, 0x85($v1)
    ctx->pc = 0x209f60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 133)));
    // 0x209f64: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x209f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x209f68: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x209f68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209f6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x209F70u;
    {
        const bool branch_taken_0x209f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209F70u;
        // 0x209f74: 0x80480003  lb          $t0, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209f70) {
            ctx->pc = 0x209F90u;
            goto label_209f90;
        }
    }
    ctx->pc = 0x209F78u;
label_209f78:
    // 0x209f78: 0x24a444f8  addiu       $a0, $a1, 0x44F8
    ctx->pc = 0x209f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 17656));
    // 0x209f7c: 0x90620085  lbu         $v0, 0x85($v1)
    ctx->pc = 0x209f7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 133)));
    // 0x209f80: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x209f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x209f84: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x209f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209f88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x209f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x209f8c: 0x80480004  lb          $t0, 0x4($v0)
    ctx->pc = 0x209f8cu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_209f90:
    // 0x209f90: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x209f90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_209f94:
    // 0x209f94: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x209f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209f98: 0x24c44468  addiu       $a0, $a2, 0x4468
    ctx->pc = 0x209f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 17512));
    // 0x209f9c: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x209f9cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x209fa0: 0x90820085  lbu         $v0, 0x85($a0)
    ctx->pc = 0x209fa0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 133)));
    // 0x209fa4: 0x24a544f8  addiu       $a1, $a1, 0x44F8
    ctx->pc = 0x209fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17656));
    // 0x209fa8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209FA8u;
    {
        const bool branch_taken_0x209fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x209fa8) {
            ctx->pc = 0x209FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209FA8u;
            // 0x209fac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209FB0u;
            goto label_209fb0;
        }
    }
    ctx->pc = 0x209FB0u;
label_209fb0:
    // 0x209fb0: 0x8ca40040  lw          $a0, 0x40($a1)
    ctx->pc = 0x209fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x209fb4: 0x8d660200  lw          $a2, 0x200($t3)
    ctx->pc = 0x209fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 512)));
    // 0x209fb8: 0x8d6502b0  lw          $a1, 0x2B0($t3)
    ctx->pc = 0x209fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 688)));
    // 0x209fbc: 0x8d6302c0  lw          $v1, 0x2C0($t3)
    ctx->pc = 0x209fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 704)));
    // 0x209fc0: 0x3812  mflo        $a3
    ctx->pc = 0x209fc0u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x209fc4: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x209fc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x209fc8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x209fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x209fcc: 0x80480005  lb          $t0, 0x5($v0)
    ctx->pc = 0x209fccu;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x209fd0: 0x1062018  mult        $a0, $t0, $a2
    ctx->pc = 0x209fd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x209fd4: 0x80480006  lb          $t0, 0x6($v0)
    ctx->pc = 0x209fd4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x209fd8: 0x1074018  mult        $t0, $t0, $a3
    ctx->pc = 0x209fd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x209fdc: 0x8a5021  addu        $t2, $a0, $t2
    ctx->pc = 0x209fdcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x209fe0: 0x1485021  addu        $t2, $t2, $t0
    ctx->pc = 0x209fe0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x209fe4: 0x80480007  lb          $t0, 0x7($v0)
    ctx->pc = 0x209fe4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x209fe8: 0x1054018  mult        $t0, $t0, $a1
    ctx->pc = 0x209fe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x209fec: 0x1485021  addu        $t2, $t2, $t0
    ctx->pc = 0x209fecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x209ff0: 0x80480008  lb          $t0, 0x8($v0)
    ctx->pc = 0x209ff0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x209ff4: 0x1034018  mult        $t0, $t0, $v1
    ctx->pc = 0x209ff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x209ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x209FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209FF8u;
        // 0x209ffc: 0x1481021  addu        $v0, $t2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A000u;
}
