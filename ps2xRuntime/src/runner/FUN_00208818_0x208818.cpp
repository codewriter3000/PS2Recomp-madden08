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

// Function: FUN_00208818
// Address: 0x208818 - 0x208b5c
void FUN_00208818_0x208818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00208818_0x208818");
#endif

    switch (ctx->pc) {
        case 0x208a24u: goto label_208a24;
        default: break;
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
}
