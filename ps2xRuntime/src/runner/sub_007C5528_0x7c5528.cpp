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

// Function: sub_007C5528
// Address: 0x7c5528 - 0x7c57a0
void sub_007C5528_0x7c5528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C5528_0x7c5528");
#endif

    switch (ctx->pc) {
        case 0x7c56e4u: goto label_7c56e4;
        case 0x7c56f8u: goto label_7c56f8;
        case 0x7c5734u: goto label_7c5734;
        case 0x7c5768u: goto label_7c5768;
        default: break;
    }

    ctx->pc = 0x7c5528u;

    // 0x7c5528: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7c5528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c552c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x7c552cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7c5530: 0x47402a  slt         $t0, $v0, $a3
    ctx->pc = 0x7c5530u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7c5534: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x7c5534u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5538: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x7c5538u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7c553c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x7c553cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5540: 0xa2480b  movn        $t1, $a1, $v0
    ctx->pc = 0x7c5540u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
    // 0x7c5544: 0xe8580b  movn        $t3, $a3, $t0
    ctx->pc = 0x7c5544u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 7));
    // 0x7c5548: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7c5548u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c554c: 0x2562000f  addiu       $v0, $t3, 0xF
    ctx->pc = 0x7c554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 15));
    // 0x7c5550: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x7c5550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7c5554: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7c5554u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7c5558: 0x2524000f  addiu       $a0, $t1, 0xF
    ctx->pc = 0x7c5558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 15));
    // 0x7c555c: 0x435824  and         $t3, $v0, $v1
    ctx->pc = 0x7c555cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7c5560: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7c5560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7c5564: 0x834824  and         $t1, $a0, $v1
    ctx->pc = 0x7c5564u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7c5568: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7c5568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7c556c: 0x31420003  andi        $v0, $t2, 0x3
    ctx->pc = 0x7c556cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)3);
    // 0x7c5570: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7c5570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7c5574: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7c5574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7c5578: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7c5578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7c557c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7c557cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7c5580: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7c5580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7c5584: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7c5584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7c5588: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7c5588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7c558c: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7C558Cu;
    {
        const bool branch_taken_0x7c558c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C558Cu;
        // 0x7c5590: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c558c) {
            ctx->pc = 0x7C5650u;
            goto label_7c5650;
        }
    }
    ctx->pc = 0x7C5594u;
    // 0x7c5594: 0x85480000  lh          $t0, 0x0($t2)
    ctx->pc = 0x7c5594u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x7c5598: 0x2502fff4  addiu       $v0, $t0, -0xC
    ctx->pc = 0x7c5598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967284));
    // 0x7c559c: 0x2c4201f5  sltiu       $v0, $v0, 0x1F5
    ctx->pc = 0x7c559cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
    // 0x7c55a0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7C55A0u;
    {
        const bool branch_taken_0x7c55a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C55A0u;
        // 0x7c55a4: 0x31020003  andi        $v0, $t0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c55a0) {
            ctx->pc = 0x7C5650u;
            goto label_7c5650;
        }
    }
    ctx->pc = 0x7C55A8u;
    // 0x7c55a8: 0x14400070  bnez        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x7C55A8u;
    {
        const bool branch_taken_0x7c55a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C55A8u;
        // 0x7c55ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c55a8) {
            ctx->pc = 0x7C576Cu;
            goto label_7c576c;
        }
    }
    ctx->pc = 0x7C55B0u;
    // 0x7c55b0: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x7c55b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x7c55b4: 0x1481023  subu        $v0, $t2, $t0
    ctx->pc = 0x7c55b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x7c55b8: 0x2451000c  addiu       $s1, $v0, 0xC
    ctx->pc = 0x7c55b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x7c55bc: 0x25440008  addiu       $a0, $t2, 0x8
    ctx->pc = 0x7c55bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x7c55c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c55c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c55c4: 0x2282821  addu        $a1, $s1, $t0
    ctx->pc = 0x7c55c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x7c55c8: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x7c55c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7c55cc: 0x14440020  bne         $v0, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7C55CCu;
    {
        const bool branch_taken_0x7c55cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7C55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C55CCu;
        // 0x7c55d0: 0x246c0004  addiu       $t4, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c55cc) {
            ctx->pc = 0x7C5650u;
            goto label_7c5650;
        }
    }
    ctx->pc = 0x7C55D4u;
    // 0x7c55d4: 0x8d530004  lw          $s3, 0x4($t2)
    ctx->pc = 0x7c55d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x7c55d8: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C55D8u;
    {
        const bool branch_taken_0x7c55d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C55DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C55D8u;
        // 0x7c55dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c55d8) {
            ctx->pc = 0x7C55E4u;
            goto label_7c55e4;
        }
    }
    ctx->pc = 0x7C55E0u;
    // 0x7c55e0: 0x866800e4  lh          $t0, 0xE4($s3)
    ctx->pc = 0x7c55e0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 228)));
label_7c55e4:
    // 0x7c55e4: 0x2281021  addu        $v0, $s1, $t0
    ctx->pc = 0x7c55e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x7c55e8: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C55E8u;
    {
        const bool branch_taken_0x7c55e8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c55e8) {
            ctx->pc = 0x7C55ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C55E8u;
            // 0x7c55ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C55F0u;
            goto label_7c55f0;
        }
    }
    ctx->pc = 0x7C55F0u;
label_7c55f0:
    // 0x7c55f0: 0x2447000c  addiu       $a3, $v0, 0xC
    ctx->pc = 0x7c55f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x7c55f4: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x7c55f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x7c55f8: 0xe9001b  divu        $zero, $a3, $t1
    ctx->pc = 0x7c55f8u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x7c55fc: 0x1010  mfhi        $v0
    ctx->pc = 0x7c55fcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x7c5600: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7C5600u;
    {
        const bool branch_taken_0x7c5600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5600u;
        // 0x7c5604: 0x228f021  addu        $fp, $s1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5600) {
            ctx->pc = 0x7C5630u;
            goto label_7c5630;
        }
    }
    ctx->pc = 0x7C5608u;
    // 0x7c5608: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C5608u;
    {
        const bool branch_taken_0x7c5608 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c5608) {
            ctx->pc = 0x7C560Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5608u;
            // 0x7c560c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5610u;
            goto label_7c5610;
        }
    }
    ctx->pc = 0x7C5610u;
label_7c5610:
    // 0x7c5610: 0x15000005  bnez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C5610u;
    {
        const bool branch_taken_0x7c5610 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5610u;
        // 0x7c5614: 0x1223823  subu        $a3, $t1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5610) {
            ctx->pc = 0x7C5628u;
            goto label_7c5628;
        }
    }
    ctx->pc = 0x7C5618u;
    // 0x7c5618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c5618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c561c: 0xe91821  addu        $v1, $a3, $t1
    ctx->pc = 0x7c561cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x7c5620: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x7c5620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7c5624: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x7c5624u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_7c5628:
    // 0x7c5628: 0x1074021  addu        $t0, $t0, $a3
    ctx->pc = 0x7c5628u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x7c562c: 0x228f021  addu        $fp, $s1, $t0
    ctx->pc = 0x7c562cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
label_7c5630:
    // 0x7c5630: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x7c5630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x7c5634: 0x2288021  addu        $s0, $s1, $t0
    ctx->pc = 0x7c5634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x7c5638: 0x10b4021  addu        $t0, $t0, $t3
    ctx->pc = 0x7c5638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x7c563c: 0x25040004  addiu       $a0, $t0, 0x4
    ctx->pc = 0x7c563cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7c5640: 0x2284021  addu        $t0, $s1, $t0
    ctx->pc = 0x7c5640u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x7c5644: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x7c5644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7c5648: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5648u;
    {
        const bool branch_taken_0x7c5648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5648u;
        // 0x7c564c: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5648) {
            ctx->pc = 0x7C5658u;
            goto label_7c5658;
        }
    }
    ctx->pc = 0x7C5650u;
label_7c5650:
    // 0x7c5650: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x7C5650u;
    {
        const bool branch_taken_0x7c5650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5650u;
        // 0x7c5654: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5650) {
            ctx->pc = 0x7C576Cu;
            goto label_7c576c;
        }
    }
    ctx->pc = 0x7C5658u;
label_7c5658:
    // 0x7c5658: 0x2249021  addu        $s2, $s1, $a0
    ctx->pc = 0x7c5658u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x7c565c: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C565Cu;
    {
        const bool branch_taken_0x7c565c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C565Cu;
        // 0x7c5660: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c565c) {
            ctx->pc = 0x7C5668u;
            goto label_7c5668;
        }
    }
    ctx->pc = 0x7C5664u;
    // 0x7c5664: 0x866800e4  lh          $t0, 0xE4($s3)
    ctx->pc = 0x7c5664u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 228)));
label_7c5668:
    // 0x7c5668: 0x2481021  addu        $v0, $s2, $t0
    ctx->pc = 0x7c5668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7c566c: 0x2447000c  addiu       $a3, $v0, 0xC
    ctx->pc = 0x7c566cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x7c5670: 0x30e3000f  andi        $v1, $a3, 0xF
    ctx->pc = 0x7c5670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x7c5674: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C5674u;
    {
        const bool branch_taken_0x7c5674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5674u;
        // 0x7c5678: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5674) {
            ctx->pc = 0x7C5698u;
            goto label_7c5698;
        }
    }
    ctx->pc = 0x7C567Cu;
    // 0x7c567c: 0x15000005  bnez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C567Cu;
    {
        const bool branch_taken_0x7c567c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C567Cu;
        // 0x7c5680: 0x433823  subu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c567c) {
            ctx->pc = 0x7C5694u;
            goto label_7c5694;
        }
    }
    ctx->pc = 0x7C5684u;
    // 0x7c5684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c5684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c5688: 0x24e30010  addiu       $v1, $a3, 0x10
    ctx->pc = 0x7c5688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x7c568c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x7c568cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7c5690: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x7c5690u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_7c5694:
    // 0x7c5694: 0x1074021  addu        $t0, $t0, $a3
    ctx->pc = 0x7c5694u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_7c5698:
    // 0x7c5698: 0x184b823  subu        $s7, $t4, $a0
    ctx->pc = 0x7c5698u;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x7c569c: 0x248a821  addu        $s5, $s2, $t0
    ctx->pc = 0x7c569cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7c56a0: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x7c56a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x7c56a4: 0x2571021  addu        $v0, $s2, $s7
    ctx->pc = 0x7c56a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x7c56a8: 0x2454fffc  addiu       $s4, $v0, -0x4
    ctx->pc = 0x7c56a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x7c56ac: 0x248b021  addu        $s6, $s2, $t0
    ctx->pc = 0x7c56acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7c56b0: 0x2964023  subu        $t0, $s4, $s6
    ctx->pc = 0x7c56b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x7c56b4: 0x29020010  slti        $v0, $t0, 0x10
    ctx->pc = 0x7c56b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7c56b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C56B8u;
    {
        const bool branch_taken_0x7c56b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c56b8) {
            ctx->pc = 0x7C56C8u;
            goto label_7c56c8;
        }
    }
    ctx->pc = 0x7C56C0u;
    // 0x7c56c0: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x7c56c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x7c56c4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7c56c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c56c8:
    // 0x7c56c8: 0x52600007  beql        $s3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C56C8u;
    {
        const bool branch_taken_0x7c56c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c56c8) {
            ctx->pc = 0x7C56CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C56C8u;
            // 0x7c56cc: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C56E8u;
            goto label_7c56e8;
        }
    }
    ctx->pc = 0x7C56D0u;
    // 0x7c56d0: 0x81420002  lb          $v0, 0x2($t2)
    ctx->pc = 0x7c56d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x7c56d4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C56D4u;
    {
        const bool branch_taken_0x7c56d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c56d4) {
            ctx->pc = 0x7C56D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C56D4u;
            // 0x7c56d8: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C56E8u;
            goto label_7c56e8;
        }
    }
    ctx->pc = 0x7C56DCu;
    // 0x7c56dc: 0xc1f14a0  jal         func_7C5280
    ctx->pc = 0x7C56DCu;
    SET_GPR_U32(ctx, 31, 0x7C56E4u);
    ctx->pc = 0x7C56E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C56DCu;
    // 0x7c56e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5280u, 0x7C56DCu, 0x7C56E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C56E4u;
label_7c56e4:
    // 0x7c56e4: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x7c56e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_7c56e8:
    // 0x7c56e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c56e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c56ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c56ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c56f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C56F0u;
    SET_GPR_U32(ctx, 31, 0x7C56F8u);
    ctx->pc = 0x7C56F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C56F0u;
    // 0x7c56f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C56F0u, 0x7C56F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C56F8u;
label_7c56f8:
    // 0x7c56f8: 0xa6300000  sh          $s0, 0x0($s1)
    ctx->pc = 0x7c56f8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7c56fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c56fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c5700: 0xa7d00000  sh          $s0, 0x0($fp)
    ctx->pc = 0x7c5700u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7c5704: 0x27c30008  addiu       $v1, $fp, 0x8
    ctx->pc = 0x7c5704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x7c5708: 0xafd30004  sw          $s3, 0x4($fp)
    ctx->pc = 0x7c5708u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 19));
    // 0x7c570c: 0xa3c20002  sb          $v0, 0x2($fp)
    ctx->pc = 0x7c570cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x7c5710: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7c5710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c5714: 0xafc20008  sw          $v0, 0x8($fp)
    ctx->pc = 0x7c5714u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 2));
    // 0x7c5718: 0x12e00013  beqz        $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x7C5718u;
    {
        const bool branch_taken_0x7c5718 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5718u;
        // 0x7c571c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5718) {
            ctx->pc = 0x7C5768u;
            goto label_7c5768;
        }
    }
    ctx->pc = 0x7C5720u;
    // 0x7c5720: 0x2d28023  subu        $s0, $s6, $s2
    ctx->pc = 0x7c5720u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x7c5724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c5724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c5728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c572c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C572Cu;
    SET_GPR_U32(ctx, 31, 0x7C5734u);
    ctx->pc = 0x7C5730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C572Cu;
    // 0x7c5730: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C572Cu, 0x7C5734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5734u;
label_7c5734:
    // 0x7c5734: 0xa6500000  sh          $s0, 0x0($s2)
    ctx->pc = 0x7c5734u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7c5738: 0x26a30008  addiu       $v1, $s5, 0x8
    ctx->pc = 0x7c5738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x7c573c: 0xa6b00000  sh          $s0, 0x0($s5)
    ctx->pc = 0x7c573cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7c5740: 0x2961023  subu        $v0, $s4, $s6
    ctx->pc = 0x7c5740u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x7c5744: 0xa2a00002  sb          $zero, 0x2($s5)
    ctx->pc = 0x7c5744u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c5748: 0xaeb30004  sw          $s3, 0x4($s5)
    ctx->pc = 0x7c5748u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 19));
    // 0x7c574c: 0xaeb40008  sw          $s4, 0x8($s5)
    ctx->pc = 0x7c574cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 20));
    // 0x7c5750: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x7c5750u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x7c5754: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5754u;
    {
        const bool branch_taken_0x7c5754 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5754u;
        // 0x7c5758: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5754) {
            ctx->pc = 0x7C5768u;
            goto label_7c5768;
        }
    }
    ctx->pc = 0x7C575Cu;
    // 0x7c575c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7c575cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5760: 0xc1f1478  jal         func_7C51E0
    ctx->pc = 0x7C5760u;
    SET_GPR_U32(ctx, 31, 0x7C5768u);
    ctx->pc = 0x7C5764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5760u;
    // 0x7c5764: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C51E0u, 0x7C5760u, 0x7C5768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5768u;
label_7c5768:
    // 0x7c5768: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x7c5768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7c576c:
    // 0x7c576c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7c576cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7c5770: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7c5770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7c5774: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7c5774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7c5778: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7c5778u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7c577c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7c577cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c5780: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7c5780u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c5784: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7c5784u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c5788: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7c5788u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c578c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7c578cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c5790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c5790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c5794: 0x3e00008  jr          $ra
    ctx->pc = 0x7C5794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5794u;
        // 0x7c5798: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C579Cu;
    // 0x7c579c: 0x0  nop
    ctx->pc = 0x7c579cu;
    // NOP
}
