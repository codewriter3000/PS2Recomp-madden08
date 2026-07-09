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

// Function: FUN_001e27c8
// Address: 0x1e27c8 - 0x1e2c68
void FUN_001e27c8_0x1e27c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e27c8_0x1e27c8");
#endif

    switch (ctx->pc) {
        case 0x1e2824u: goto label_1e2824;
        case 0x1e2844u: goto label_1e2844;
        case 0x1e286cu: goto label_1e286c;
        case 0x1e288cu: goto label_1e288c;
        case 0x1e28c4u: goto label_1e28c4;
        case 0x1e28d4u: goto label_1e28d4;
        case 0x1e28e8u: goto label_1e28e8;
        case 0x1e290cu: goto label_1e290c;
        case 0x1e295cu: goto label_1e295c;
        case 0x1e29f4u: goto label_1e29f4;
        case 0x1e2a20u: goto label_1e2a20;
        default: break;
    }

    ctx->pc = 0x1e27c8u;

    // 0x1e27c8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1e27c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1e27cc: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x1e27ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x1e27d0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1e27d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x1e27d4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1e27d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x1e27d8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1e27d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e27dc: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1e27dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x1e27e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e27e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e27e4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1e27e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x1e27e8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1e27e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e27ec: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1e27ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x1e27f0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1e27f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e27f4: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1e27f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1e27f8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1e27f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e27fc: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1e27fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x1e2800: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1e2800u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2804: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1e2804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x1e2808: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e2808u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e280c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1e280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x1e2810: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e2810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e2814: 0x153300fe  bne         $t1, $s3, . + 4 + (0xFE << 2)
    ctx->pc = 0x1E2814u;
    {
        const bool branch_taken_0x1e2814 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2814u;
        // 0x1e2818: 0xafaa006c  sw          $t2, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2814) {
            ctx->pc = 0x1E2C10u;
            goto label_1e2c10;
        }
    }
    ctx->pc = 0x1E281Cu;
    // 0x1e281c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E281Cu;
    SET_GPR_U32(ctx, 31, 0x1E2824u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E281Cu, 0x1E2824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2824u;
label_1e2824:
    // 0x1e2824: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e2824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e2828: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e2828u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e282c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e282cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2830: 0x24a5a0e8  addiu       $a1, $a1, -0x5F18
    ctx->pc = 0x1e2830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942952));
    // 0x1e2834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2838: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1e2838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1e283c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E283Cu;
    SET_GPR_U32(ctx, 31, 0x1E2844u);
    ctx->pc = 0x1E2840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E283Cu;
    // 0x1e2840: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E283Cu, 0x1E2844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2844u;
label_1e2844:
    // 0x1e2844: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1e2844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e2848: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e2848u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e284c: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E284Cu;
    {
        const bool branch_taken_0x1e284c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E284Cu;
        // 0x1e2850: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e284c) {
            ctx->pc = 0x1E2870u;
            goto label_1e2870;
        }
    }
    ctx->pc = 0x1E2854u;
    // 0x1e2854: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e2854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e2858: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e285c: 0x24a5a130  addiu       $a1, $a1, -0x5ED0
    ctx->pc = 0x1e285cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943024));
    // 0x1e2860: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1e2860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1e2864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E2864u;
    SET_GPR_U32(ctx, 31, 0x1E286Cu);
    ctx->pc = 0x1E2868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2864u;
    // 0x1e2868: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2864u, 0x1E286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E286Cu;
label_1e286c:
    // 0x1e286c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e286cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2870:
    // 0x1e2870: 0x15000007  bnez        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2870u;
    {
        const bool branch_taken_0x1e2870 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2870u;
        // 0x1e2874: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2870) {
            ctx->pc = 0x1E2890u;
            goto label_1e2890;
        }
    }
    ctx->pc = 0x1E2878u;
    // 0x1e2878: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e2878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e287c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e287cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2880: 0x24a52fa8  addiu       $a1, $a1, 0x2FA8
    ctx->pc = 0x1e2880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12200));
    // 0x1e2884: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E2884u;
    SET_GPR_U32(ctx, 31, 0x1E288Cu);
    ctx->pc = 0x1E2888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2884u;
    // 0x1e2888: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2884u, 0x1E288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E288Cu;
label_1e288c:
    // 0x1e288c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e288cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2890:
    // 0x1e2890: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e2890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2894: 0x268800a  movz        $s0, $s3, $t0
    ctx->pc = 0x1e2894u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
    // 0x1e2898: 0x161300de  bne         $s0, $s3, . + 4 + (0xDE << 2)
    ctx->pc = 0x1E2898u;
    {
        const bool branch_taken_0x1e2898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2898u;
        // 0x1e289c: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2898) {
            ctx->pc = 0x1E2C14u;
            goto label_1e2c14;
        }
    }
    ctx->pc = 0x1E28A0u;
    // 0x1e28a0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1e28a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e28a4: 0x14530025  bne         $v0, $s3, . + 4 + (0x25 << 2)
    ctx->pc = 0x1E28A4u;
    {
        const bool branch_taken_0x1e28a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1E28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28A4u;
        // 0x1e28a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e28a4) {
            ctx->pc = 0x1E293Cu;
            goto label_1e293c;
        }
    }
    ctx->pc = 0x1E28ACu;
    // 0x1e28ac: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1e28acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e28b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e28b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e28b4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1e28b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e28b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1e28b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e28bc: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1E28BCu;
    SET_GPR_U32(ctx, 31, 0x1E28C4u);
    ctx->pc = 0x1E28C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E28BCu;
    // 0x1e28c0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1E28BCu, 0x1E28C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28C4u;
label_1e28c4:
    // 0x1e28c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e28c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e28c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1e28c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e28cc: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1E28CCu;
    SET_GPR_U32(ctx, 31, 0x1E28D4u);
    ctx->pc = 0x1E28D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E28CCu;
    // 0x1e28d0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1E28CCu, 0x1E28D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28D4u;
label_1e28d4:
    // 0x1e28d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1e28d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e28d8: 0x27a40054  addiu       $a0, $sp, 0x54
    ctx->pc = 0x1e28d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1e28dc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1e28dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e28e0: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1E28E0u;
    SET_GPR_U32(ctx, 31, 0x1E28E8u);
    ctx->pc = 0x1E28E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E28E0u;
    // 0x1e28e4: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1E28E0u, 0x1E28E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E28E8u;
label_1e28e8:
    // 0x1e28e8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e28e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e28ec: 0x15000011  bnez        $t0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E28ECu;
    {
        const bool branch_taken_0x1e28ec = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E28F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E28ECu;
        // 0x1e28f0: 0xafa00058  sw          $zero, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e28ec) {
            ctx->pc = 0x1E2934u;
            goto label_1e2934;
        }
    }
    ctx->pc = 0x1E28F4u;
    // 0x1e28f4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e28f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e28f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e28f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e28fc: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1e28fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1e2900: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1e2900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1e2904: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E2904u;
    SET_GPR_U32(ctx, 31, 0x1E290Cu);
    ctx->pc = 0x1E2908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2904u;
    // 0x1e2908: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2904u, 0x1E290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E290Cu;
label_1e290c:
    // 0x1e290c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e290cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2910: 0x55000009  bnel        $t0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2910u;
    {
        const bool branch_taken_0x1e2910 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2910) {
            ctx->pc = 0x1E2914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2910u;
            // 0x1e2914: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2938u;
            goto label_1e2938;
        }
    }
    ctx->pc = 0x1E2918u;
    // 0x1e2918: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1e2918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e291c: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1e291cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1e2920: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1e2920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e2924: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1e2924u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e2928: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2928u;
    {
        const bool branch_taken_0x1e2928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2928u;
        // 0x1e292c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2928) {
            ctx->pc = 0x1E293Cu;
            goto label_1e293c;
        }
    }
    ctx->pc = 0x1E2930u;
    // 0x1e2930: 0x24130011  addiu       $s3, $zero, 0x11
    ctx->pc = 0x1e2930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1e2934:
    // 0x1e2934: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e2934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2938:
    // 0x1e2938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e293c:
    // 0x1e293c: 0x160200b5  bne         $s0, $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1E293Cu;
    {
        const bool branch_taken_0x1e293c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E293Cu;
        // 0x1e2940: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e293c) {
            ctx->pc = 0x1E2C14u;
            goto label_1e2c14;
        }
    }
    ctx->pc = 0x1E2944u;
    // 0x1e2944: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e2944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e2948: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1e2948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e294c: 0x24a59ae0  addiu       $a1, $a1, -0x6520
    ctx->pc = 0x1e294cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941408));
    // 0x1e2950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e2950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E2954u;
    SET_GPR_U32(ctx, 31, 0x1E295Cu);
    ctx->pc = 0x1E2958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2954u;
    // 0x1e2958: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E2954u, 0x1E295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E295Cu;
label_1e295c:
    // 0x1e295c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e295cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2960: 0x55000008  bnel        $t0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E2960u;
    {
        const bool branch_taken_0x1e2960 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2960) {
            ctx->pc = 0x1E2964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2960u;
            // 0x1e2964: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2984u;
            goto label_1e2984;
        }
    }
    ctx->pc = 0x1E2968u;
    // 0x1e2968: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x1e2968u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e296c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e296cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2970: 0x28420038  slti        $v0, $v0, 0x38
    ctx->pc = 0x1e2970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1e2974: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2974u;
    {
        const bool branch_taken_0x1e2974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2974u;
        // 0x1e2978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2974) {
            ctx->pc = 0x1E2988u;
            goto label_1e2988;
        }
    }
    ctx->pc = 0x1E297Cu;
    // 0x1e297c: 0x24130012  addiu       $s3, $zero, 0x12
    ctx->pc = 0x1e297cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e2980: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e2980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e2984:
    // 0x1e2984: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e2988:
    // 0x1e2988: 0x160200a2  bne         $s0, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1E2988u;
    {
        const bool branch_taken_0x1e2988 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2988u;
        // 0x1e298c: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2988) {
            ctx->pc = 0x1E2C14u;
            goto label_1e2c14;
        }
    }
    ctx->pc = 0x1E2990u;
    // 0x1e2990: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1e2990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1e2994: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E2994u;
    {
        const bool branch_taken_0x1e2994 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2994) {
            ctx->pc = 0x1E2998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2994u;
            // 0x1e2998: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E299Cu;
            goto label_1e299c;
        }
    }
    ctx->pc = 0x1E299Cu;
label_1e299c:
    // 0x1e299c: 0x52001b  divu        $zero, $v0, $s2
    ctx->pc = 0x1e299cu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e29a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e29a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e29a4: 0x1812  mflo        $v1
    ctx->pc = 0x1e29a4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1e29a8: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E29A8u;
    {
        const bool branch_taken_0x1e29a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E29ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29A8u;
        // 0x1e29ac: 0x2c820005  sltiu       $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29a8) {
            ctx->pc = 0x1E29D4u;
            goto label_1e29d4;
        }
    }
    ctx->pc = 0x1E29B0u;
    // 0x1e29b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E29B0u;
    {
        const bool branch_taken_0x1e29b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E29B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29B0u;
        // 0x1e29b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29b0) {
            ctx->pc = 0x1E29D8u;
            goto label_1e29d8;
        }
    }
    ctx->pc = 0x1E29B8u;
    // 0x1e29b8: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x1e29b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1e29bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E29BCu;
    {
        const bool branch_taken_0x1e29bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29BCu;
        // 0x1e29c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29bc) {
            ctx->pc = 0x1E29D8u;
            goto label_1e29d8;
        }
    }
    ctx->pc = 0x1E29C4u;
    // 0x1e29c4: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E29C4u;
    {
        const bool branch_taken_0x1e29c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e29c4) {
            ctx->pc = 0x1E29C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E29C4u;
            // 0x1e29c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E29CCu;
            goto label_1e29cc;
        }
    }
    ctx->pc = 0x1E29CCu;
label_1e29cc:
    // 0x1e29cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E29CCu;
    {
        const bool branch_taken_0x1e29cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29CCu;
        // 0x1e29d0: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29cc) {
            ctx->pc = 0x1E29D8u;
            goto label_1e29d8;
        }
    }
    ctx->pc = 0x1E29D4u;
label_1e29d4:
    // 0x1e29d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e29d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e29d8:
    // 0x1e29d8: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x1e29d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e29dc: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x1e29dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e29e0: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1e29e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1e29e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e29e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e29e8: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x1e29e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1e29ec: 0xc0782e6  jal         func_1E0B98
    ctx->pc = 0x1E29ECu;
    SET_GPR_U32(ctx, 31, 0x1E29F4u);
    ctx->pc = 0x1E29F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E29ECu;
    // 0x1e29f0: 0x27a90064  addiu       $t1, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0B98u, 0x1E29ECu, 0x1E29F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E29F4u;
label_1e29f4:
    // 0x1e29f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e29f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e29f8: 0x1500000a  bnez        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E29F8u;
    {
        const bool branch_taken_0x1e29f8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E29FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E29F8u;
        // 0x1e29fc: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e29f8) {
            ctx->pc = 0x1E2A24u;
            goto label_1e2a24;
        }
    }
    ctx->pc = 0x1E2A00u;
    // 0x1e2a00: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x1e2a00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1e2a04: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1e2a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a08: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1e2a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a0c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1e2a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e2a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e2a14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a18: 0xc0786a0  jal         func_1E1A80
    ctx->pc = 0x1E2A18u;
    SET_GPR_U32(ctx, 31, 0x1E2A20u);
    ctx->pc = 0x1E2A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2A18u;
    // 0x1e2a1c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1A80u, 0x1E2A18u, 0x1E2A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A20u;
label_1e2a20:
    // 0x1e2a20: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e2a20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e2a24:
    // 0x1e2a24: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1e2a24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e2a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a2c: 0x15000078  bnez        $t0, . + 4 + (0x78 << 2)
    ctx->pc = 0x1E2A2Cu;
    {
        const bool branch_taken_0x1e2a2c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A2Cu;
        // 0x1e2a30: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a2c) {
            ctx->pc = 0x1E2C10u;
            goto label_1e2c10;
        }
    }
    ctx->pc = 0x1E2A34u;
    // 0x1e2a34: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1e2a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e2a38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a3c: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x1e2a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e2a40: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1E2A40u;
    {
        const bool branch_taken_0x1e2a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A40u;
        // 0x1e2a44: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a40) {
            ctx->pc = 0x1E2BD4u;
            goto label_1e2bd4;
        }
    }
    ctx->pc = 0x1E2A48u;
    // 0x1e2a48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e2a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a4c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x1e2a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1e2a50: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1E2A50u;
    {
        const bool branch_taken_0x1e2a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A50u;
        // 0x1e2a54: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a50) {
            ctx->pc = 0x1E2B10u;
            goto label_1e2b10;
        }
    }
    ctx->pc = 0x1E2A58u;
    // 0x1e2a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2a5c: 0x14e20007  bne         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2A5Cu;
    {
        const bool branch_taken_0x1e2a5c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A5Cu;
        // 0x1e2a60: 0xa7102b  sltu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a5c) {
            ctx->pc = 0x1E2A7Cu;
            goto label_1e2a7c;
        }
    }
    ctx->pc = 0x1E2A64u;
    // 0x1e2a64: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1e2a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e2a68: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e2a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e2a6c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2A6Cu;
    {
        const bool branch_taken_0x1e2a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A6Cu;
        // 0x1e2a70: 0xa7102b  sltu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a6c) {
            ctx->pc = 0x1E2A7Cu;
            goto label_1e2a7c;
        }
    }
    ctx->pc = 0x1E2A74u;
    // 0x1e2a74: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1E2A74u;
    {
        const bool branch_taken_0x1e2a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A74u;
        // 0x1e2a78: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a74) {
            ctx->pc = 0x1E2B0Cu;
            goto label_1e2b0c;
        }
    }
    ctx->pc = 0x1E2A7Cu;
label_1e2a7c:
    // 0x1e2a7c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2A7Cu;
    {
        const bool branch_taken_0x1e2a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A7Cu;
        // 0x1e2a80: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a7c) {
            ctx->pc = 0x1E2A9Cu;
            goto label_1e2a9c;
        }
    }
    ctx->pc = 0x1E2A84u;
    // 0x1e2a84: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e2a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e2a88: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e2a88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2a8c: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e2a90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2a94: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1E2A94u;
    {
        const bool branch_taken_0x1e2a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A94u;
        // 0x1e2a98: 0x80490002  lb          $t1, 0x2($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a94) {
            ctx->pc = 0x1E2B0Cu;
            goto label_1e2b0c;
        }
    }
    ctx->pc = 0x1E2A9Cu;
label_1e2a9c:
    // 0x1e2a9c: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1e2a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1e2aa0: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x1e2aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e2aa4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2AA4u;
    {
        const bool branch_taken_0x1e2aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2AA4u;
        // 0x1e2aa8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2aa4) {
            ctx->pc = 0x1E2AC4u;
            goto label_1e2ac4;
        }
    }
    ctx->pc = 0x1E2AACu;
    // 0x1e2aac: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e2aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e2ab0: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e2ab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2ab4: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e2ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e2ab8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2abc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E2ABCu;
    {
        const bool branch_taken_0x1e2abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2ABCu;
        // 0x1e2ac0: 0x80490003  lb          $t1, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2abc) {
            ctx->pc = 0x1E2B0Cu;
            goto label_1e2b0c;
        }
    }
    ctx->pc = 0x1E2AC4u;
label_1e2ac4:
    // 0x1e2ac4: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1e2ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e2ac8: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1e2ac8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e2acc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2ACCu;
    {
        const bool branch_taken_0x1e2acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2ACCu;
        // 0x1e2ad0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2acc) {
            ctx->pc = 0x1E2AECu;
            goto label_1e2aec;
        }
    }
    ctx->pc = 0x1E2AD4u;
    // 0x1e2ad4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e2ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e2ad8: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e2ad8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2adc: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e2adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e2ae0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2ae4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2AE4u;
    {
        const bool branch_taken_0x1e2ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2AE4u;
        // 0x1e2ae8: 0x80490005  lb          $t1, 0x5($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ae4) {
            ctx->pc = 0x1E2B0Cu;
            goto label_1e2b0c;
        }
    }
    ctx->pc = 0x1E2AECu;
label_1e2aec:
    // 0x1e2aec: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1e2aecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e2af0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E2AF0u;
    {
        const bool branch_taken_0x1e2af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2AF0u;
        // 0x1e2af4: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2af0) {
            ctx->pc = 0x1E2B0Cu;
            goto label_1e2b0c;
        }
    }
    ctx->pc = 0x1E2AF8u;
    // 0x1e2af8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e2af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e2afc: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e2afcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2b00: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e2b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e2b04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2b08: 0x80490004  lb          $t1, 0x4($v0)
    ctx->pc = 0x1e2b08u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_1e2b0c:
    // 0x1e2b0c: 0x29260000  slti        $a2, $t1, 0x0
    ctx->pc = 0x1e2b0cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)0) ? 1 : 0);
label_1e2b10:
    // 0x1e2b10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2b14: 0x1282002f  beq         $s4, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1E2B14u;
    {
        const bool branch_taken_0x1e2b14 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E2B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B14u;
        // 0x1e2b18: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b14) {
            ctx->pc = 0x1E2BD4u;
            goto label_1e2bd4;
        }
    }
    ctx->pc = 0x1E2B1Cu;
    // 0x1e2b1c: 0x14e20007  bne         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2B1Cu;
    {
        const bool branch_taken_0x1e2b1c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B1Cu;
        // 0x1e2b20: 0x2685ffff  addiu       $a1, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b1c) {
            ctx->pc = 0x1E2B3Cu;
            goto label_1e2b3c;
        }
    }
    ctx->pc = 0x1E2B24u;
    // 0x1e2b24: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1e2b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e2b28: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e2b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e2b2c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2B2Cu;
    {
        const bool branch_taken_0x1e2b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B2Cu;
        // 0x1e2b30: 0xa7102b  sltu        $v0, $a1, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b2c) {
            ctx->pc = 0x1E2B40u;
            goto label_1e2b40;
        }
    }
    ctx->pc = 0x1E2B34u;
    // 0x1e2b34: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1E2B34u;
    {
        const bool branch_taken_0x1e2b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B34u;
        // 0x1e2b38: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b34) {
            ctx->pc = 0x1E2BD0u;
            goto label_1e2bd0;
        }
    }
    ctx->pc = 0x1E2B3Cu;
label_1e2b3c:
    // 0x1e2b3c: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x1e2b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_1e2b40:
    // 0x1e2b40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2B40u;
    {
        const bool branch_taken_0x1e2b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B40u;
        // 0x1e2b44: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b40) {
            ctx->pc = 0x1E2B60u;
            goto label_1e2b60;
        }
    }
    ctx->pc = 0x1E2B48u;
    // 0x1e2b48: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e2b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e2b4c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e2b4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2b50: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e2b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e2b54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2b58: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1E2B58u;
    {
        const bool branch_taken_0x1e2b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B58u;
        // 0x1e2b5c: 0x80490002  lb          $t1, 0x2($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b58) {
            ctx->pc = 0x1E2BD0u;
            goto label_1e2bd0;
        }
    }
    ctx->pc = 0x1E2B60u;
label_1e2b60:
    // 0x1e2b60: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1e2b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1e2b64: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x1e2b64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1e2b68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2B68u;
    {
        const bool branch_taken_0x1e2b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B68u;
        // 0x1e2b6c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b68) {
            ctx->pc = 0x1E2B88u;
            goto label_1e2b88;
        }
    }
    ctx->pc = 0x1E2B70u;
    // 0x1e2b70: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e2b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e2b74: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e2b74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2b78: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e2b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e2b7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2b80: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E2B80u;
    {
        const bool branch_taken_0x1e2b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B80u;
        // 0x1e2b84: 0x80490003  lb          $t1, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b80) {
            ctx->pc = 0x1E2BD0u;
            goto label_1e2bd0;
        }
    }
    ctx->pc = 0x1E2B88u;
label_1e2b88:
    // 0x1e2b88: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1e2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e2b8c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1e2b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e2b90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2B90u;
    {
        const bool branch_taken_0x1e2b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B90u;
        // 0x1e2b94: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b90) {
            ctx->pc = 0x1E2BB0u;
            goto label_1e2bb0;
        }
    }
    ctx->pc = 0x1E2B98u;
    // 0x1e2b98: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e2b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e2b9c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e2b9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2ba0: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e2ba4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2ba8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2BA8u;
    {
        const bool branch_taken_0x1e2ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BA8u;
        // 0x1e2bac: 0x80490005  lb          $t1, 0x5($v0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ba8) {
            ctx->pc = 0x1E2BD0u;
            goto label_1e2bd0;
        }
    }
    ctx->pc = 0x1E2BB0u;
label_1e2bb0:
    // 0x1e2bb0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1e2bb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e2bb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E2BB4u;
    {
        const bool branch_taken_0x1e2bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BB4u;
        // 0x1e2bb8: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bb4) {
            ctx->pc = 0x1E2BD0u;
            goto label_1e2bd0;
        }
    }
    ctx->pc = 0x1E2BBCu;
    // 0x1e2bbc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e2bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e2bc0: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1e2bc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2bc4: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e2bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e2bc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2bcc: 0x80490004  lb          $t1, 0x4($v0)
    ctx->pc = 0x1e2bccu;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_1e2bd0:
    // 0x1e2bd0: 0x292a0000  slti        $t2, $t1, 0x0
    ctx->pc = 0x1e2bd0u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)0) ? 1 : 0);
label_1e2bd4:
    // 0x1e2bd4: 0x1500000f  bnez        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E2BD4u;
    {
        const bool branch_taken_0x1e2bd4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BD4u;
        // 0x1e2bd8: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bd4) {
            ctx->pc = 0x1E2C14u;
            goto label_1e2c14;
        }
    }
    ctx->pc = 0x1E2BDCu;
    // 0x1e2bdc: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x1e2bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1e2be0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2BE0u;
    {
        const bool branch_taken_0x1e2be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BE0u;
        // 0x1e2be4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2be0) {
            ctx->pc = 0x1E2C00u;
            goto label_1e2c00;
        }
    }
    ctx->pc = 0x1E2BE8u;
    // 0x1e2be8: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2BE8u;
    {
        const bool branch_taken_0x1e2be8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E2BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BE8u;
        // 0x1e2bec: 0x2413000d  addiu       $s3, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2be8) {
            ctx->pc = 0x1E2C10u;
            goto label_1e2c10;
        }
    }
    ctx->pc = 0x1E2BF0u;
    // 0x1e2bf0: 0x15420004  bne         $t2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2BF0u;
    {
        const bool branch_taken_0x1e2bf0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BF0u;
        // 0x1e2bf4: 0x2e4182b  sltu        $v1, $s7, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bf0) {
            ctx->pc = 0x1E2C04u;
            goto label_1e2c04;
        }
    }
    ctx->pc = 0x1E2BF8u;
    // 0x1e2bf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2BF8u;
    {
        const bool branch_taken_0x1e2bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BF8u;
        // 0x1e2bfc: 0x2413000e  addiu       $s3, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bf8) {
            ctx->pc = 0x1E2C10u;
            goto label_1e2c10;
        }
    }
    ctx->pc = 0x1E2C00u;
label_1e2c00:
    // 0x1e2c00: 0x2e4182b  sltu        $v1, $s7, $a0
    ctx->pc = 0x1e2c00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1e2c04:
    // 0x1e2c04: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1e2c04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2c08: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1e2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e2c0c: 0x43980b  movn        $s3, $v0, $v1
    ctx->pc = 0x1e2c0cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_1e2c10:
    // 0x1e2c10: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1e2c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_1e2c14:
    // 0x1e2c14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E2C14u;
    {
        const bool branch_taken_0x1e2c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C14u;
        // 0x1e2c18: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c14) {
            ctx->pc = 0x1E2C38u;
            goto label_1e2c38;
        }
    }
    ctx->pc = 0x1E2C1Cu;
    // 0x1e2c1c: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E2C1Cu;
    {
        const bool branch_taken_0x1e2c1c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C1Cu;
        // 0x1e2c20: 0x8fa3006c  lw          $v1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c1c) {
            ctx->pc = 0x1E2C2Cu;
            goto label_1e2c2c;
        }
    }
    ctx->pc = 0x1E2C24u;
    // 0x1e2c24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2C24u;
    {
        const bool branch_taken_0x1e2c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C24u;
        // 0x1e2c28: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c24) {
            ctx->pc = 0x1E2C38u;
            goto label_1e2c38;
        }
    }
    ctx->pc = 0x1E2C2Cu;
label_1e2c2c:
    // 0x1e2c2c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1e2c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1e2c30: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e2c30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1e2c34: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1e2c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1e2c38:
    // 0x1e2c38: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x1e2c38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2c3c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1e2c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1e2c40: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1e2c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1e2c44: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1e2c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e2c48: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1e2c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e2c4c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1e2c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e2c50: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1e2c50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e2c54: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1e2c54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e2c58: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1e2c58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e2c5c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e2c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e2c60: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C60u;
        // 0x1e2c64: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2C68u;
}
