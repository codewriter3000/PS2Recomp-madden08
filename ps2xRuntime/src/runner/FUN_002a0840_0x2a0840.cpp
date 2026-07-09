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

// Function: FUN_002a0840
// Address: 0x2a0840 - 0x2a0c2c
void FUN_002a0840_0x2a0840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a0840_0x2a0840");
#endif

    switch (ctx->pc) {
        case 0x2a08ccu: goto label_2a08cc;
        case 0x2a08e0u: goto label_2a08e0;
        case 0x2a08fcu: goto label_2a08fc;
        case 0x2a0914u: goto label_2a0914;
        case 0x2a092cu: goto label_2a092c;
        case 0x2a0944u: goto label_2a0944;
        case 0x2a0954u: goto label_2a0954;
        case 0x2a0980u: goto label_2a0980;
        case 0x2a09a4u: goto label_2a09a4;
        case 0x2a09c8u: goto label_2a09c8;
        case 0x2a09ecu: goto label_2a09ec;
        case 0x2a0a08u: goto label_2a0a08;
        case 0x2a0a1cu: goto label_2a0a1c;
        case 0x2a0a2cu: goto label_2a0a2c;
        case 0x2a0a40u: goto label_2a0a40;
        case 0x2a0a68u: goto label_2a0a68;
        case 0x2a0a9cu: goto label_2a0a9c;
        case 0x2a0ab4u: goto label_2a0ab4;
        case 0x2a0accu: goto label_2a0acc;
        case 0x2a0ae4u: goto label_2a0ae4;
        case 0x2a0af8u: goto label_2a0af8;
        case 0x2a0b08u: goto label_2a0b08;
        case 0x2a0b18u: goto label_2a0b18;
        case 0x2a0b28u: goto label_2a0b28;
        case 0x2a0b30u: goto label_2a0b30;
        case 0x2a0b98u: goto label_2a0b98;
        case 0x2a0bb8u: goto label_2a0bb8;
        case 0x2a0be8u: goto label_2a0be8;
        case 0x2a0bfcu: goto label_2a0bfc;
        default: break;
    }

    ctx->pc = 0x2a0840u;

    // 0x2a0840: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x2a0840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x2a0844: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a0844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a0848: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x2a0848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
    // 0x2a084c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a084cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a0850: 0xafa5015c  sw          $a1, 0x15C($sp)
    ctx->pc = 0x2a0850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 5));
    // 0x2a0854: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2a0854u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0858: 0xafa60160  sw          $a2, 0x160($sp)
    ctx->pc = 0x2a0858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 6));
    // 0x2a085c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a085cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0860: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x2a0860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x2a0864: 0x24a5c250  addiu       $a1, $a1, -0x3DB0
    ctx->pc = 0x2a0864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951504));
    // 0x2a0868: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x2a0868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x2a086c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a086cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0870: 0x8f87fd7c  lw          $a3, -0x284($gp)
    ctx->pc = 0x2a0870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a0874: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a0874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0878: 0xafa80164  sw          $t0, 0x164($sp)
    ctx->pc = 0x2a0878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 8));
    // 0x2a087c: 0xafa90168  sw          $t1, 0x168($sp)
    ctx->pc = 0x2a087cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 9));
    // 0x2a0880: 0xafaa016c  sw          $t2, 0x16C($sp)
    ctx->pc = 0x2a0880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 10));
    // 0x2a0884: 0xafab0170  sw          $t3, 0x170($sp)
    ctx->pc = 0x2a0884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 11));
    // 0x2a0888: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a0888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a088c: 0x8fb20228  lw          $s2, 0x228($sp)
    ctx->pc = 0x2a088cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x2a0890: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x2a0890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x2a0894: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x2a0894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    // 0x2a0898: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x2a0898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x2a089c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a089cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a08a0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a08a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a08a4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a08a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a08a8: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x2a08a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x2a08ac: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x2a08acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x2a08b0: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x2a08b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x2a08b4: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x2a08b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x2a08b8: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x2a08b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x2a08bc: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x2a08bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
    // 0x2a08c0: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x2a08c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x2a08c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A08C4u;
    SET_GPR_U32(ctx, 31, 0x2A08CCu);
    ctx->pc = 0x2A08C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A08C4u;
    // 0x2a08c8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A08C4u, 0x2A08CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A08CCu;
label_2a08cc:
    // 0x2a08cc: 0x1440006f  bnez        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2A08CCu;
    {
        const bool branch_taken_0x2a08cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A08CCu;
        // 0x2a08d0: 0x8fa4015c  lw          $a0, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a08cc) {
            ctx->pc = 0x2A0A8Cu;
            goto label_2a0a8c;
        }
    }
    ctx->pc = 0x2A08D4u;
    // 0x2a08d4: 0x27b40130  addiu       $s4, $sp, 0x130
    ctx->pc = 0x2a08d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2a08d8: 0x3c160100  lui         $s6, 0x100
    ctx->pc = 0x2a08d8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)256 << 16));
    // 0x2a08dc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a08dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2a08e0:
    // 0x2a08e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a08e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a08e4: 0x2445c2a8  addiu       $a1, $v0, -0x3D58
    ctx->pc = 0x2a08e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951592));
    // 0x2a08e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a08e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a08ec: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x2a08ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x2a08f0: 0x27a80154  addiu       $t0, $sp, 0x154
    ctx->pc = 0x2a08f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x2a08f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A08F4u;
    SET_GPR_U32(ctx, 31, 0x2A08FCu);
    ctx->pc = 0x2A08F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A08F4u;
    // 0x2a08f8: 0x27a90158  addiu       $t1, $sp, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A08F4u, 0x2A08FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A08FCu;
label_2a08fc:
    // 0x2a08fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2a08fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0900: 0x16600061  bnez        $s3, . + 4 + (0x61 << 2)
    ctx->pc = 0x2A0900u;
    {
        const bool branch_taken_0x2a0900 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0900u;
        // 0x2a0904: 0x8fa40150  lw          $a0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0900) {
            ctx->pc = 0x2A0A88u;
            goto label_2a0a88;
        }
    }
    ctx->pc = 0x2A0908u;
    // 0x2a0908: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2a0908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a090c: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A090Cu;
    SET_GPR_U32(ctx, 31, 0x2A0914u);
    ctx->pc = 0x2A0910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A090Cu;
    // 0x2a0910: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A090Cu, 0x2A0914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0914u;
label_2a0914:
    // 0x2a0914: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x2a0914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a0918: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x2a0918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a091c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a091cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0920: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2a0920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0924: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A0924u;
    SET_GPR_U32(ctx, 31, 0x2A092Cu);
    ctx->pc = 0x2A0928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0924u;
    // 0x2a0928: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A0924u, 0x2A092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A092Cu;
label_2a092c:
    // 0x2a092c: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x2a092cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2a0930: 0x93a40154  lbu         $a0, 0x154($sp)
    ctx->pc = 0x2a0930u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x2a0934: 0x93a50158  lbu         $a1, 0x158($sp)
    ctx->pc = 0x2a0934u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x2a0938: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a0938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a093c: 0xc19915e  jal         func_664578
    ctx->pc = 0x2A093Cu;
    SET_GPR_U32(ctx, 31, 0x2A0944u);
    ctx->pc = 0x2A0940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A093Cu;
    // 0x2a0940: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664578u, 0x2A093Cu, 0x2A0944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0944u;
label_2a0944:
    // 0x2a0944: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a0948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a0948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a094c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A094Cu;
    SET_GPR_U32(ctx, 31, 0x2A0954u);
    ctx->pc = 0x2A0950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A094Cu;
    // 0x2a0950: 0x2445c2e8  addiu       $a1, $v0, -0x3D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A094Cu, 0x2A0954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0954u;
label_2a0954:
    // 0x2a0954: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x2a0954u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a0958: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A0958u;
    {
        const bool branch_taken_0x2a0958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0958u;
        // 0x2a095c: 0x27b700f0  addiu       $s7, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0958) {
            ctx->pc = 0x2A0970u;
            goto label_2a0970;
        }
    }
    ctx->pc = 0x2A0960u;
    // 0x2a0960: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a0960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a0964: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0968: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2A0968u;
    {
        const bool branch_taken_0x2a0968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0968u;
        // 0x2a096c: 0x2445d5d0  addiu       $a1, $v0, -0x2A30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0968) {
            ctx->pc = 0x2A0A00u;
            goto label_2a0a00;
        }
    }
    ctx->pc = 0x2A0970u;
label_2a0970:
    // 0x2a0970: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a0974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0978: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A0978u;
    SET_GPR_U32(ctx, 31, 0x2A0980u);
    ctx->pc = 0x2A097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0978u;
    // 0x2a097c: 0x2445c2f8  addiu       $a1, $v0, -0x3D08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A0978u, 0x2A0980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0980u;
label_2a0980:
    // 0x2a0980: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A0980u;
    {
        const bool branch_taken_0x2a0980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0980u;
        // 0x2a0984: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0980) {
            ctx->pc = 0x2A0998u;
            goto label_2a0998;
        }
    }
    ctx->pc = 0x2A0988u;
    // 0x2a0988: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a0988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a098c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a098cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0990: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A0990u;
    {
        const bool branch_taken_0x2a0990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0990u;
        // 0x2a0994: 0x2445d5d8  addiu       $a1, $v0, -0x2A28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0990) {
            ctx->pc = 0x2A0A00u;
            goto label_2a0a00;
        }
    }
    ctx->pc = 0x2A0998u;
label_2a0998:
    // 0x2a0998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a099c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A099Cu;
    SET_GPR_U32(ctx, 31, 0x2A09A4u);
    ctx->pc = 0x2A09A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A099Cu;
    // 0x2a09a0: 0x2445c308  addiu       $a1, $v0, -0x3CF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A099Cu, 0x2A09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A09A4u;
label_2a09a4:
    // 0x2a09a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A09A4u;
    {
        const bool branch_taken_0x2a09a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09A4u;
        // 0x2a09a8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09a4) {
            ctx->pc = 0x2A09BCu;
            goto label_2a09bc;
        }
    }
    ctx->pc = 0x2A09ACu;
    // 0x2a09ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a09acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a09b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09b4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A09B4u;
    {
        const bool branch_taken_0x2a09b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09B4u;
        // 0x2a09b8: 0x2445d5e0  addiu       $a1, $v0, -0x2A20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09b4) {
            ctx->pc = 0x2A0A00u;
            goto label_2a0a00;
        }
    }
    ctx->pc = 0x2A09BCu;
label_2a09bc:
    // 0x2a09bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09c0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A09C0u;
    SET_GPR_U32(ctx, 31, 0x2A09C8u);
    ctx->pc = 0x2A09C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A09C0u;
    // 0x2a09c4: 0x2445c318  addiu       $a1, $v0, -0x3CE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A09C0u, 0x2A09C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A09C8u;
label_2a09c8:
    // 0x2a09c8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A09C8u;
    {
        const bool branch_taken_0x2a09c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a09c8) {
            ctx->pc = 0x2A09CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A09C8u;
            // 0x2a09cc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A09E0u;
            goto label_2a09e0;
        }
    }
    ctx->pc = 0x2A09D0u;
    // 0x2a09d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a09d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a09d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A09D8u;
    {
        const bool branch_taken_0x2a09d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09D8u;
        // 0x2a09dc: 0x24a5d5e8  addiu       $a1, $a1, -0x2A18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09d8) {
            ctx->pc = 0x2A0A00u;
            goto label_2a0a00;
        }
    }
    ctx->pc = 0x2A09E0u;
label_2a09e0:
    // 0x2a09e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09e4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A09E4u;
    SET_GPR_U32(ctx, 31, 0x2A09ECu);
    ctx->pc = 0x2A09E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A09E4u;
    // 0x2a09e8: 0x24a5c328  addiu       $a1, $a1, -0x3CD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A09E4u, 0x2A09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A09ECu;
label_2a09ec:
    // 0x2a09ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A09ECu;
    {
        const bool branch_taken_0x2a09ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A09ECu;
        // 0x2a09f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a09ec) {
            ctx->pc = 0x2A0A10u;
            goto label_2a0a10;
        }
    }
    ctx->pc = 0x2A09F4u;
    // 0x2a09f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a09f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a09f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a09f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a09fc: 0x24a5d5f0  addiu       $a1, $a1, -0x2A10
    ctx->pc = 0x2a09fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956528));
label_2a0a00:
    // 0x2a0a00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0A00u;
    SET_GPR_U32(ctx, 31, 0x2A0A08u);
    ctx->pc = 0x2A0A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A00u;
    // 0x2a0a04: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0A00u, 0x2A0A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A08u;
label_2a0a08:
    // 0x2a0a08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A0A08u;
    {
        const bool branch_taken_0x2a0a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A08u;
        // 0x2a0a0c: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a08) {
            ctx->pc = 0x2A0A44u;
            goto label_2a0a44;
        }
    }
    ctx->pc = 0x2A0A10u;
label_2a0a10:
    // 0x2a0a10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a0a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0A14u;
    SET_GPR_U32(ctx, 31, 0x2A0A1Cu);
    ctx->pc = 0x2A0A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A14u;
    // 0x2a0a18: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0A14u, 0x2A0A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A1Cu;
label_2a0a1c:
    // 0x2a0a1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a0a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0A24u;
    SET_GPR_U32(ctx, 31, 0x2A0A2Cu);
    ctx->pc = 0x2A0A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A24u;
    // 0x2a0a28: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0A24u, 0x2A0A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A2Cu;
label_2a0a2c:
    // 0x2a0a2c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a0a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a0a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a0a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a34: 0x24a5d5f8  addiu       $a1, $a1, -0x2A08
    ctx->pc = 0x2a0a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956536));
    // 0x2a0a38: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x2A0A38u;
    SET_GPR_U32(ctx, 31, 0x2A0A40u);
    ctx->pc = 0x2A0A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A38u;
    // 0x2a0a3c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x2A0A38u, 0x2A0A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A40u;
label_2a0a40:
    // 0x2a0a40: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x2a0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2a0a44:
    // 0x2a0a44: 0x152140  sll         $a0, $s5, 5
    ctx->pc = 0x2a0a44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
    // 0x2a0a48: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2a0a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a0a4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a0a4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a50: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a0a54: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x2a0a54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a58: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2a0a58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a0a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a60: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A0A60u;
    SET_GPR_U32(ctx, 31, 0x2A0A68u);
    ctx->pc = 0x2A0A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A60u;
    // 0x2a0a64: 0x2446c338  addiu       $a2, $v0, -0x3CC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A0A60u, 0x2A0A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A68u;
label_2a0a68:
    // 0x2a0a68: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x2a0a68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a6c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a0a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a0a70: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x2a0a70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x2a0a74: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0A74u;
    {
        const bool branch_taken_0x2a0a74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A74u;
        // 0x2a0a78: 0x3ae03  sra         $s5, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a74) {
            ctx->pc = 0x2A0A88u;
            goto label_2a0a88;
        }
    }
    ctx->pc = 0x2A0A7Cu;
    // 0x2a0a7c: 0x2aa20006  slti        $v0, $s5, 0x6
    ctx->pc = 0x2a0a7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a0a80: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x2A0A80u;
    {
        const bool branch_taken_0x2a0a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0A80u;
        // 0x2a0a84: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0a80) {
            ctx->pc = 0x2A08E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a08e0;
        }
    }
    ctx->pc = 0x2A0A88u;
label_2a0a88:
    // 0x2a0a88: 0x8fa4015c  lw          $a0, 0x15C($sp)
    ctx->pc = 0x2a0a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_2a0a8c:
    // 0x2a0a8c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0a90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0a94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0A94u;
    SET_GPR_U32(ctx, 31, 0x2A0A9Cu);
    ctx->pc = 0x2A0A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0A94u;
    // 0x2a0a98: 0x24a5c348  addiu       $a1, $a1, -0x3CB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0A94u, 0x2A0A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0A9Cu;
label_2a0a9c:
    // 0x2a0a9c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a0a9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a0aa0: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x2a0aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a0aa4: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a0aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a0aa8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0aac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0AACu;
    SET_GPR_U32(ctx, 31, 0x2A0AB4u);
    ctx->pc = 0x2A0AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0AACu;
    // 0x2a0ab0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0AACu, 0x2A0AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0AB4u;
label_2a0ab4:
    // 0x2a0ab4: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x2a0ab4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a0ab8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0abc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ac0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0ac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ac4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0AC4u;
    SET_GPR_U32(ctx, 31, 0x2A0ACCu);
    ctx->pc = 0x2A0AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0AC4u;
    // 0x2a0ac8: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0AC4u, 0x2A0ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0ACCu;
label_2a0acc:
    // 0x2a0acc: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x2a0accu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x2a0ad0: 0x8fa40164  lw          $a0, 0x164($sp)
    ctx->pc = 0x2a0ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x2a0ad4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ad8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0adc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0ADCu;
    SET_GPR_U32(ctx, 31, 0x2A0AE4u);
    ctx->pc = 0x2A0AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0ADCu;
    // 0x2a0ae0: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0ADCu, 0x2A0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0AE4u;
label_2a0ae4:
    // 0x2a0ae4: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a0ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a0ae8: 0x8fa40168  lw          $a0, 0x168($sp)
    ctx->pc = 0x2a0ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x2a0aec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0af0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0AF0u;
    SET_GPR_U32(ctx, 31, 0x2A0AF8u);
    ctx->pc = 0x2A0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0AF0u;
    // 0x2a0af4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0AF0u, 0x2A0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0AF8u;
label_2a0af8:
    // 0x2a0af8: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x2a0af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x2a0afc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0B00u;
    SET_GPR_U32(ctx, 31, 0x2A0B08u);
    ctx->pc = 0x2A0B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B00u;
    // 0x2a0b04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0B00u, 0x2A0B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B08u;
label_2a0b08:
    // 0x2a0b08: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x2a0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a0b0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a0b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0B10u;
    SET_GPR_U32(ctx, 31, 0x2A0B18u);
    ctx->pc = 0x2A0B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B10u;
    // 0x2a0b14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0B10u, 0x2A0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B18u;
label_2a0b18:
    // 0x2a0b18: 0x8fa40220  lw          $a0, 0x220($sp)
    ctx->pc = 0x2a0b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2a0b1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0B20u;
    SET_GPR_U32(ctx, 31, 0x2A0B28u);
    ctx->pc = 0x2A0B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B20u;
    // 0x2a0b24: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0B20u, 0x2A0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B28u;
label_2a0b28:
    // 0x2a0b28: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a0b28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b2c: 0x0  nop
    ctx->pc = 0x2a0b2cu;
    // NOP
label_2a0b30:
    // 0x2a0b30: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x2a0b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2a0b34: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2A0B34u;
    {
        const bool branch_taken_0x2a0b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B34u;
        // 0x2a0b38: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b34) {
            ctx->pc = 0x2A0BBCu;
            goto label_2a0bbc;
        }
    }
    ctx->pc = 0x2A0B3Cu;
    // 0x2a0b3c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0B3Cu;
    {
        const bool branch_taken_0x2a0b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B3Cu;
        // 0x2a0b40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b3c) {
            ctx->pc = 0x2A0B50u;
            goto label_2a0b50;
        }
    }
    ctx->pc = 0x2A0B44u;
    // 0x2a0b44: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0b48: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A0B48u;
    {
        const bool branch_taken_0x2a0b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B48u;
        // 0x2a0b4c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b48) {
            ctx->pc = 0x2A0B90u;
            goto label_2a0b90;
        }
    }
    ctx->pc = 0x2A0B50u;
label_2a0b50:
    // 0x2a0b50: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0B50u;
    {
        const bool branch_taken_0x2a0b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B50u;
        // 0x2a0b54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b50) {
            ctx->pc = 0x2A0B64u;
            goto label_2a0b64;
        }
    }
    ctx->pc = 0x2A0B58u;
    // 0x2a0b58: 0x8fa40164  lw          $a0, 0x164($sp)
    ctx->pc = 0x2a0b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x2a0b5c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A0B5Cu;
    {
        const bool branch_taken_0x2a0b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B5Cu;
        // 0x2a0b60: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b5c) {
            ctx->pc = 0x2A0B90u;
            goto label_2a0b90;
        }
    }
    ctx->pc = 0x2A0B64u;
label_2a0b64:
    // 0x2a0b64: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0B64u;
    {
        const bool branch_taken_0x2a0b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B64u;
        // 0x2a0b68: 0x8fa40168  lw          $a0, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b64) {
            ctx->pc = 0x2A0B74u;
            goto label_2a0b74;
        }
    }
    ctx->pc = 0x2A0B6Cu;
    // 0x2a0b6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0B6Cu;
    {
        const bool branch_taken_0x2a0b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B6Cu;
        // 0x2a0b70: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b6c) {
            ctx->pc = 0x2A0B90u;
            goto label_2a0b90;
        }
    }
    ctx->pc = 0x2A0B74u;
label_2a0b74:
    // 0x2a0b74: 0x14770003  bne         $v1, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A0B74u;
    {
        const bool branch_taken_0x2a0b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        ctx->pc = 0x2A0B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B74u;
        // 0x2a0b78: 0x8fa4016c  lw          $a0, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b74) {
            ctx->pc = 0x2A0B84u;
            goto label_2a0b84;
        }
    }
    ctx->pc = 0x2A0B7Cu;
    // 0x2a0b7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0B7Cu;
    {
        const bool branch_taken_0x2a0b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B7Cu;
        // 0x2a0b80: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b7c) {
            ctx->pc = 0x2A0B90u;
            goto label_2a0b90;
        }
    }
    ctx->pc = 0x2A0B84u;
label_2a0b84:
    // 0x2a0b84: 0x14760006  bne         $v1, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A0B84u;
    {
        const bool branch_taken_0x2a0b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x2A0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B84u;
        // 0x2a0b88: 0x8fa40170  lw          $a0, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b84) {
            ctx->pc = 0x2A0BA0u;
            goto label_2a0ba0;
        }
    }
    ctx->pc = 0x2A0B8Cu;
    // 0x2a0b8c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a0b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2a0b90:
    // 0x2a0b90: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0B90u;
    SET_GPR_U32(ctx, 31, 0x2A0B98u);
    ctx->pc = 0x2A0B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0B90u;
    // 0x2a0b94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0B90u, 0x2A0B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0B98u;
label_2a0b98:
    // 0x2a0b98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0B98u;
    {
        const bool branch_taken_0x2a0b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0B98u;
        // 0x2a0b9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0b98) {
            ctx->pc = 0x2A0BBCu;
            goto label_2a0bbc;
        }
    }
    ctx->pc = 0x2A0BA0u;
label_2a0ba0:
    // 0x2a0ba0: 0x14740006  bne         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A0BA0u;
    {
        const bool branch_taken_0x2a0ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x2A0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BA0u;
        // 0x2a0ba4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ba0) {
            ctx->pc = 0x2A0BBCu;
            goto label_2a0bbc;
        }
    }
    ctx->pc = 0x2A0BA8u;
    // 0x2a0ba8: 0x8fa40220  lw          $a0, 0x220($sp)
    ctx->pc = 0x2a0ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2a0bac: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2a0bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a0bb0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0BB0u;
    SET_GPR_U32(ctx, 31, 0x2A0BB8u);
    ctx->pc = 0x2A0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0BB0u;
    // 0x2a0bb4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0BB0u, 0x2A0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0BB8u;
label_2a0bb8:
    // 0x2a0bb8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2a0bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2a0bbc:
    // 0x2a0bbc: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a0bbcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a0bc0: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x2a0bc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a0bc4: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2A0BC4u;
    {
        const bool branch_taken_0x2a0bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BC4u;
        // 0x2a0bc8: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0bc4) {
            ctx->pc = 0x2A0B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a0b30;
        }
    }
    ctx->pc = 0x2A0BCCu;
    // 0x2a0bcc: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0BCCu;
    {
        const bool branch_taken_0x2a0bcc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BCCu;
        // 0x2a0bd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0bcc) {
            ctx->pc = 0x2A0BECu;
            goto label_2a0bec;
        }
    }
    ctx->pc = 0x2A0BD4u;
    // 0x2a0bd4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0bd8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0bdc: 0x24a5c358  addiu       $a1, $a1, -0x3CA8
    ctx->pc = 0x2a0bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951768));
    // 0x2a0be0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0BE0u;
    SET_GPR_U32(ctx, 31, 0x2A0BE8u);
    ctx->pc = 0x2A0BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0BE0u;
    // 0x2a0be4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0BE0u, 0x2A0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0BE8u;
label_2a0be8:
    // 0x2a0be8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a0be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a0bec:
    // 0x2a0bec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0BECu;
    {
        const bool branch_taken_0x2a0bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0BECu;
        // 0x2a0bf0: 0x7bb00210  lq          $s0, 0x210($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0bec) {
            ctx->pc = 0x2A0C00u;
            goto label_2a0c00;
        }
    }
    ctx->pc = 0x2A0BF4u;
    // 0x2a0bf4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A0BF4u;
    SET_GPR_U32(ctx, 31, 0x2A0BFCu);
    ctx->pc = 0x2A0BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0BF4u;
    // 0x2a0bf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A0BF4u, 0x2A0BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0BFCu;
label_2a0bfc:
    // 0x2a0bfc: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x2a0bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_2a0c00:
    // 0x2a0c00: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x2a0c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2a0c04: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x2a0c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2a0c08: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x2a0c08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2a0c0c: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x2a0c0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2a0c10: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x2a0c10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a0c14: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x2a0c14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a0c18: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x2a0c18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a0c1c: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x2a0c1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a0c20: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x2a0c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a0c24: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0C24u;
        // 0x2a0c28: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0C2Cu;
}
