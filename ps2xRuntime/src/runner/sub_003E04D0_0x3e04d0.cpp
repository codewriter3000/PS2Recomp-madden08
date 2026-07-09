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

// Function: sub_003E04D0
// Address: 0x3e04d0 - 0x3e06a0
void sub_003E04D0_0x3e04d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E04D0_0x3e04d0");
#endif

    switch (ctx->pc) {
        case 0x3e0540u: goto label_3e0540;
        case 0x3e0668u: goto label_3e0668;
        default: break;
    }

    ctx->pc = 0x3e04d0u;

    // 0x3e04d0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x3e04d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x3e04d4: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x3e04d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3e04d8: 0x34425180  ori         $v0, $v0, 0x5180
    ctx->pc = 0x3e04d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20864);
    // 0x3e04dc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x3e04dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x3e04e0: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x3e04e0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x3e04e4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E04E4u;
    {
        const bool branch_taken_0x3e04e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e04e4) {
            ctx->pc = 0x3E04E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E04E4u;
            // 0x3e04e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E04ECu;
            goto label_3e04ec;
        }
    }
    ctx->pc = 0x3E04ECu;
label_3e04ec:
    // 0x3e04ec: 0x34635180  ori         $v1, $v1, 0x5180
    ctx->pc = 0x3e04ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20864);
    // 0x3e04f0: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x3e04f0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e04f4: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x3e04f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3e04f8: 0x2408003c  addiu       $t0, $zero, 0x3C
    ctx->pc = 0x3e04f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3e04fc: 0x240a003c  addiu       $t2, $zero, 0x3C
    ctx->pc = 0x3e04fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x3e0500: 0x240d07b2  addiu       $t5, $zero, 0x7B2
    ctx->pc = 0x3e0500u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1970));
    // 0x3e0504: 0x2812  mflo        $a1
    ctx->pc = 0x3e0504u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x3e0508: 0x3810  mfhi        $a3
    ctx->pc = 0x3e0508u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x3e050c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x3e050cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0510: 0xe6001a  div         $zero, $a3, $a2
    ctx->pc = 0x3e0510u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e0514: 0x1810  mfhi        $v1
    ctx->pc = 0x3e0514u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3e0518: 0x1012  mflo        $v0
    ctx->pc = 0x3e0518u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3e051c: 0xadc30000  sw          $v1, 0x0($t6)
    ctx->pc = 0x3e051cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 3));
    // 0x3e0520: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x3e0520u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e0524: 0x2010  mfhi        $a0
    ctx->pc = 0x3e0524u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x3e0528: 0x1012  mflo        $v0
    ctx->pc = 0x3e0528u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3e052c: 0xadc40004  sw          $a0, 0x4($t6)
    ctx->pc = 0x3e052cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 4));
    // 0x3e0530: 0xadc20008  sw          $v0, 0x8($t6)
    ctx->pc = 0x3e0530u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 2));
    // 0x3e0534: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x3E0534u;
    {
        const bool branch_taken_0x3e0534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0534u;
        // 0x3e0538: 0x3c0f0010  lui         $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0534) {
            ctx->pc = 0x3E05ECu;
            goto label_3e05ec;
        }
    }
    ctx->pc = 0x3E053Cu;
    // 0x3e053c: 0x0  nop
    ctx->pc = 0x3e053cu;
    // NOP
label_3e0540:
    // 0x3e0540: 0x2403016e  addiu       $v1, $zero, 0x16E
    ctx->pc = 0x3e0540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
    // 0x3e0544: 0x25a6ffff  addiu       $a2, $t5, -0x1
    ctx->pc = 0x3e0544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x3e0548: 0x183001a  div         $zero, $t4, $v1
    ctx->pc = 0x3e0548u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 12);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e054c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3e054cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3e0550: 0x24090190  addiu       $t1, $zero, 0x190
    ctx->pc = 0x3e0550u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x3e0554: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3e0554u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e0558: 0x146102a  slt         $v0, $t2, $a2
    ctx->pc = 0x3e0558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3e055c: 0x25a50002  addiu       $a1, $t5, 0x2
    ctx->pc = 0x3e055cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x3e0560: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0560u;
    {
        const bool branch_taken_0x3e0560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e0560) {
            ctx->pc = 0x3E0564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0560u;
            // 0x3e0564: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0568u;
            goto label_3e0568;
        }
    }
    ctx->pc = 0x3E0568u;
label_3e0568:
    // 0x3e0568: 0xc2280b  movn        $a1, $a2, $v0
    ctx->pc = 0x3e0568u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x3e056c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3e056cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3e0570: 0x24030190  addiu       $v1, $zero, 0x190
    ctx->pc = 0x3e0570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x3e0574: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x3e0574u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x3e0578: 0x240b016d  addiu       $t3, $zero, 0x16D
    ctx->pc = 0x3e0578u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
    // 0x3e057c: 0x2012  mflo        $a0
    ctx->pc = 0x3e057cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x3e0580: 0xc8001a  div         $zero, $a2, $t0
    ctx->pc = 0x3e0580u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e0584: 0x1a42021  addu        $a0, $t5, $a0
    ctx->pc = 0x3e0584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x3e0588: 0x8d1826  xor         $v1, $a0, $t5
    ctx->pc = 0x3e0588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 13));
    // 0x3e058c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x3e058cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3e0590: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x3e0590u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x3e0594: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x3e0594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x3e0598: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x3e0598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x3e059c: 0x143502a  slt         $t2, $t2, $v1
    ctx->pc = 0x3e059cu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3e05a0: 0x6a100b  movn        $v0, $v1, $t2
    ctx->pc = 0x3e05a0u;
    if (GPR_U64(ctx, 10) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x3e05a4: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x3e05a4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x3e05a8: 0x3812  mflo        $a3
    ctx->pc = 0x3e05a8u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x3e05ac: 0xc9001a  div         $zero, $a2, $t1
    ctx->pc = 0x3e05acu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e05b0: 0xa72823  subu        $a1, $a1, $a3
    ctx->pc = 0x3e05b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x3e05b4: 0x8d3823  subu        $a3, $a0, $t5
    ctx->pc = 0x3e05b4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x3e05b8: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x3e05b8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e05bc: 0x3012  mflo        $a2
    ctx->pc = 0x3e05bcu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x3e05c0: 0x68001a  div         $zero, $v1, $t0
    ctx->pc = 0x3e05c0u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e05c4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x3e05c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x3e05c8: 0x4012  mflo        $t0
    ctx->pc = 0x3e05c8u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x3e05cc: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x3e05ccu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e05d0: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x3e05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3e05d4: 0x1812  mflo        $v1
    ctx->pc = 0x3e05d4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x3e05d8: 0xeb3818  mult        $a3, $a3, $t3
    ctx->pc = 0x3e05d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x3e05dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3e05dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3e05e0: 0x1876023  subu        $t4, $t4, $a3
    ctx->pc = 0x3e05e0u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
    // 0x3e05e4: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x3e05e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x3e05e8: 0x1826023  subu        $t4, $t4, $v0
    ctx->pc = 0x3e05e8u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
label_3e05ec:
    // 0x3e05ec: 0x31a20003  andi        $v0, $t5, 0x3
    ctx->pc = 0x3e05ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3);
    // 0x3e05f0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E05F0u;
    {
        const bool branch_taken_0x3e05f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E05F0u;
        // 0x3e05f4: 0x2404016d  addiu       $a0, $zero, 0x16D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e05f0) {
            ctx->pc = 0x3E0634u;
            goto label_3e0634;
        }
    }
    ctx->pc = 0x3E05F8u;
    // 0x3e05f8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3e05f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3e05fc: 0x1a2001a  div         $zero, $t5, $v0
    ctx->pc = 0x3e05fcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e0600: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0600u;
    {
        const bool branch_taken_0x3e0600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e0600) {
            ctx->pc = 0x3E0604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0600u;
            // 0x3e0604: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0608u;
            goto label_3e0608;
        }
    }
    ctx->pc = 0x3E0608u;
label_3e0608:
    // 0x3e0608: 0x1810  mfhi        $v1
    ctx->pc = 0x3e0608u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3e060c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E060Cu;
    {
        const bool branch_taken_0x3e060c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E060Cu;
        // 0x3e0610: 0x2404016e  addiu       $a0, $zero, 0x16E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e060c) {
            ctx->pc = 0x3E0634u;
            goto label_3e0634;
        }
    }
    ctx->pc = 0x3E0614u;
    // 0x3e0614: 0x24020190  addiu       $v0, $zero, 0x190
    ctx->pc = 0x3e0614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x3e0618: 0x1a2001a  div         $zero, $t5, $v0
    ctx->pc = 0x3e0618u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e061c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E061Cu;
    {
        const bool branch_taken_0x3e061c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e061c) {
            ctx->pc = 0x3E0620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E061Cu;
            // 0x3e0620: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0624u;
            goto label_3e0624;
        }
    }
    ctx->pc = 0x3E0624u;
label_3e0624:
    // 0x3e0624: 0x1810  mfhi        $v1
    ctx->pc = 0x3e0624u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3e0628: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E0628u;
    {
        const bool branch_taken_0x3e0628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0628u;
        // 0x3e062c: 0x2404016d  addiu       $a0, $zero, 0x16D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 365));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0628) {
            ctx->pc = 0x3E0634u;
            goto label_3e0634;
        }
    }
    ctx->pc = 0x3E0630u;
    // 0x3e0630: 0x2404016e  addiu       $a0, $zero, 0x16E
    ctx->pc = 0x3e0630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
label_3e0634:
    // 0x3e0634: 0x184102a  slt         $v0, $t4, $a0
    ctx->pc = 0x3e0634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3e0638: 0x1040ffc1  beqz        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x3E0638u;
    {
        const bool branch_taken_0x3e0638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0638u;
        // 0x3e063c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0638) {
            ctx->pc = 0x3E0540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0540;
        }
    }
    ctx->pc = 0x3E0640u;
    // 0x3e0640: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x3e0640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x3e0644: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x3e0644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3e0648: 0x25a3f894  addiu       $v1, $t5, -0x76C
    ctx->pc = 0x3e0648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 4294965396));
    // 0x3e064c: 0x25e20af8  addiu       $v0, $t7, 0xAF8
    ctx->pc = 0x3e064cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 2808));
    // 0x3e0650: 0xadc30014  sw          $v1, 0x14($t6)
    ctx->pc = 0x3e0650u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 3));
    // 0x3e0654: 0xadcc001c  sw          $t4, 0x1C($t6)
    ctx->pc = 0x3e0654u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 12));
    // 0x3e0658: 0xadc00010  sw          $zero, 0x10($t6)
    ctx->pc = 0x3e0658u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 0));
    // 0x3e065c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3E065Cu;
    {
        const bool branch_taken_0x3e065c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E065Cu;
        // 0x3e0660: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e065c) {
            ctx->pc = 0x3E0678u;
            goto label_3e0678;
        }
    }
    ctx->pc = 0x3E0664u;
    // 0x3e0664: 0x0  nop
    ctx->pc = 0x3e0664u;
    // NOP
label_3e0668:
    // 0x3e0668: 0x1836023  subu        $t4, $t4, $v1
    ctx->pc = 0x3e0668u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x3e066c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x3e066cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3e0670: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3e0670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3e0674: 0xadc20010  sw          $v0, 0x10($t6)
    ctx->pc = 0x3e0674u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 2));
label_3e0678:
    // 0x3e0678: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3e0678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e067c: 0x183102a  slt         $v0, $t4, $v1
    ctx->pc = 0x3e067cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3e0680: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3E0680u;
    {
        const bool branch_taken_0x3e0680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e0680) {
            ctx->pc = 0x3E0684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0680u;
            // 0x3e0684: 0x8dc20010  lw          $v0, 0x10($t6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0668;
        }
    }
    ctx->pc = 0x3E0688u;
    // 0x3e0688: 0x25830001  addiu       $v1, $t4, 0x1
    ctx->pc = 0x3e0688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x3e068c: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x3e068cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0690: 0xadc3000c  sw          $v1, 0xC($t6)
    ctx->pc = 0x3e0690u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 3));
    // 0x3e0694: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0694u;
        // 0x3e0698: 0xadc00020  sw          $zero, 0x20($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E069Cu;
    // 0x3e069c: 0x0  nop
    ctx->pc = 0x3e069cu;
    // NOP
}
