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

// Function: sub_00338548
// Address: 0x338548 - 0x338708
void sub_00338548_0x338548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338548_0x338548");
#endif

    switch (ctx->pc) {
        case 0x338548u: goto label_338548;
        case 0x33854cu: goto label_33854c;
        case 0x338550u: goto label_338550;
        case 0x338554u: goto label_338554;
        case 0x338558u: goto label_338558;
        case 0x33855cu: goto label_33855c;
        case 0x338560u: goto label_338560;
        case 0x338564u: goto label_338564;
        case 0x338568u: goto label_338568;
        case 0x33856cu: goto label_33856c;
        case 0x338570u: goto label_338570;
        case 0x338574u: goto label_338574;
        case 0x338578u: goto label_338578;
        case 0x33857cu: goto label_33857c;
        case 0x338580u: goto label_338580;
        case 0x338584u: goto label_338584;
        case 0x338588u: goto label_338588;
        case 0x33858cu: goto label_33858c;
        case 0x338590u: goto label_338590;
        case 0x338594u: goto label_338594;
        case 0x338598u: goto label_338598;
        case 0x33859cu: goto label_33859c;
        case 0x3385a0u: goto label_3385a0;
        case 0x3385a4u: goto label_3385a4;
        case 0x3385a8u: goto label_3385a8;
        case 0x3385acu: goto label_3385ac;
        case 0x3385b0u: goto label_3385b0;
        case 0x3385b4u: goto label_3385b4;
        case 0x3385b8u: goto label_3385b8;
        case 0x3385bcu: goto label_3385bc;
        case 0x3385c0u: goto label_3385c0;
        case 0x3385c4u: goto label_3385c4;
        case 0x3385c8u: goto label_3385c8;
        case 0x3385ccu: goto label_3385cc;
        case 0x3385d0u: goto label_3385d0;
        case 0x3385d4u: goto label_3385d4;
        case 0x3385d8u: goto label_3385d8;
        case 0x3385dcu: goto label_3385dc;
        case 0x3385e0u: goto label_3385e0;
        case 0x3385e4u: goto label_3385e4;
        case 0x3385e8u: goto label_3385e8;
        case 0x3385ecu: goto label_3385ec;
        case 0x3385f0u: goto label_3385f0;
        case 0x3385f4u: goto label_3385f4;
        case 0x3385f8u: goto label_3385f8;
        case 0x3385fcu: goto label_3385fc;
        case 0x338600u: goto label_338600;
        case 0x338604u: goto label_338604;
        case 0x338608u: goto label_338608;
        case 0x33860cu: goto label_33860c;
        case 0x338610u: goto label_338610;
        case 0x338614u: goto label_338614;
        case 0x338618u: goto label_338618;
        case 0x33861cu: goto label_33861c;
        case 0x338620u: goto label_338620;
        case 0x338624u: goto label_338624;
        case 0x338628u: goto label_338628;
        case 0x33862cu: goto label_33862c;
        case 0x338630u: goto label_338630;
        case 0x338634u: goto label_338634;
        case 0x338638u: goto label_338638;
        case 0x33863cu: goto label_33863c;
        case 0x338640u: goto label_338640;
        case 0x338644u: goto label_338644;
        case 0x338648u: goto label_338648;
        case 0x33864cu: goto label_33864c;
        case 0x338650u: goto label_338650;
        case 0x338654u: goto label_338654;
        case 0x338658u: goto label_338658;
        case 0x33865cu: goto label_33865c;
        case 0x338660u: goto label_338660;
        case 0x338664u: goto label_338664;
        case 0x338668u: goto label_338668;
        case 0x33866cu: goto label_33866c;
        case 0x338670u: goto label_338670;
        case 0x338674u: goto label_338674;
        case 0x338678u: goto label_338678;
        case 0x33867cu: goto label_33867c;
        case 0x338680u: goto label_338680;
        case 0x338684u: goto label_338684;
        case 0x338688u: goto label_338688;
        case 0x33868cu: goto label_33868c;
        case 0x338690u: goto label_338690;
        case 0x338694u: goto label_338694;
        case 0x338698u: goto label_338698;
        case 0x33869cu: goto label_33869c;
        case 0x3386a0u: goto label_3386a0;
        case 0x3386a4u: goto label_3386a4;
        case 0x3386a8u: goto label_3386a8;
        case 0x3386acu: goto label_3386ac;
        case 0x3386b0u: goto label_3386b0;
        case 0x3386b4u: goto label_3386b4;
        case 0x3386b8u: goto label_3386b8;
        case 0x3386bcu: goto label_3386bc;
        case 0x3386c0u: goto label_3386c0;
        case 0x3386c4u: goto label_3386c4;
        case 0x3386c8u: goto label_3386c8;
        case 0x3386ccu: goto label_3386cc;
        case 0x3386d0u: goto label_3386d0;
        case 0x3386d4u: goto label_3386d4;
        case 0x3386d8u: goto label_3386d8;
        case 0x3386dcu: goto label_3386dc;
        case 0x3386e0u: goto label_3386e0;
        case 0x3386e4u: goto label_3386e4;
        case 0x3386e8u: goto label_3386e8;
        case 0x3386ecu: goto label_3386ec;
        case 0x3386f0u: goto label_3386f0;
        case 0x3386f4u: goto label_3386f4;
        case 0x3386f8u: goto label_3386f8;
        case 0x3386fcu: goto label_3386fc;
        case 0x338700u: goto label_338700;
        case 0x338704u: goto label_338704;
        default: break;
    }

    ctx->pc = 0x338548u;

label_338548:
    // 0x338548: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x338548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33854c:
    // 0x33854c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33854cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_338550:
    // 0x338550: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x338550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_338554:
    // 0x338554: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x338554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_338558:
    // 0x338558: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x338558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_33855c:
    // 0x33855c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33855cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_338560:
    // 0x338560: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x338560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_338564:
    // 0x338564: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x338564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_338568:
    // 0x338568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x338568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33856c:
    // 0x33856c: 0x8e42007c  lw          $v0, 0x7C($s2)
    ctx->pc = 0x33856cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 124)));
label_338570:
    // 0x338570: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_338574:
    if (ctx->pc == 0x338574u) {
        ctx->pc = 0x338574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338570u;
        // 0x338574: 0x8e500090  lw          $s0, 0x90($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338578u;
        goto label_338578;
    }
    ctx->pc = 0x338570u;
    {
        const bool branch_taken_0x338570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x338574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338570u;
        // 0x338574: 0x8e500090  lw          $s0, 0x90($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338570) {
            ctx->pc = 0x33858Cu;
            goto label_33858c;
        }
    }
    ctx->pc = 0x338578u;
label_338578:
    // 0x338578: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x338578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_33857c:
    // 0x33857c: 0x36040100  ori         $a0, $s0, 0x100
    ctx->pc = 0x33857cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
label_338580:
    // 0x338580: 0x8e430078  lw          $v1, 0x78($s2)
    ctx->pc = 0x338580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
label_338584:
    // 0x338584: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x338584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_338588:
    // 0x338588: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x338588u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_33858c:
    // 0x33858c: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x33858cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_338590:
    // 0x338590: 0xc0ce2ca  jal         func_338B28
label_338594:
    if (ctx->pc == 0x338594u) {
        ctx->pc = 0x338594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338590u;
        // 0x338594: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338598u;
        goto label_338598;
    }
    ctx->pc = 0x338590u;
    SET_GPR_U32(ctx, 31, 0x338598u);
    ctx->pc = 0x338594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x338590u;
    // 0x338594: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338B28u, 0x338590u, 0x338598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338598u;
label_338598:
    // 0x338598: 0x8e430094  lw          $v1, 0x94($s2)
    ctx->pc = 0x338598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
label_33859c:
    // 0x33859c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_3385a0:
    if (ctx->pc == 0x3385A0u) {
        ctx->pc = 0x3385A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33859Cu;
        // 0x3385a0: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3385A4u;
        goto label_3385a4;
    }
    ctx->pc = 0x33859Cu;
    {
        const bool branch_taken_0x33859c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3385A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33859Cu;
        // 0x3385a0: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33859c) {
            ctx->pc = 0x3385ACu;
            goto label_3385ac;
        }
    }
    ctx->pc = 0x3385A4u;
label_3385a4:
    // 0x3385a4: 0x31027  nor         $v0, $zero, $v1
    ctx->pc = 0x3385a4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_3385a8:
    // 0x3385a8: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x3385a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_3385ac:
    // 0x3385ac: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3385acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3385b0:
    // 0x3385b0: 0x2463fffa  addiu       $v1, $v1, -0x6
    ctx->pc = 0x3385b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967290));
label_3385b4:
    // 0x3385b4: 0x2c62001d  sltiu       $v0, $v1, 0x1D
    ctx->pc = 0x3385b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
label_3385b8:
    // 0x3385b8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_3385bc:
    if (ctx->pc == 0x3385BCu) {
        ctx->pc = 0x3385BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385B8u;
        // 0x3385bc: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3385C0u;
        goto label_3385c0;
    }
    ctx->pc = 0x3385B8u;
    {
        const bool branch_taken_0x3385b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3385BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385B8u;
        // 0x3385bc: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3385b8) {
            ctx->pc = 0x338670u;
            goto label_338670;
        }
    }
    ctx->pc = 0x3385C0u;
label_3385c0:
    // 0x3385c0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3385c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3385c4:
    // 0x3385c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3385c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3385c8:
    // 0x3385c8: 0x2442d640  addiu       $v0, $v0, -0x29C0
    ctx->pc = 0x3385c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
label_3385cc:
    // 0x3385cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3385ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3385d0:
    // 0x3385d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3385d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3385d4:
    // 0x3385d4: 0x800008  jr          $a0
label_3385d8:
    if (ctx->pc == 0x3385D8u) {
        ctx->pc = 0x3385DCu;
        goto label_3385dc;
    }
    ctx->pc = 0x3385D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3385DCu: goto label_3385dc;
            case 0x3385E8u: goto label_3385e8;
            case 0x3385F0u: goto label_3385f0;
            case 0x3385F8u: goto label_3385f8;
            case 0x338600u: goto label_338600;
            case 0x33860Cu: goto label_33860c;
            case 0x338614u: goto label_338614;
            case 0x33861Cu: goto label_33861c;
            case 0x338628u: goto label_338628;
            case 0x338630u: goto label_338630;
            case 0x338638u: goto label_338638;
            case 0x338640u: goto label_338640;
            case 0x33864Cu: goto label_33864c;
            case 0x338654u: goto label_338654;
            case 0x33865Cu: goto label_33865c;
            case 0x338670u: goto label_338670;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3385D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3385DCu;
label_3385dc:
    // 0x3385dc: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x3385dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_3385e0:
    // 0x3385e0: 0x10000024  b           . + 4 + (0x24 << 2)
label_3385e4:
    if (ctx->pc == 0x3385E4u) {
        ctx->pc = 0x3385E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385E0u;
        // 0x3385e4: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3385E8u;
        goto label_3385e8;
    }
    ctx->pc = 0x3385E0u;
    {
        const bool branch_taken_0x3385e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3385E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385E0u;
        // 0x3385e4: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3385e0) {
            ctx->pc = 0x338674u;
            goto label_338674;
        }
    }
    ctx->pc = 0x3385E8u;
label_3385e8:
    // 0x3385e8: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3385ec:
    if (ctx->pc == 0x3385ECu) {
        ctx->pc = 0x3385ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385E8u;
        // 0x3385ec: 0x102043  sra         $a0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3385F0u;
        goto label_3385f0;
    }
    ctx->pc = 0x3385E8u;
    {
        const bool branch_taken_0x3385e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3385ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385E8u;
        // 0x3385ec: 0x102043  sra         $a0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3385e8) {
            ctx->pc = 0x338660u;
            goto label_338660;
        }
    }
    ctx->pc = 0x3385F0u;
label_3385f0:
    // 0x3385f0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_3385f4:
    if (ctx->pc == 0x3385F4u) {
        ctx->pc = 0x3385F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385F0u;
        // 0x3385f4: 0x1020c3  sra         $a0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3385F8u;
        goto label_3385f8;
    }
    ctx->pc = 0x3385F0u;
    {
        const bool branch_taken_0x3385f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3385F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385F0u;
        // 0x3385f4: 0x1020c3  sra         $a0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3385f0) {
            ctx->pc = 0x338660u;
            goto label_338660;
        }
    }
    ctx->pc = 0x3385F8u;
label_3385f8:
    // 0x3385f8: 0x10000019  b           . + 4 + (0x19 << 2)
label_3385fc:
    if (ctx->pc == 0x3385FCu) {
        ctx->pc = 0x3385FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385F8u;
        // 0x3385fc: 0x102083  sra         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338600u;
        goto label_338600;
    }
    ctx->pc = 0x3385F8u;
    {
        const bool branch_taken_0x3385f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3385FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3385F8u;
        // 0x3385fc: 0x102083  sra         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3385f8) {
            ctx->pc = 0x338660u;
            goto label_338660;
        }
    }
    ctx->pc = 0x338600u;
label_338600:
    // 0x338600: 0x102203  sra         $a0, $s0, 8
    ctx->pc = 0x338600u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 8));
label_338604:
    // 0x338604: 0x10000017  b           . + 4 + (0x17 << 2)
label_338608:
    if (ctx->pc == 0x338608u) {
        ctx->pc = 0x338608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338604u;
        // 0x338608: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33860Cu;
        goto label_33860c;
    }
    ctx->pc = 0x338604u;
    {
        const bool branch_taken_0x338604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338604u;
        // 0x338608: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338604) {
            ctx->pc = 0x338664u;
            goto label_338664;
        }
    }
    ctx->pc = 0x33860Cu;
label_33860c:
    // 0x33860c: 0x10000015  b           . + 4 + (0x15 << 2)
label_338610:
    if (ctx->pc == 0x338610u) {
        ctx->pc = 0x338610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33860Cu;
        // 0x338610: 0x102243  sra         $a0, $s0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338614u;
        goto label_338614;
    }
    ctx->pc = 0x33860Cu;
    {
        const bool branch_taken_0x33860c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33860Cu;
        // 0x338610: 0x102243  sra         $a0, $s0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33860c) {
            ctx->pc = 0x338664u;
            goto label_338664;
        }
    }
    ctx->pc = 0x338614u;
label_338614:
    // 0x338614: 0x10000012  b           . + 4 + (0x12 << 2)
label_338618:
    if (ctx->pc == 0x338618u) {
        ctx->pc = 0x338618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338614u;
        // 0x338618: 0x102283  sra         $a0, $s0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33861Cu;
        goto label_33861c;
    }
    ctx->pc = 0x338614u;
    {
        const bool branch_taken_0x338614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338614u;
        // 0x338618: 0x102283  sra         $a0, $s0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338614) {
            ctx->pc = 0x338660u;
            goto label_338660;
        }
    }
    ctx->pc = 0x33861Cu;
label_33861c:
    // 0x33861c: 0x1022c3  sra         $a0, $s0, 11
    ctx->pc = 0x33861cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 11));
label_338620:
    // 0x338620: 0x10000010  b           . + 4 + (0x10 << 2)
label_338624:
    if (ctx->pc == 0x338624u) {
        ctx->pc = 0x338624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338620u;
        // 0x338624: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338628u;
        goto label_338628;
    }
    ctx->pc = 0x338620u;
    {
        const bool branch_taken_0x338620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338620u;
        // 0x338624: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338620) {
            ctx->pc = 0x338664u;
            goto label_338664;
        }
    }
    ctx->pc = 0x338628u;
label_338628:
    // 0x338628: 0x1000000e  b           . + 4 + (0xE << 2)
label_33862c:
    if (ctx->pc == 0x33862Cu) {
        ctx->pc = 0x33862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338628u;
        // 0x33862c: 0x102343  sra         $a0, $s0, 13 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338630u;
        goto label_338630;
    }
    ctx->pc = 0x338628u;
    {
        const bool branch_taken_0x338628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338628u;
        // 0x33862c: 0x102343  sra         $a0, $s0, 13 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338628) {
            ctx->pc = 0x338664u;
            goto label_338664;
        }
    }
    ctx->pc = 0x338630u;
label_338630:
    // 0x338630: 0x1000000b  b           . + 4 + (0xB << 2)
label_338634:
    if (ctx->pc == 0x338634u) {
        ctx->pc = 0x338634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338630u;
        // 0x338634: 0x102383  sra         $a0, $s0, 14 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338638u;
        goto label_338638;
    }
    ctx->pc = 0x338630u;
    {
        const bool branch_taken_0x338630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338630u;
        // 0x338634: 0x102383  sra         $a0, $s0, 14 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338630) {
            ctx->pc = 0x338660u;
            goto label_338660;
        }
    }
    ctx->pc = 0x338638u;
label_338638:
    // 0x338638: 0x10000009  b           . + 4 + (0x9 << 2)
label_33863c:
    if (ctx->pc == 0x33863Cu) {
        ctx->pc = 0x33863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338638u;
        // 0x33863c: 0x1023c3  sra         $a0, $s0, 15 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338640u;
        goto label_338640;
    }
    ctx->pc = 0x338638u;
    {
        const bool branch_taken_0x338638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338638u;
        // 0x33863c: 0x1023c3  sra         $a0, $s0, 15 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338638) {
            ctx->pc = 0x338660u;
            goto label_338660;
        }
    }
    ctx->pc = 0x338640u;
label_338640:
    // 0x338640: 0x102403  sra         $a0, $s0, 16
    ctx->pc = 0x338640u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 16));
label_338644:
    // 0x338644: 0x10000007  b           . + 4 + (0x7 << 2)
label_338648:
    if (ctx->pc == 0x338648u) {
        ctx->pc = 0x338648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338644u;
        // 0x338648: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33864Cu;
        goto label_33864c;
    }
    ctx->pc = 0x338644u;
    {
        const bool branch_taken_0x338644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338644u;
        // 0x338648: 0x2413000b  addiu       $s3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338644) {
            ctx->pc = 0x338664u;
            goto label_338664;
        }
    }
    ctx->pc = 0x33864Cu;
label_33864c:
    // 0x33864c: 0x10000005  b           . + 4 + (0x5 << 2)
label_338650:
    if (ctx->pc == 0x338650u) {
        ctx->pc = 0x338650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33864Cu;
        // 0x338650: 0x102443  sra         $a0, $s0, 17 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338654u;
        goto label_338654;
    }
    ctx->pc = 0x33864Cu;
    {
        const bool branch_taken_0x33864c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33864Cu;
        // 0x338650: 0x102443  sra         $a0, $s0, 17 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33864c) {
            ctx->pc = 0x338664u;
            goto label_338664;
        }
    }
    ctx->pc = 0x338654u;
label_338654:
    // 0x338654: 0x10000002  b           . + 4 + (0x2 << 2)
label_338658:
    if (ctx->pc == 0x338658u) {
        ctx->pc = 0x338658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338654u;
        // 0x338658: 0x102483  sra         $a0, $s0, 18 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33865Cu;
        goto label_33865c;
    }
    ctx->pc = 0x338654u;
    {
        const bool branch_taken_0x338654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338654u;
        // 0x338658: 0x102483  sra         $a0, $s0, 18 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338654) {
            ctx->pc = 0x338660u;
            goto label_338660;
        }
    }
    ctx->pc = 0x33865Cu;
label_33865c:
    // 0x33865c: 0x1024c3  sra         $a0, $s0, 19
    ctx->pc = 0x33865cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 19));
label_338660:
    // 0x338660: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x338660u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_338664:
    // 0x338664: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x338664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_338668:
    // 0x338668: 0x10000002  b           . + 4 + (0x2 << 2)
label_33866c:
    if (ctx->pc == 0x33866Cu) {
        ctx->pc = 0x33866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338668u;
        // 0x33866c: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x338670u;
        goto label_338670;
    }
    ctx->pc = 0x338668u;
    {
        const bool branch_taken_0x338668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338668u;
        // 0x33866c: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x338668) {
            ctx->pc = 0x338674u;
            goto label_338674;
        }
    }
    ctx->pc = 0x338670u;
label_338670:
    // 0x338670: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x338670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_338674:
    // 0x338674: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_338678:
    if (ctx->pc == 0x338678u) {
        ctx->pc = 0x33867Cu;
        goto label_33867c;
    }
    ctx->pc = 0x338674u;
    {
        const bool branch_taken_0x338674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x338674) {
            ctx->pc = 0x33868Cu;
            goto label_33868c;
        }
    }
    ctx->pc = 0x33867Cu;
label_33867c:
    // 0x33867c: 0xc0ccf50  jal         func_333D40
label_338680:
    if (ctx->pc == 0x338680u) {
        ctx->pc = 0x338680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33867Cu;
        // 0x338680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338684u;
        goto label_338684;
    }
    ctx->pc = 0x33867Cu;
    SET_GPR_U32(ctx, 31, 0x338684u);
    ctx->pc = 0x338680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33867Cu;
    // 0x338680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333D40u, 0x33867Cu, 0x338684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338684u;
label_338684:
    // 0x338684: 0x10000019  b           . + 4 + (0x19 << 2)
label_338688:
    if (ctx->pc == 0x338688u) {
        ctx->pc = 0x338688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338684u;
        // 0x338688: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33868Cu;
        goto label_33868c;
    }
    ctx->pc = 0x338684u;
    {
        const bool branch_taken_0x338684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338684u;
        // 0x338688: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338684) {
            ctx->pc = 0x3386ECu;
            goto label_3386ec;
        }
    }
    ctx->pc = 0x33868Cu;
label_33868c:
    // 0x33868c: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
label_338690:
    if (ctx->pc == 0x338690u) {
        ctx->pc = 0x338690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33868Cu;
        // 0x338690: 0x8e470014  lw          $a3, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338694u;
        goto label_338694;
    }
    ctx->pc = 0x33868Cu;
    {
        const bool branch_taken_0x33868c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x338690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33868Cu;
        // 0x338690: 0x8e470014  lw          $a3, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33868c) {
            ctx->pc = 0x3386CCu;
            goto label_3386cc;
        }
    }
    ctx->pc = 0x338694u;
label_338694:
    // 0x338694: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x338694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_338698:
    // 0x338698: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_33869c:
    if (ctx->pc == 0x33869Cu) {
        ctx->pc = 0x3386A0u;
        goto label_3386a0;
    }
    ctx->pc = 0x338698u;
    {
        const bool branch_taken_0x338698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x338698) {
            ctx->pc = 0x3386A8u;
            goto label_3386a8;
        }
    }
    ctx->pc = 0x3386A0u;
label_3386a0:
    // 0x3386a0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3386a4:
    if (ctx->pc == 0x3386A4u) {
        ctx->pc = 0x3386A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386A0u;
        // 0x3386a4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3386A8u;
        goto label_3386a8;
    }
    ctx->pc = 0x3386A0u;
    {
        const bool branch_taken_0x3386a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3386A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386A0u;
        // 0x3386a4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3386a0) {
            ctx->pc = 0x3386ACu;
            goto label_3386ac;
        }
    }
    ctx->pc = 0x3386A8u;
label_3386a8:
    // 0x3386a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3386a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3386ac:
    // 0x3386ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3386acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3386b0:
    // 0x3386b0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3386b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3386b4:
    // 0x3386b4: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x3386b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_3386b8:
    // 0x3386b8: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x3386b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_3386bc:
    // 0x3386bc: 0x60f809  jalr        $v1
label_3386c0:
    if (ctx->pc == 0x3386C0u) {
        ctx->pc = 0x3386C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386BCu;
        // 0x3386c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3386C4u;
        goto label_3386c4;
    }
    ctx->pc = 0x3386BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3386C4u);
        ctx->pc = 0x3386C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386BCu;
        // 0x3386c0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3386BCu, 0x3386C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3386C4u;
label_3386c4:
    // 0x3386c4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3386c8:
    if (ctx->pc == 0x3386C8u) {
        ctx->pc = 0x3386C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386C4u;
        // 0x3386c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3386CCu;
        goto label_3386cc;
    }
    ctx->pc = 0x3386C4u;
    {
        const bool branch_taken_0x3386c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3386C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386C4u;
        // 0x3386c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3386c4) {
            ctx->pc = 0x3386ECu;
            goto label_3386ec;
        }
    }
    ctx->pc = 0x3386CCu;
label_3386cc:
    // 0x3386cc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3386ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3386d0:
    // 0x3386d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3386d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3386d4:
    // 0x3386d4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3386d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3386d8:
    // 0x3386d8: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x3386d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_3386dc:
    // 0x3386dc: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x3386dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_3386e0:
    // 0x3386e0: 0x60f809  jalr        $v1
label_3386e4:
    if (ctx->pc == 0x3386E4u) {
        ctx->pc = 0x3386E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386E0u;
        // 0x3386e4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3386E8u;
        goto label_3386e8;
    }
    ctx->pc = 0x3386E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3386E8u);
        ctx->pc = 0x3386E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386E0u;
        // 0x3386e4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3386E0u, 0x3386E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3386E8u;
label_3386e8:
    // 0x3386e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3386e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3386ec:
    // 0x3386ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3386ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3386f0:
    // 0x3386f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3386f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3386f4:
    // 0x3386f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3386f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3386f8:
    // 0x3386f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3386f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3386fc:
    // 0x3386fc: 0x3e00008  jr          $ra
label_338700:
    if (ctx->pc == 0x338700u) {
        ctx->pc = 0x338700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386FCu;
        // 0x338700: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x338704u;
        goto label_338704;
    }
    ctx->pc = 0x3386FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3386FCu;
        // 0x338700: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3386FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338704u;
label_338704:
    // 0x338704: 0x0  nop
    ctx->pc = 0x338704u;
    // NOP
}
