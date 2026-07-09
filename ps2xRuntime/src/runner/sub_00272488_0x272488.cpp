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

// Function: sub_00272488
// Address: 0x272488 - 0x272658
void sub_00272488_0x272488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272488_0x272488");
#endif

    switch (ctx->pc) {
        case 0x272488u: goto label_272488;
        case 0x27248cu: goto label_27248c;
        case 0x272490u: goto label_272490;
        case 0x272494u: goto label_272494;
        case 0x272498u: goto label_272498;
        case 0x27249cu: goto label_27249c;
        case 0x2724a0u: goto label_2724a0;
        case 0x2724a4u: goto label_2724a4;
        case 0x2724a8u: goto label_2724a8;
        case 0x2724acu: goto label_2724ac;
        case 0x2724b0u: goto label_2724b0;
        case 0x2724b4u: goto label_2724b4;
        case 0x2724b8u: goto label_2724b8;
        case 0x2724bcu: goto label_2724bc;
        case 0x2724c0u: goto label_2724c0;
        case 0x2724c4u: goto label_2724c4;
        case 0x2724c8u: goto label_2724c8;
        case 0x2724ccu: goto label_2724cc;
        case 0x2724d0u: goto label_2724d0;
        case 0x2724d4u: goto label_2724d4;
        case 0x2724d8u: goto label_2724d8;
        case 0x2724dcu: goto label_2724dc;
        case 0x2724e0u: goto label_2724e0;
        case 0x2724e4u: goto label_2724e4;
        case 0x2724e8u: goto label_2724e8;
        case 0x2724ecu: goto label_2724ec;
        case 0x2724f0u: goto label_2724f0;
        case 0x2724f4u: goto label_2724f4;
        case 0x2724f8u: goto label_2724f8;
        case 0x2724fcu: goto label_2724fc;
        case 0x272500u: goto label_272500;
        case 0x272504u: goto label_272504;
        case 0x272508u: goto label_272508;
        case 0x27250cu: goto label_27250c;
        case 0x272510u: goto label_272510;
        case 0x272514u: goto label_272514;
        case 0x272518u: goto label_272518;
        case 0x27251cu: goto label_27251c;
        case 0x272520u: goto label_272520;
        case 0x272524u: goto label_272524;
        case 0x272528u: goto label_272528;
        case 0x27252cu: goto label_27252c;
        case 0x272530u: goto label_272530;
        case 0x272534u: goto label_272534;
        case 0x272538u: goto label_272538;
        case 0x27253cu: goto label_27253c;
        case 0x272540u: goto label_272540;
        case 0x272544u: goto label_272544;
        case 0x272548u: goto label_272548;
        case 0x27254cu: goto label_27254c;
        case 0x272550u: goto label_272550;
        case 0x272554u: goto label_272554;
        case 0x272558u: goto label_272558;
        case 0x27255cu: goto label_27255c;
        case 0x272560u: goto label_272560;
        case 0x272564u: goto label_272564;
        case 0x272568u: goto label_272568;
        case 0x27256cu: goto label_27256c;
        case 0x272570u: goto label_272570;
        case 0x272574u: goto label_272574;
        case 0x272578u: goto label_272578;
        case 0x27257cu: goto label_27257c;
        case 0x272580u: goto label_272580;
        case 0x272584u: goto label_272584;
        case 0x272588u: goto label_272588;
        case 0x27258cu: goto label_27258c;
        case 0x272590u: goto label_272590;
        case 0x272594u: goto label_272594;
        case 0x272598u: goto label_272598;
        case 0x27259cu: goto label_27259c;
        case 0x2725a0u: goto label_2725a0;
        case 0x2725a4u: goto label_2725a4;
        case 0x2725a8u: goto label_2725a8;
        case 0x2725acu: goto label_2725ac;
        case 0x2725b0u: goto label_2725b0;
        case 0x2725b4u: goto label_2725b4;
        case 0x2725b8u: goto label_2725b8;
        case 0x2725bcu: goto label_2725bc;
        case 0x2725c0u: goto label_2725c0;
        case 0x2725c4u: goto label_2725c4;
        case 0x2725c8u: goto label_2725c8;
        case 0x2725ccu: goto label_2725cc;
        case 0x2725d0u: goto label_2725d0;
        case 0x2725d4u: goto label_2725d4;
        case 0x2725d8u: goto label_2725d8;
        case 0x2725dcu: goto label_2725dc;
        case 0x2725e0u: goto label_2725e0;
        case 0x2725e4u: goto label_2725e4;
        case 0x2725e8u: goto label_2725e8;
        case 0x2725ecu: goto label_2725ec;
        case 0x2725f0u: goto label_2725f0;
        case 0x2725f4u: goto label_2725f4;
        case 0x2725f8u: goto label_2725f8;
        case 0x2725fcu: goto label_2725fc;
        case 0x272600u: goto label_272600;
        case 0x272604u: goto label_272604;
        case 0x272608u: goto label_272608;
        case 0x27260cu: goto label_27260c;
        case 0x272610u: goto label_272610;
        case 0x272614u: goto label_272614;
        case 0x272618u: goto label_272618;
        case 0x27261cu: goto label_27261c;
        case 0x272620u: goto label_272620;
        case 0x272624u: goto label_272624;
        case 0x272628u: goto label_272628;
        case 0x27262cu: goto label_27262c;
        case 0x272630u: goto label_272630;
        case 0x272634u: goto label_272634;
        case 0x272638u: goto label_272638;
        case 0x27263cu: goto label_27263c;
        case 0x272640u: goto label_272640;
        case 0x272644u: goto label_272644;
        case 0x272648u: goto label_272648;
        case 0x27264cu: goto label_27264c;
        case 0x272650u: goto label_272650;
        case 0x272654u: goto label_272654;
        default: break;
    }

    ctx->pc = 0x272488u;

label_272488:
    // 0x272488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x272488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_27248c:
    // 0x27248c: 0x8f82efc0  lw          $v0, -0x1040($gp)
    ctx->pc = 0x27248cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963136)));
label_272490:
    // 0x272490: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x272490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_272494:
    // 0x272494: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x272494u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_272498:
    // 0x272498: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x272498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_27249c:
    // 0x27249c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x27249cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2724a0:
    // 0x2724a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2724a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2724a4:
    // 0x2724a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2724a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2724a8:
    // 0x2724a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2724a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2724ac:
    // 0x2724ac: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x2724acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2724b0:
    // 0x2724b0: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
label_2724b4:
    if (ctx->pc == 0x2724B4u) {
        ctx->pc = 0x2724B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724B0u;
        // 0x2724b4: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2724B8u;
        goto label_2724b8;
    }
    ctx->pc = 0x2724B0u;
    {
        const bool branch_taken_0x2724b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2724B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724B0u;
        // 0x2724b4: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2724b0) {
            ctx->pc = 0x272630u;
            goto label_272630;
        }
    }
    ctx->pc = 0x2724B8u;
label_2724b8:
    // 0x2724b8: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x2724b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
label_2724bc:
    // 0x2724bc: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x2724bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
label_2724c0:
    // 0x2724c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_2724c4:
    if (ctx->pc == 0x2724C4u) {
        ctx->pc = 0x2724C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724C0u;
        // 0x2724c4: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2724C8u;
        goto label_2724c8;
    }
    ctx->pc = 0x2724C0u;
    {
        const bool branch_taken_0x2724c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2724C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724C0u;
        // 0x2724c4: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2724c0) {
            ctx->pc = 0x2724E0u;
            goto label_2724e0;
        }
    }
    ctx->pc = 0x2724C8u;
label_2724c8:
    // 0x2724c8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_2724cc:
    if (ctx->pc == 0x2724CCu) {
        ctx->pc = 0x2724CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724C8u;
        // 0x2724cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2724D0u;
        goto label_2724d0;
    }
    ctx->pc = 0x2724C8u;
    {
        const bool branch_taken_0x2724c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2724CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724C8u;
        // 0x2724cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2724c8) {
            ctx->pc = 0x2724F4u;
            goto label_2724f4;
        }
    }
    ctx->pc = 0x2724D0u;
label_2724d0:
    // 0x2724d0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2724d4:
    if (ctx->pc == 0x2724D4u) {
        ctx->pc = 0x2724D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724D0u;
        // 0x2724d4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2724D8u;
        goto label_2724d8;
    }
    ctx->pc = 0x2724D0u;
    {
        const bool branch_taken_0x2724d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2724D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724D0u;
        // 0x2724d4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2724d0) {
            ctx->pc = 0x2724F8u;
            goto label_2724f8;
        }
    }
    ctx->pc = 0x2724D8u;
label_2724d8:
    // 0x2724d8: 0x10000059  b           . + 4 + (0x59 << 2)
label_2724dc:
    if (ctx->pc == 0x2724DCu) {
        ctx->pc = 0x2724DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724D8u;
        // 0x2724dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2724E0u;
        goto label_2724e0;
    }
    ctx->pc = 0x2724D8u;
    {
        const bool branch_taken_0x2724d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2724DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724D8u;
        // 0x2724dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2724d8) {
            ctx->pc = 0x272640u;
            goto label_272640;
        }
    }
    ctx->pc = 0x2724E0u;
label_2724e0:
    // 0x2724e0: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2724e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_2724e4:
    // 0x2724e4: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
label_2724e8:
    if (ctx->pc == 0x2724E8u) {
        ctx->pc = 0x2724E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724E4u;
        // 0x2724e8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2724ECu;
        goto label_2724ec;
    }
    ctx->pc = 0x2724E4u;
    {
        const bool branch_taken_0x2724e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2724E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724E4u;
        // 0x2724e8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2724e4) {
            ctx->pc = 0x272570u;
            goto label_272570;
        }
    }
    ctx->pc = 0x2724ECu;
label_2724ec:
    // 0x2724ec: 0x10000054  b           . + 4 + (0x54 << 2)
label_2724f0:
    if (ctx->pc == 0x2724F0u) {
        ctx->pc = 0x2724F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724ECu;
        // 0x2724f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2724F4u;
        goto label_2724f4;
    }
    ctx->pc = 0x2724ECu;
    {
        const bool branch_taken_0x2724ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2724F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2724ECu;
        // 0x2724f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2724ec) {
            ctx->pc = 0x272640u;
            goto label_272640;
        }
    }
    ctx->pc = 0x2724F4u;
label_2724f4:
    // 0x2724f4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2724f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2724f8:
    // 0x2724f8: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x2724f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
label_2724fc:
    // 0x2724fc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x2724fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_272500:
    // 0x272500: 0x24631620  addiu       $v1, $v1, 0x1620
    ctx->pc = 0x272500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5664));
label_272504:
    // 0x272504: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x272504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
label_272508:
    // 0x272508: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_27250c:
    // 0x27250c: 0x24c655c0  addiu       $a2, $a2, 0x55C0
    ctx->pc = 0x27250cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21952));
label_272510:
    // 0x272510: 0x24a5e550  addiu       $a1, $a1, -0x1AB0
    ctx->pc = 0x272510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960464));
label_272514:
    // 0x272514: 0xa4c80004  sh          $t0, 0x4($a2)
    ctx->pc = 0x272514u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 8));
label_272518:
    // 0x272518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x272518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27251c:
    // 0x27251c: 0x624821  addu        $t1, $v1, $v0
    ctx->pc = 0x27251cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_272520:
    // 0x272520: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x272520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_272524:
    // 0x272524: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x272524u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_272528:
    // 0x272528: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x272528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_27252c:
    // 0x27252c: 0xc1ff91c  jal         func_7FE470
label_272530:
    if (ctx->pc == 0x272530u) {
        ctx->pc = 0x272530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27252Cu;
        // 0x272530: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272534u;
        goto label_272534;
    }
    ctx->pc = 0x27252Cu;
    SET_GPR_U32(ctx, 31, 0x272534u);
    ctx->pc = 0x272530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27252Cu;
    // 0x272530: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27252Cu, 0x272534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272534u;
label_272534:
    // 0x272534: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_272538:
    if (ctx->pc == 0x272538u) {
        ctx->pc = 0x272538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272534u;
        // 0x272538: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x27253Cu;
        goto label_27253c;
    }
    ctx->pc = 0x272534u;
    {
        const bool branch_taken_0x272534 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x272538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272534u;
        // 0x272538: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272534) {
            ctx->pc = 0x272550u;
            goto label_272550;
        }
    }
    ctx->pc = 0x27253Cu;
label_27253c:
    // 0x27253c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x27253cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_272540:
    // 0x272540: 0xc1a0e66  jal         func_683998
label_272544:
    if (ctx->pc == 0x272544u) {
        ctx->pc = 0x272544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272540u;
        // 0x272544: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272548u;
        goto label_272548;
    }
    ctx->pc = 0x272540u;
    SET_GPR_U32(ctx, 31, 0x272548u);
    ctx->pc = 0x272544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272540u;
    // 0x272544: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x272540u, 0x272548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272548u;
label_272548:
    // 0x272548: 0x1000003d  b           . + 4 + (0x3D << 2)
label_27254c:
    if (ctx->pc == 0x27254Cu) {
        ctx->pc = 0x27254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272548u;
        // 0x27254c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272550u;
        goto label_272550;
    }
    ctx->pc = 0x272548u;
    {
        const bool branch_taken_0x272548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272548u;
        // 0x27254c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272548) {
            ctx->pc = 0x272640u;
            goto label_272640;
        }
    }
    ctx->pc = 0x272550u;
label_272550:
    // 0x272550: 0x16220031  bne         $s1, $v0, . + 4 + (0x31 << 2)
label_272554:
    if (ctx->pc == 0x272554u) {
        ctx->pc = 0x272554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272550u;
        // 0x272554: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272558u;
        goto label_272558;
    }
    ctx->pc = 0x272550u;
    {
        const bool branch_taken_0x272550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x272554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272550u;
        // 0x272554: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272550) {
            ctx->pc = 0x272618u;
            goto label_272618;
        }
    }
    ctx->pc = 0x272558u;
label_272558:
    // 0x272558: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x272558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_27255c:
    // 0x27255c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27255cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_272560:
    // 0x272560: 0xc1b701e  jal         func_6DC078
label_272564:
    if (ctx->pc == 0x272564u) {
        ctx->pc = 0x272564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272560u;
        // 0x272564: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272568u;
        goto label_272568;
    }
    ctx->pc = 0x272560u;
    SET_GPR_U32(ctx, 31, 0x272568u);
    ctx->pc = 0x272564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272560u;
    // 0x272564: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x272560u, 0x272568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272568u;
label_272568:
    // 0x272568: 0x10000035  b           . + 4 + (0x35 << 2)
label_27256c:
    if (ctx->pc == 0x27256Cu) {
        ctx->pc = 0x27256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272568u;
        // 0x27256c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272570u;
        goto label_272570;
    }
    ctx->pc = 0x272568u;
    {
        const bool branch_taken_0x272568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272568u;
        // 0x27256c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272568) {
            ctx->pc = 0x272640u;
            goto label_272640;
        }
    }
    ctx->pc = 0x272570u;
label_272570:
    // 0x272570: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x272570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
label_272574:
    // 0x272574: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x272574u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_272578:
    // 0x272578: 0x24421740  addiu       $v0, $v0, 0x1740
    ctx->pc = 0x272578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5952));
label_27257c:
    // 0x27257c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x27257cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
label_272580:
    // 0x272580: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x272580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_272584:
    // 0x272584: 0x24c655d0  addiu       $a2, $a2, 0x55D0
    ctx->pc = 0x272584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21968));
label_272588:
    // 0x272588: 0x24a5d6b8  addiu       $a1, $a1, -0x2948
    ctx->pc = 0x272588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956728));
label_27258c:
    // 0x27258c: 0xa4c80004  sh          $t0, 0x4($a2)
    ctx->pc = 0x27258cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 8));
label_272590:
    // 0x272590: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x272590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_272594:
    // 0x272594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x272594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_272598:
    // 0x272598: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x272598u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_27259c:
    // 0x27259c: 0xc1ff91c  jal         func_7FE470
label_2725a0:
    if (ctx->pc == 0x2725A0u) {
        ctx->pc = 0x2725A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27259Cu;
        // 0x2725a0: 0x8c470004  lw          $a3, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2725A4u;
        goto label_2725a4;
    }
    ctx->pc = 0x27259Cu;
    SET_GPR_U32(ctx, 31, 0x2725A4u);
    ctx->pc = 0x2725A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27259Cu;
    // 0x2725a0: 0x8c470004  lw          $a3, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27259Cu, 0x2725A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2725A4u;
label_2725a4:
    // 0x2725a4: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
label_2725a8:
    if (ctx->pc == 0x2725A8u) {
        ctx->pc = 0x2725A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725A4u;
        // 0x2725a8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2725ACu;
        goto label_2725ac;
    }
    ctx->pc = 0x2725A4u;
    {
        const bool branch_taken_0x2725a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2725A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725A4u;
        // 0x2725a8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2725a4) {
            ctx->pc = 0x272618u;
            goto label_272618;
        }
    }
    ctx->pc = 0x2725ACu;
label_2725ac:
    // 0x2725ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2725acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2725b0:
    // 0x2725b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2725b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2725b4:
    // 0x2725b4: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x2725b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_2725b8:
    // 0x2725b8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_2725bc:
    if (ctx->pc == 0x2725BCu) {
        ctx->pc = 0x2725BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725B8u;
        // 0x2725bc: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2725C0u;
        goto label_2725c0;
    }
    ctx->pc = 0x2725B8u;
    {
        const bool branch_taken_0x2725b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2725BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725B8u;
        // 0x2725bc: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2725b8) {
            ctx->pc = 0x27263Cu;
            goto label_27263c;
        }
    }
    ctx->pc = 0x2725C0u;
label_2725c0:
    // 0x2725c0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2725c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2725c4:
    // 0x2725c4: 0x2442e570  addiu       $v0, $v0, -0x1A90
    ctx->pc = 0x2725c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960496));
label_2725c8:
    // 0x2725c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2725c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2725cc:
    // 0x2725cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2725ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2725d0:
    // 0x2725d0: 0x800008  jr          $a0
label_2725d4:
    if (ctx->pc == 0x2725D4u) {
        ctx->pc = 0x2725D8u;
        goto label_2725d8;
    }
    ctx->pc = 0x2725D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2725D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2725D8u;
label_2725d8:
    // 0x2725d8: 0xc18e9e2  jal         func_63A788
label_2725dc:
    if (ctx->pc == 0x2725DCu) {
        ctx->pc = 0x2725DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725D8u;
        // 0x2725dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2725E0u;
        goto label_2725e0;
    }
    ctx->pc = 0x2725D8u;
    SET_GPR_U32(ctx, 31, 0x2725E0u);
    ctx->pc = 0x2725DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2725D8u;
    // 0x2725dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2725D8u, 0x2725E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2725E0u;
label_2725e0:
    // 0x2725e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2725e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2725e4:
    // 0x2725e4: 0x10000008  b           . + 4 + (0x8 << 2)
label_2725e8:
    if (ctx->pc == 0x2725E8u) {
        ctx->pc = 0x2725E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725E4u;
        // 0x2725e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2725ECu;
        goto label_2725ec;
    }
    ctx->pc = 0x2725E4u;
    {
        const bool branch_taken_0x2725e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2725E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725E4u;
        // 0x2725e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2725e4) {
            ctx->pc = 0x272608u;
            goto label_272608;
        }
    }
    ctx->pc = 0x2725ECu;
label_2725ec:
    // 0x2725ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2725ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_2725f0:
    // 0x2725f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2725f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2725f4:
    // 0x2725f4: 0x10000004  b           . + 4 + (0x4 << 2)
label_2725f8:
    if (ctx->pc == 0x2725F8u) {
        ctx->pc = 0x2725F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725F4u;
        // 0x2725f8: 0x24a5c760  addiu       $a1, $a1, -0x38A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2725FCu;
        goto label_2725fc;
    }
    ctx->pc = 0x2725F4u;
    {
        const bool branch_taken_0x2725f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2725F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2725F4u;
        // 0x2725f8: 0x24a5c760  addiu       $a1, $a1, -0x38A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2725f4) {
            ctx->pc = 0x272608u;
            goto label_272608;
        }
    }
    ctx->pc = 0x2725FCu;
label_2725fc:
    // 0x2725fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2725fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_272600:
    // 0x272600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x272600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_272604:
    // 0x272604: 0x24a5c768  addiu       $a1, $a1, -0x3898
    ctx->pc = 0x272604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952808));
label_272608:
    // 0x272608: 0xc1eb8e2  jal         func_7AE388
label_27260c:
    if (ctx->pc == 0x27260Cu) {
        ctx->pc = 0x27260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272608u;
        // 0x27260c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272610u;
        goto label_272610;
    }
    ctx->pc = 0x272608u;
    SET_GPR_U32(ctx, 31, 0x272610u);
    ctx->pc = 0x27260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272608u;
    // 0x27260c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x272608u, 0x272610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272610u;
label_272610:
    // 0x272610: 0x1000000b  b           . + 4 + (0xB << 2)
label_272614:
    if (ctx->pc == 0x272614u) {
        ctx->pc = 0x272614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272610u;
        // 0x272614: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272618u;
        goto label_272618;
    }
    ctx->pc = 0x272610u;
    {
        const bool branch_taken_0x272610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x272614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272610u;
        // 0x272614: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272610) {
            ctx->pc = 0x272640u;
            goto label_272640;
        }
    }
    ctx->pc = 0x272618u;
label_272618:
    // 0x272618: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x272618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_27261c:
    // 0x27261c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27261cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_272620:
    // 0x272620: 0xc1eb8be  jal         func_7AE2F8
label_272624:
    if (ctx->pc == 0x272624u) {
        ctx->pc = 0x272624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272620u;
        // 0x272624: 0x24a5c600  addiu       $a1, $a1, -0x3A00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272628u;
        goto label_272628;
    }
    ctx->pc = 0x272620u;
    SET_GPR_U32(ctx, 31, 0x272628u);
    ctx->pc = 0x272624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x272620u;
    // 0x272624: 0x24a5c600  addiu       $a1, $a1, -0x3A00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x272620u, 0x272628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x272628u;
label_272628:
    // 0x272628: 0x10000005  b           . + 4 + (0x5 << 2)
label_27262c:
    if (ctx->pc == 0x27262Cu) {
        ctx->pc = 0x27262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272628u;
        // 0x27262c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272630u;
        goto label_272630;
    }
    ctx->pc = 0x272628u;
    {
        const bool branch_taken_0x272628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272628u;
        // 0x27262c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272628) {
            ctx->pc = 0x272640u;
            goto label_272640;
        }
    }
    ctx->pc = 0x272630u;
label_272630:
    // 0x272630: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x272630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_272634:
    // 0x272634: 0x9043c708  lbu         $v1, -0x38F8($v0)
    ctx->pc = 0x272634u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294952712)));
label_272638:
    // 0x272638: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x272638u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_27263c:
    // 0x27263c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27263cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_272640:
    // 0x272640: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x272640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_272644:
    // 0x272644: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x272644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_272648:
    // 0x272648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x272648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_27264c:
    // 0x27264c: 0x3e00008  jr          $ra
label_272650:
    if (ctx->pc == 0x272650u) {
        ctx->pc = 0x272650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27264Cu;
        // 0x272650: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x272654u;
        goto label_272654;
    }
    ctx->pc = 0x27264Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x272650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27264Cu;
        // 0x272650: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27264Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x272654u;
label_272654:
    // 0x272654: 0x0  nop
    ctx->pc = 0x272654u;
    // NOP
}
