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

// Function: FUN_004d23f8
// Address: 0x4d23f8 - 0x4d26d0
void FUN_004d23f8_0x4d23f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d23f8_0x4d23f8");
#endif

    switch (ctx->pc) {
        case 0x4d2500u: goto label_4d2500;
        case 0x4d2518u: goto label_4d2518;
        case 0x4d2594u: goto label_4d2594;
        case 0x4d25f8u: goto label_4d25f8;
        case 0x4d2630u: goto label_4d2630;
        case 0x4d2690u: goto label_4d2690;
        default: break;
    }

    ctx->pc = 0x4d23f8u;

    // 0x4d23f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4d23f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4d23fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4d23fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4d2400: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4d2400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4d2404: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4d2404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2408: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4d2408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4d240c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d240cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d2410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4d2414: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x4d2414u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x4d2418: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4D2418u;
    {
        const bool branch_taken_0x4d2418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2418u;
        // 0x4d241c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2418) {
            ctx->pc = 0x4D2544u;
            goto label_4d2544;
        }
    }
    ctx->pc = 0x4D2420u;
    // 0x4d2420: 0x86250ba0  lh          $a1, 0xBA0($s1)
    ctx->pc = 0x4d2420u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4d2424: 0x2ca2007f  sltiu       $v0, $a1, 0x7F
    ctx->pc = 0x4d2424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
    // 0x4d2428: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D2428u;
    {
        const bool branch_taken_0x4d2428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2428u;
        // 0x4d242c: 0x240300ef  addiu       $v1, $zero, 0xEF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2428) {
            ctx->pc = 0x4D243Cu;
            goto label_4d243c;
        }
    }
    ctx->pc = 0x4D2430u;
    // 0x4d2430: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x4d2430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x4d2434: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D2434u;
    {
        const bool branch_taken_0x4d2434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2434u;
        // 0x4d2438: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2434) {
            ctx->pc = 0x4D2440u;
            goto label_4d2440;
        }
    }
    ctx->pc = 0x4D243Cu;
label_4d243c:
    // 0x4d243c: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x4d243cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_4d2440:
    // 0x4d2440: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4d2440u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4d2444: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x4d2444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x4d2448: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D2448u;
    {
        const bool branch_taken_0x4d2448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2448u;
        // 0x4d244c: 0x96430ba0  lhu         $v1, 0xBA0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2448) {
            ctx->pc = 0x4D2454u;
            goto label_4d2454;
        }
    }
    ctx->pc = 0x4D2450u;
    // 0x4d2450: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x4d2450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_4d2454:
    // 0x4d2454: 0x2409004b  addiu       $t1, $zero, 0x4B
    ctx->pc = 0x4d2454u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x4d2458: 0x2402ffd8  addiu       $v0, $zero, -0x28
    ctx->pc = 0x4d2458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x4d245c: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D245Cu;
    {
        const bool branch_taken_0x4d245c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d245c) {
            ctx->pc = 0x4D2460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D245Cu;
            // 0x4d2460: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2464u;
            goto label_4d2464;
        }
    }
    ctx->pc = 0x4D2464u;
label_4d2464:
    // 0x4d2464: 0x24a5ff81  addiu       $a1, $a1, -0x7F
    ctx->pc = 0x4d2464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967169));
    // 0x4d2468: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x4d2468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4d246c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x4d246cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4d2470: 0x2407fff6  addiu       $a3, $zero, -0xA
    ctx->pc = 0x4d2470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x4d2474: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x4d2474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4d2478: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x4d2478u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4d247c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x4d247cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x4d2480: 0x24070070  addiu       $a3, $zero, 0x70
    ctx->pc = 0x4d2480u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x4d2484: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x4d2484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x4d2488: 0xa7001a  div         $zero, $a1, $a3
    ctx->pc = 0x4d2488u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4d248c: 0x2463ff4c  addiu       $v1, $v1, -0xB4
    ctx->pc = 0x4d248cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967116));
    // 0x4d2490: 0x240600c8  addiu       $a2, $zero, 0xC8
    ctx->pc = 0x4d2490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x4d2494: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x4d2494u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4d2498: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x4d2498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x4d249c: 0x2812  mflo        $a1
    ctx->pc = 0x4d249cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x4d24a0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x4d24a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4d24a4: 0x24a50028  addiu       $a1, $a1, 0x28
    ctx->pc = 0x4d24a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x4d24a8: 0x86001a  div         $zero, $a0, $a2
    ctx->pc = 0x4d24a8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4d24ac: 0x2012  mflo        $a0
    ctx->pc = 0x4d24acu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x4d24b0: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x4d24b0u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4d24b4: 0x2484000a  addiu       $a0, $a0, 0xA
    ctx->pc = 0x4d24b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    // 0x4d24b8: 0xa2040026  sb          $a0, 0x26($s0)
    ctx->pc = 0x4d24b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x4d24bc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x4d24bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x4d24c0: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x4d24c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4d24c4: 0x1812  mflo        $v1
    ctx->pc = 0x4d24c4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x4d24c8: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x4d24c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x4d24cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d24d0: 0x102402a  slt         $t0, $t0, $v0
    ctx->pc = 0x4d24d0u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d24d4: 0x8100a  movz        $v0, $zero, $t0
    ctx->pc = 0x4d24d4u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x4d24d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d24d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d24dc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x4d24dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4d24e0: 0x2c630029  sltiu       $v1, $v1, 0x29
    ctx->pc = 0x4d24e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x4d24e4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D24E4u;
    {
        const bool branch_taken_0x4d24e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D24E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D24E4u;
        // 0x4d24e8: 0xa2020026  sb          $v0, 0x26($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d24e4) {
            ctx->pc = 0x4D24F0u;
            goto label_4d24f0;
        }
    }
    ctx->pc = 0x4D24ECu;
    // 0x4d24ec: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x4d24ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_4d24f0:
    // 0x4d24f0: 0xa2040026  sb          $a0, 0x26($s0)
    ctx->pc = 0x4d24f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x4d24f4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4d24f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4d24f8: 0xc186be4  jal         func_61AF90
    ctx->pc = 0x4D24F8u;
    SET_GPR_U32(ctx, 31, 0x4D2500u);
    ctx->pc = 0x4D24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D24F8u;
    // 0x4d24fc: 0x92050026  lbu         $a1, 0x26($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61AF90u, 0x4D24F8u, 0x4D2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2500u;
label_4d2500:
    // 0x4d2500: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x4d2500u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d2504: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4d2504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d2508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d2508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d250c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4d250cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2510: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4D2510u;
    SET_GPR_U32(ctx, 31, 0x4D2518u);
    ctx->pc = 0x4D2514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2510u;
    // 0x4d2514: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4D2510u, 0x4D2518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2518u;
label_4d2518:
    // 0x4d2518: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D2518u;
    {
        const bool branch_taken_0x4d2518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2518u;
        // 0x4d251c: 0x92020026  lbu         $v0, 0x26($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2518) {
            ctx->pc = 0x4D252Cu;
            goto label_4d252c;
        }
    }
    ctx->pc = 0x4D2520u;
    // 0x4d2520: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x4d2520u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x4d2524: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x4d2524u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d2528: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x4d2528u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_4d252c:
    // 0x4d252c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D252Cu;
    {
        const bool branch_taken_0x4d252c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D252Cu;
        // 0x4d2530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d252c) {
            ctx->pc = 0x4D2538u;
            goto label_4d2538;
        }
    }
    ctx->pc = 0x4D2534u;
    // 0x4d2534: 0xa202002a  sb          $v0, 0x2A($s0)
    ctx->pc = 0x4d2534u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 2));
label_4d2538:
    // 0x4d2538: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4d2538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4d253c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x4D253Cu;
    {
        const bool branch_taken_0x4d253c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D253Cu;
        // 0x4d2540: 0xa2020023  sb          $v0, 0x23($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d253c) {
            ctx->pc = 0x4D261Cu;
            goto label_4d261c;
        }
    }
    ctx->pc = 0x4D2544u;
label_4d2544:
    // 0x4d2544: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x4d2544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d2548: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d2548u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d254c: 0x0  nop
    ctx->pc = 0x4d254cu;
    // NOP
    // 0x4d2550: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d2550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2554: 0x0  nop
    ctx->pc = 0x4d2554u;
    // NOP
    // 0x4d2558: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4D2558u;
    {
        const bool branch_taken_0x4d2558 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d2558) {
            ctx->pc = 0x4D25B0u;
            goto label_4d25b0;
        }
    }
    ctx->pc = 0x4D2560u;
    // 0x4d2560: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4d2560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4d2564: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4d2564u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4d2568: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d2568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d256c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d256cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d2570: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d2570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d2574: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4d2574u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4d2578: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d2578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d257c: 0x0  nop
    ctx->pc = 0x4d257cu;
    // NOP
    // 0x4d2580: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4D2580u;
    {
        const bool branch_taken_0x4d2580 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d2580) {
            ctx->pc = 0x4D25ACu;
            goto label_4d25ac;
        }
    }
    ctx->pc = 0x4D2588u;
    // 0x4d2588: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d2588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d258c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D258Cu;
    SET_GPR_U32(ctx, 31, 0x4D2594u);
    ctx->pc = 0x4D2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D258Cu;
    // 0x4d2590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D258Cu, 0x4D2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2594u;
label_4d2594:
    // 0x4d2594: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d2594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d2598: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d2598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d259c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d259cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d25a0: 0x5060001e  beql        $v1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x4D25A0u;
    {
        const bool branch_taken_0x4d25a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d25a0) {
            ctx->pc = 0x4D25A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D25A0u;
            // 0x4d25a4: 0xa2000026  sb          $zero, 0x26($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D261Cu;
            goto label_4d261c;
        }
    }
    ctx->pc = 0x4D25A8u;
    // 0x4d25a8: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x4d25a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d25ac:
    // 0x4d25ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d25acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d25b0:
    // 0x4d25b0: 0x0  nop
    ctx->pc = 0x4d25b0u;
    // NOP
    // 0x4d25b4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d25b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d25b8: 0x0  nop
    ctx->pc = 0x4d25b8u;
    // NOP
    // 0x4d25bc: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x4D25BCu;
    {
        const bool branch_taken_0x4d25bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d25bc) {
            ctx->pc = 0x4D25C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D25BCu;
            // 0x4d25c0: 0x92020026  lbu         $v0, 0x26($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2614u;
            goto label_4d2614;
        }
    }
    ctx->pc = 0x4D25C4u;
    // 0x4d25c4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4d25c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4d25c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4d25c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4d25cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d25ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d25d0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d25d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d25d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d25d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d25d8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4d25d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4d25dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d25dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d25e0: 0x0  nop
    ctx->pc = 0x4d25e0u;
    // NOP
    // 0x4d25e4: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x4D25E4u;
    {
        const bool branch_taken_0x4d25e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d25e4) {
            ctx->pc = 0x4D25E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D25E4u;
            // 0x4d25e8: 0x92020026  lbu         $v0, 0x26($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2614u;
            goto label_4d2614;
        }
    }
    ctx->pc = 0x4D25ECu;
    // 0x4d25ec: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d25ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d25f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D25F0u;
    SET_GPR_U32(ctx, 31, 0x4D25F8u);
    ctx->pc = 0x4D25F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D25F0u;
    // 0x4d25f4: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D25F0u, 0x4D25F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D25F8u;
label_4d25f8:
    // 0x4d25f8: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d25f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d25fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d25fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d2600: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d2600u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d2604: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D2604u;
    {
        const bool branch_taken_0x4d2604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d2604) {
            ctx->pc = 0x4D2608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2604u;
            // 0x4d2608: 0x92020026  lbu         $v0, 0x26($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2614u;
            goto label_4d2614;
        }
    }
    ctx->pc = 0x4D260Cu;
    // 0x4d260c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D260Cu;
    {
        const bool branch_taken_0x4d260c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D260Cu;
        // 0x4d2610: 0xa2000026  sb          $zero, 0x26($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d260c) {
            ctx->pc = 0x4D261Cu;
            goto label_4d261c;
        }
    }
    ctx->pc = 0x4D2614u;
label_4d2614:
    // 0x4d2614: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4d2614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4d2618: 0xa2020026  sb          $v0, 0x26($s0)
    ctx->pc = 0x4d2618u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 2));
label_4d261c:
    // 0x4d261c: 0x92020026  lbu         $v0, 0x26($s0)
    ctx->pc = 0x4d261cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x4d2620: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x4D2620u;
    {
        const bool branch_taken_0x4d2620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d2620) {
            ctx->pc = 0x4D2624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2620u;
            // 0x4d2624: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D269Cu;
            goto label_4d269c;
        }
    }
    ctx->pc = 0x4D2628u;
    // 0x4d2628: 0xc181624  jal         func_605890
    ctx->pc = 0x4D2628u;
    SET_GPR_U32(ctx, 31, 0x4D2630u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4D2628u, 0x4D2630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2630u;
label_4d2630:
    // 0x4d2630: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D2630u;
    {
        const bool branch_taken_0x4d2630 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4D2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2630u;
        // 0x4d2634: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2630) {
            ctx->pc = 0x4D264Cu;
            goto label_4d264c;
        }
    }
    ctx->pc = 0x4D2638u;
    // 0x4d2638: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d2638u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d263c: 0x0  nop
    ctx->pc = 0x4d263cu;
    // NOP
    // 0x4d2640: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d2640u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d2644: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D2644u;
    {
        const bool branch_taken_0x4d2644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d2644) {
            ctx->pc = 0x4D2664u;
            goto label_4d2664;
        }
    }
    ctx->pc = 0x4D264Cu;
label_4d264c:
    // 0x4d264c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4d264cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4d2650: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4d2650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4d2654: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d2654u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d2658: 0x0  nop
    ctx->pc = 0x4d2658u;
    // NOP
    // 0x4d265c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d265cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d2660: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4d2660u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4d2664:
    // 0x4d2664: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4d2664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4d2668: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d2668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d266c: 0x0  nop
    ctx->pc = 0x4d266cu;
    // NOP
    // 0x4d2670: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d2670u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2674: 0x0  nop
    ctx->pc = 0x4d2674u;
    // NOP
    // 0x4d2678: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x4D2678u;
    {
        const bool branch_taken_0x4d2678 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d2678) {
            ctx->pc = 0x4D267Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2678u;
            // 0x4d267c: 0xa200001e  sb          $zero, 0x1E($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D26B8u;
            goto label_4d26b8;
        }
    }
    ctx->pc = 0x4D2680u;
    // 0x4d2680: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4d2680u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4d2684: 0x2c840002  sltiu       $a0, $a0, 0x2
    ctx->pc = 0x4d2684u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d2688: 0xc186728  jal         func_619CA0
    ctx->pc = 0x4D2688u;
    SET_GPR_U32(ctx, 31, 0x4D2690u);
    ctx->pc = 0x4D268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2688u;
    // 0x4d268c: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x4D2688u, 0x4D2690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2690u;
label_4d2690:
    // 0x4d2690: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D2690u;
    {
        const bool branch_taken_0x4d2690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d2690) {
            ctx->pc = 0x4D2694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2690u;
            // 0x4d2694: 0xa200001e  sb          $zero, 0x1E($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D26B8u;
            goto label_4d26b8;
        }
    }
    ctx->pc = 0x4D2698u;
    // 0x4d2698: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d2698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_4d269c:
    // 0x4d269c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4d269cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d26a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d26a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d26a4: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D26A4u;
    {
        const bool branch_taken_0x4d26a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d26a4) {
            ctx->pc = 0x4D26A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D26A4u;
            // 0x4d26a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D26BCu;
            goto label_4d26bc;
        }
    }
    ctx->pc = 0x4D26ACu;
    // 0x4d26ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4d26acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d26b0: 0xa2000026  sb          $zero, 0x26($s0)
    ctx->pc = 0x4d26b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d26b4: 0xa2020023  sb          $v0, 0x23($s0)
    ctx->pc = 0x4d26b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 2));
label_4d26b8:
    // 0x4d26b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4d26b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4d26bc:
    // 0x4d26bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4d26bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d26c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4d26c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d26c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d26c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d26c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4D26C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D26CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D26C8u;
        // 0x4d26cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D26C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D26D0u;
}
