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

// Function: FUN_001f24f0
// Address: 0x1f24f0 - 0x1f28b0
void FUN_001f24f0_0x1f24f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f24f0_0x1f24f0");
#endif

    switch (ctx->pc) {
        case 0x1f2574u: goto label_1f2574;
        case 0x1f2594u: goto label_1f2594;
        case 0x1f25b0u: goto label_1f25b0;
        case 0x1f25d4u: goto label_1f25d4;
        case 0x1f2684u: goto label_1f2684;
        case 0x1f26dcu: goto label_1f26dc;
        case 0x1f2704u: goto label_1f2704;
        case 0x1f2760u: goto label_1f2760;
        case 0x1f27f0u: goto label_1f27f0;
        default: break;
    }

    ctx->pc = 0x1f24f0u;

    // 0x1f24f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f24f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f24f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f24f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f24f8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1f24f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1f24fc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f24fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f2500: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1f2500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1f2504: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1f2504u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2508: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1f2508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1f250c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1f250cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1f2510: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f2510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2514: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1f2514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1f2518: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f2518u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f251c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1f251cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1f2520: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f2520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2524: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f2524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f2528: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1f2528u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f252c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f252cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f2530: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f2530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2534: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x1f2534u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    // 0x1f2538: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f2538u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f253c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1f253cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1f2540: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1f2540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1f2544: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1f2544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1f2548: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f2548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f254c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f254cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f2550: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1f2550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1f2554: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1f2554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1f2558: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1f2558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1f255c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1f255cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1f2560: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f2560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f2564: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f2564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f2568: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1f2568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1f256c: 0xc07c900  jal         func_1F2400
    ctx->pc = 0x1F256Cu;
    SET_GPR_U32(ctx, 31, 0x1F2574u);
    ctx->pc = 0x1F2570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F256Cu;
    // 0x1f2570: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2400u, 0x1F256Cu, 0x1F2574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2574u;
label_1f2574:
    // 0x1f2574: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2578: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1F2578u;
    {
        const bool branch_taken_0x1f2578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2578u;
        // 0x1f257c: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2578) {
            ctx->pc = 0x1F268Cu;
            goto label_1f268c;
        }
    }
    ctx->pc = 0x1F2580u;
    // 0x1f2580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f2580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2584: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x1f2584u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f2588: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1f2588u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1f258c: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x1F258Cu;
    SET_GPR_U32(ctx, 31, 0x1F2594u);
    ctx->pc = 0x1F2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F258Cu;
    // 0x1f2590: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x1F258Cu, 0x1F2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2594u;
label_1f2594:
    // 0x1f2594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2598: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1F2598u;
    {
        const bool branch_taken_0x1f2598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2598u;
        // 0x1f259c: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2598) {
            ctx->pc = 0x1F268Cu;
            goto label_1f268c;
        }
    }
    ctx->pc = 0x1F25A0u;
    // 0x1f25a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f25a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f25a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25a8: 0xc07e104  jal         func_1F8410
    ctx->pc = 0x1F25A8u;
    SET_GPR_U32(ctx, 31, 0x1F25B0u);
    ctx->pc = 0x1F25ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25A8u;
    // 0x1f25ac: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8410u, 0x1F25A8u, 0x1F25B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25B0u;
label_1f25b0:
    // 0x1f25b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f25b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25b4: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1F25B4u;
    {
        const bool branch_taken_0x1f25b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F25B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F25B4u;
        // 0x1f25b8: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f25b4) {
            ctx->pc = 0x1F268Cu;
            goto label_1f268c;
        }
    }
    ctx->pc = 0x1F25BCu;
    // 0x1f25bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f25bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f25c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25c4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1f25c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f25c8: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1f25c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f25cc: 0xc07c920  jal         func_1F2480
    ctx->pc = 0x1F25CCu;
    SET_GPR_U32(ctx, 31, 0x1F25D4u);
    ctx->pc = 0x1F25D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F25CCu;
    // 0x1f25d0: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2480u, 0x1F25CCu, 0x1F25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F25D4u;
label_1f25d4:
    // 0x1f25d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f25d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25d8: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1F25D8u;
    {
        const bool branch_taken_0x1f25d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F25DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F25D8u;
        // 0x1f25dc: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f25d8) {
            ctx->pc = 0x1F268Cu;
            goto label_1f268c;
        }
    }
    ctx->pc = 0x1F25E0u;
    // 0x1f25e0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1f25e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f25e4: 0x512023  subu        $a0, $v0, $s1
    ctx->pc = 0x1f25e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f25e8: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x1f25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1f25ec: 0x28830000  slti        $v1, $a0, 0x0
    ctx->pc = 0x1f25ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1f25f0: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1f25f0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1f25f4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F25F4u;
    {
        const bool branch_taken_0x1f25f4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F25F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F25F4u;
        // 0x1f25f8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f25f4) {
            ctx->pc = 0x1F2610u;
            goto label_1f2610;
        }
    }
    ctx->pc = 0x1F25FCu;
    // 0x1f25fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f25fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f2600: 0x0  nop
    ctx->pc = 0x1f2600u;
    // NOP
    // 0x1f2604: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f2604u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f2608: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2608u;
    {
        const bool branch_taken_0x1f2608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2608) {
            ctx->pc = 0x1F2628u;
            goto label_1f2628;
        }
    }
    ctx->pc = 0x1F2610u;
label_1f2610:
    // 0x1f2610: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f2610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f2614: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f2614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f2618: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f2618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f261c: 0x0  nop
    ctx->pc = 0x1f261cu;
    // NOP
    // 0x1f2620: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f2620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f2624: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1f2624u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1f2628:
    // 0x1f2628: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x1f2628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1f262c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f262cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f2630: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f2630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f2634: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1f2634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1f2638: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f2638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f263c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1f263cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1f2640: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1f2640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f2644: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2644u;
    {
        const bool branch_taken_0x1f2644 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F2648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2644u;
        // 0x1f2648: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2644) {
            ctx->pc = 0x1F2660u;
            goto label_1f2660;
        }
    }
    ctx->pc = 0x1F264Cu;
    // 0x1f264c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f264cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f2650: 0x0  nop
    ctx->pc = 0x1f2650u;
    // NOP
    // 0x1f2654: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f2654u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f2658: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2658u;
    {
        const bool branch_taken_0x1f2658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2658) {
            ctx->pc = 0x1F267Cu;
            goto label_1f267c;
        }
    }
    ctx->pc = 0x1F2660u;
label_1f2660:
    // 0x1f2660: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f2660u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f2664: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f2664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f2668: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f2668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f266c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f266cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f2670: 0x0  nop
    ctx->pc = 0x1f2670u;
    // NOP
    // 0x1f2674: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f2674u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f2678: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f2678u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f267c:
    // 0x1f267c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F267Cu;
    SET_GPR_U32(ctx, 31, 0x1F2684u);
    ctx->pc = 0x1F2680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F267Cu;
    // 0x1f2680: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F267Cu, 0x1F2684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2684u;
label_1f2684:
    // 0x1f2684: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1f2684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1f2688: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x1f2688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1f268c:
    // 0x1f268c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1f268cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f2690: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x1f2690u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f2694: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2694u;
    {
        const bool branch_taken_0x1f2694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2694) {
            ctx->pc = 0x1F2698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2694u;
            // 0x1f2698: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F26A8u;
            goto label_1f26a8;
        }
    }
    ctx->pc = 0x1F269Cu;
    // 0x1f269c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1f269cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f26a0: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x1f26a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1f26a4: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x1f26a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_1f26a8:
    // 0x1f26a8: 0x16000076  bnez        $s0, . + 4 + (0x76 << 2)
    ctx->pc = 0x1F26A8u;
    {
        const bool branch_taken_0x1f26a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F26ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F26A8u;
        // 0x1f26ac: 0xafa4000c  sw          $a0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f26a8) {
            ctx->pc = 0x1F2884u;
            goto label_1f2884;
        }
    }
    ctx->pc = 0x1F26B0u;
    // 0x1f26b0: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F26B0u;
    {
        const bool branch_taken_0x1f26b0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f26b0) {
            ctx->pc = 0x1F26B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F26B0u;
            // 0x1f26b4: 0xae840000  sw          $a0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F26B8u;
            goto label_1f26b8;
        }
    }
    ctx->pc = 0x1F26B8u;
label_1f26b8:
    // 0x1f26b8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1f26b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f26bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f26bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f26c0: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1F26C0u;
    {
        const bool branch_taken_0x1f26c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F26C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F26C0u;
        // 0x1f26c4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f26c0) {
            ctx->pc = 0x1F2734u;
            goto label_1f2734;
        }
    }
    ctx->pc = 0x1F26C8u;
    // 0x1f26c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f26c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f26cc: 0x24a5fc60  addiu       $a1, $a1, -0x3A0
    ctx->pc = 0x1f26ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966368));
    // 0x1f26d0: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x1f26d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1f26d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F26D4u;
    SET_GPR_U32(ctx, 31, 0x1F26DCu);
    ctx->pc = 0x1F26D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F26D4u;
    // 0x1f26d8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F26D4u, 0x1F26DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F26DCu;
label_1f26dc:
    // 0x1f26dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f26dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f26e0: 0x16000069  bnez        $s0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1F26E0u;
    {
        const bool branch_taken_0x1f26e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F26E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F26E0u;
        // 0x1f26e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f26e0) {
            ctx->pc = 0x1F2888u;
            goto label_1f2888;
        }
    }
    ctx->pc = 0x1F26E8u;
    // 0x1f26e8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f26e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f26ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f26ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f26f0: 0x24a5fc98  addiu       $a1, $a1, -0x368
    ctx->pc = 0x1f26f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966424));
    // 0x1f26f4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1f26f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f26f8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1f26f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f26fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F26FCu;
    SET_GPR_U32(ctx, 31, 0x1F2704u);
    ctx->pc = 0x1F2700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F26FCu;
    // 0x1f2700: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F26FCu, 0x1F2704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2704u;
label_1f2704:
    // 0x1f2704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2708: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2708u;
    {
        const bool branch_taken_0x1f2708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2708u;
        // 0x1f270c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2708) {
            ctx->pc = 0x1F271Cu;
            goto label_1f271c;
        }
    }
    ctx->pc = 0x1F2710u;
    // 0x1f2710: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f2710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f2714: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f2714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2718: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1f2718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1f271c:
    // 0x1f271c: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F271Cu;
    {
        const bool branch_taken_0x1f271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1F2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F271Cu;
        // 0x1f2720: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f271c) {
            ctx->pc = 0x1F2734u;
            goto label_1f2734;
        }
    }
    ctx->pc = 0x1F2724u;
    // 0x1f2724: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1f2724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2728: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1f2728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f272c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F272Cu;
    {
        const bool branch_taken_0x1f272c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f272c) {
            ctx->pc = 0x1F2730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F272Cu;
            // 0x1f2730: 0xafa3000c  sw          $v1, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2734u;
            goto label_1f2734;
        }
    }
    ctx->pc = 0x1F2734u;
label_1f2734:
    // 0x1f2734: 0x16000054  bnez        $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1F2734u;
    {
        const bool branch_taken_0x1f2734 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2734u;
        // 0x1f2738: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2734) {
            ctx->pc = 0x1F2888u;
            goto label_1f2888;
        }
    }
    ctx->pc = 0x1F273Cu;
    // 0x1f273c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1f273cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2744: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F2744u;
    {
        const bool branch_taken_0x1f2744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F2748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2744u;
        // 0x1f2748: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2744) {
            ctx->pc = 0x1F27BCu;
            goto label_1f27bc;
        }
    }
    ctx->pc = 0x1F274Cu;
    // 0x1f274c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f274cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2750: 0x24a5fce0  addiu       $a1, $a1, -0x320
    ctx->pc = 0x1f2750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966496));
    // 0x1f2754: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1f2754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f2758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2758u;
    SET_GPR_U32(ctx, 31, 0x1F2760u);
    ctx->pc = 0x1F275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2758u;
    // 0x1f275c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2758u, 0x1F2760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2760u;
label_1f2760:
    // 0x1f2760: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2764: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2764u;
    {
        const bool branch_taken_0x1f2764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2764u;
        // 0x1f2768: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2764) {
            ctx->pc = 0x1F2788u;
            goto label_1f2788;
        }
    }
    ctx->pc = 0x1F276Cu;
    // 0x1f276c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f276cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f2770: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2770u;
    {
        const bool branch_taken_0x1f2770 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2770u;
        // 0x1f2774: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2770) {
            ctx->pc = 0x1F2788u;
            goto label_1f2788;
        }
    }
    ctx->pc = 0x1F2778u;
    // 0x1f2778: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2778u;
    {
        const bool branch_taken_0x1f2778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2778u;
        // 0x1f277c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2778) {
            ctx->pc = 0x1F2788u;
            goto label_1f2788;
        }
    }
    ctx->pc = 0x1F2780u;
    // 0x1f2780: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2780u;
    {
        const bool branch_taken_0x1f2780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2780u;
        // 0x1f2784: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2780) {
            ctx->pc = 0x1F2790u;
            goto label_1f2790;
        }
    }
    ctx->pc = 0x1F2788u;
label_1f2788:
    // 0x1f2788: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f278c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f278cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2790:
    // 0x1f2790: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F2790u;
    {
        const bool branch_taken_0x1f2790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f2790) {
            ctx->pc = 0x1F27BCu;
            goto label_1f27bc;
        }
    }
    ctx->pc = 0x1F2798u;
    // 0x1f2798: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2798u;
    {
        const bool branch_taken_0x1f2798 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2798u;
        // 0x1f279c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2798) {
            ctx->pc = 0x1F27BCu;
            goto label_1f27bc;
        }
    }
    ctx->pc = 0x1F27A0u;
    // 0x1f27a0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1f27a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f27a4: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1f27a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f27a8: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1f27a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f27ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F27ACu;
    {
        const bool branch_taken_0x1f27ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F27ACu;
        // 0x1f27b0: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f27ac) {
            ctx->pc = 0x1F27BCu;
            goto label_1f27bc;
        }
    }
    ctx->pc = 0x1F27B4u;
    // 0x1f27b4: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1f27b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1f27b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f27b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f27bc:
    // 0x1f27bc: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1F27BCu;
    {
        const bool branch_taken_0x1f27bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F27C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F27BCu;
        // 0x1f27c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f27bc) {
            ctx->pc = 0x1F2888u;
            goto label_1f2888;
        }
    }
    ctx->pc = 0x1F27C4u;
    // 0x1f27c4: 0x93b10000  lbu         $s1, 0x0($sp)
    ctx->pc = 0x1f27c4u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f27c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f27c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f27cc: 0x16220029  bne         $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1F27CCu;
    {
        const bool branch_taken_0x1f27cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F27D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F27CCu;
        // 0x1f27d0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f27cc) {
            ctx->pc = 0x1F2874u;
            goto label_1f2874;
        }
    }
    ctx->pc = 0x1F27D4u;
    // 0x1f27d4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1f27d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27d8: 0x24a5fd18  addiu       $a1, $a1, -0x2E8
    ctx->pc = 0x1f27d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966552));
    // 0x1f27dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f27dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27e0: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1f27e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f27e4: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x1f27e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f27e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F27E8u;
    SET_GPR_U32(ctx, 31, 0x1F27F0u);
    ctx->pc = 0x1F27ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F27E8u;
    // 0x1f27ec: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F27E8u, 0x1F27F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F27F0u;
label_1f27f0:
    // 0x1f27f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f27f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f27f4: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F27F4u;
    {
        const bool branch_taken_0x1f27f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F27F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F27F4u;
        // 0x1f27f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f27f4) {
            ctx->pc = 0x1F2888u;
            goto label_1f2888;
        }
    }
    ctx->pc = 0x1F27FCu;
    // 0x1f27fc: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1f27fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f2800: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f2800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f2804: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F2804u;
    {
        const bool branch_taken_0x1f2804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2804u;
        // 0x1f2808: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2804) {
            ctx->pc = 0x1F2874u;
            goto label_1f2874;
        }
    }
    ctx->pc = 0x1F280Cu;
    // 0x1f280c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F280Cu;
    {
        const bool branch_taken_0x1f280c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F280Cu;
        // 0x1f2810: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f280c) {
            ctx->pc = 0x1F2874u;
            goto label_1f2874;
        }
    }
    ctx->pc = 0x1F2814u;
    // 0x1f2814: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2814u;
    {
        const bool branch_taken_0x1f2814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2814) {
            ctx->pc = 0x1F2818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2814u;
            // 0x1f2818: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2834u;
            goto label_1f2834;
        }
    }
    ctx->pc = 0x1F281Cu;
    // 0x1f281c: 0x1e40000b  bgtz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x1F281Cu;
    {
        const bool branch_taken_0x1f281c = (GPR_S32(ctx, 18) > 0);
        ctx->pc = 0x1F2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F281Cu;
        // 0x1f2820: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f281c) {
            ctx->pc = 0x1F284Cu;
            goto label_1f284c;
        }
    }
    ctx->pc = 0x1F2824u;
    // 0x1f2824: 0x52400007  beql        $s2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2824u;
    {
        const bool branch_taken_0x1f2824 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2824) {
            ctx->pc = 0x1F2828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2824u;
            // 0x1f2828: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2844u;
            goto label_1f2844;
        }
    }
    ctx->pc = 0x1F282Cu;
    // 0x1f282c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1F282Cu;
    {
        const bool branch_taken_0x1f282c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f282c) {
            ctx->pc = 0x1F2858u;
            goto label_1f2858;
        }
    }
    ctx->pc = 0x1F2834u;
label_1f2834:
    // 0x1f2834: 0x52420008  beql        $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2834u;
    {
        const bool branch_taken_0x1f2834 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f2834) {
            ctx->pc = 0x1F2838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2834u;
            // 0x1f2838: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F2858u;
            goto label_1f2858;
        }
    }
    ctx->pc = 0x1F283Cu;
    // 0x1f283c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F283Cu;
    {
        const bool branch_taken_0x1f283c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f283c) {
            ctx->pc = 0x1F2858u;
            goto label_1f2858;
        }
    }
    ctx->pc = 0x1F2844u;
label_1f2844:
    // 0x1f2844: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2844u;
    {
        const bool branch_taken_0x1f2844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2844u;
        // 0x1f2848: 0x2a80b  movn        $s5, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2844) {
            ctx->pc = 0x1F2858u;
            goto label_1f2858;
        }
    }
    ctx->pc = 0x1F284Cu;
label_1f284c:
    // 0x1f284c: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x1f284cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2850: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x1f2850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x1f2854: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x1f2854u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_1f2858:
    // 0x1f2858: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2858u;
    {
        const bool branch_taken_0x1f2858 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2858u;
        // 0x1f285c: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2858) {
            ctx->pc = 0x1F2874u;
            goto label_1f2874;
        }
    }
    ctx->pc = 0x1F2860u;
    // 0x1f2860: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1f2860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f2864: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1f2864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f2868: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F2868u;
    {
        const bool branch_taken_0x1f2868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F286Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2868u;
        // 0x1f286c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2868) {
            ctx->pc = 0x1F2874u;
            goto label_1f2874;
        }
    }
    ctx->pc = 0x1F2870u;
    // 0x1f2870: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1f2870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_1f2874:
    // 0x1f2874: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2874u;
    {
        const bool branch_taken_0x1f2874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2874u;
        // 0x1f2878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2874) {
            ctx->pc = 0x1F2888u;
            goto label_1f2888;
        }
    }
    ctx->pc = 0x1F287Cu;
    // 0x1f287c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1f287cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f2880: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1f2880u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_1f2884:
    // 0x1f2884: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f2888:
    // 0x1f2888: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1f2888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f288c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1f288cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f2890: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1f2890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f2894: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1f2894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f2898: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1f2898u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f289c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f289cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f28a0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1f28a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f28a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f28a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f28a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F28A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F28ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F28A8u;
        // 0x1f28ac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F28A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F28B0u;
}
