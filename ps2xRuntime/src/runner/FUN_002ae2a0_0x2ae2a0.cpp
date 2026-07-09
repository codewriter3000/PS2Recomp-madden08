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

// Function: FUN_002ae2a0
// Address: 0x2ae2a0 - 0x2ae4b8
void FUN_002ae2a0_0x2ae2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ae2a0_0x2ae2a0");
#endif

    switch (ctx->pc) {
        case 0x2ae2d8u: goto label_2ae2d8;
        case 0x2ae2f4u: goto label_2ae2f4;
        case 0x2ae300u: goto label_2ae300;
        case 0x2ae308u: goto label_2ae308;
        case 0x2ae33cu: goto label_2ae33c;
        case 0x2ae360u: goto label_2ae360;
        case 0x2ae37cu: goto label_2ae37c;
        case 0x2ae38cu: goto label_2ae38c;
        case 0x2ae3a4u: goto label_2ae3a4;
        case 0x2ae3c0u: goto label_2ae3c0;
        case 0x2ae3f8u: goto label_2ae3f8;
        case 0x2ae420u: goto label_2ae420;
        case 0x2ae448u: goto label_2ae448;
        case 0x2ae464u: goto label_2ae464;
        case 0x2ae480u: goto label_2ae480;
        case 0x2ae490u: goto label_2ae490;
        default: break;
    }

    ctx->pc = 0x2ae2a0u;

    // 0x2ae2a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2ae2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2ae2a4: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2ae2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2ae2a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2ae2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2ae2ac: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2ae2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2ae2b0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2ae2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2ae2b4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2ae2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2ae2b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ae2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ae2bc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2ae2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2ae2c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae2c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2ae2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2ae2c8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2ae2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2ae2cc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2ae2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2ae2d0: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2AE2D0u;
    SET_GPR_U32(ctx, 31, 0x2AE2D8u);
    ctx->pc = 0x2AE2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE2D0u;
    // 0x2ae2d4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2AE2D0u, 0x2AE2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE2D8u;
label_2ae2d8:
    // 0x2ae2d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ae2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ae2dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2ae2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae2e0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2ae2e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2ae2e4: 0x24a5fa68  addiu       $a1, $a1, -0x598
    ctx->pc = 0x2ae2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965864));
    // 0x2ae2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae2ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AE2ECu;
    SET_GPR_U32(ctx, 31, 0x2AE2F4u);
    ctx->pc = 0x2AE2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE2ECu;
    // 0x2ae2f0: 0xaf820148  sw          $v0, 0x148($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 328), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AE2ECu, 0x2AE2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE2F4u;
label_2ae2f4:
    // 0x2ae2f4: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2ae2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae2f8: 0xc19abd4  jal         func_66AF50
    ctx->pc = 0x2AE2F8u;
    SET_GPR_U32(ctx, 31, 0x2AE300u);
    ctx->pc = 0x2AE2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE2F8u;
    // 0x2ae2fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AF50u, 0x2AE2F8u, 0x2AE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE300u;
label_2ae300:
    // 0x2ae300: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2AE300u;
    SET_GPR_U32(ctx, 31, 0x2AE308u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2AE300u, 0x2AE308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE308u;
label_2ae308:
    // 0x2ae308: 0x27b00008  addiu       $s0, $sp, 0x8
    ctx->pc = 0x2ae308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2ae30c: 0x27b2000c  addiu       $s2, $sp, 0xC
    ctx->pc = 0x2ae30cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x2ae310: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x2ae310u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2ae314: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ae314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae318: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ae318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ae31c: 0x8f890148  lw          $t1, 0x148($gp)
    ctx->pc = 0x2ae31cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae320: 0x24a5f538  addiu       $a1, $a1, -0xAC8
    ctx->pc = 0x2ae320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964536));
    // 0x2ae324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae328: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ae328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae32c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2ae32cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae330: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2ae330u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AE334u;
    SET_GPR_U32(ctx, 31, 0x2AE33Cu);
    ctx->pc = 0x2AE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE334u;
    // 0x2ae338: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AE334u, 0x2AE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE33Cu;
label_2ae33c:
    // 0x2ae33c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE33Cu;
    {
        const bool branch_taken_0x2ae33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE33Cu;
        // 0x2ae340: 0x8f890148  lw          $t1, 0x148($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae33c) {
            ctx->pc = 0x2AE360u;
            goto label_2ae360;
        }
    }
    ctx->pc = 0x2AE344u;
    // 0x2ae344: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ae344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ae348: 0x24a5fc38  addiu       $a1, $a1, -0x3C8
    ctx->pc = 0x2ae348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966328));
    // 0x2ae34c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ae34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae350: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2ae350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae354: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2ae354u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae358: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AE358u;
    SET_GPR_U32(ctx, 31, 0x2AE360u);
    ctx->pc = 0x2AE35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE358u;
    // 0x2ae35c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AE358u, 0x2AE360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE360u;
label_2ae360:
    // 0x2ae360: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ae360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ae364: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2ae364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae368: 0x24522948  addiu       $s2, $v0, 0x2948
    ctx->pc = 0x2ae368u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10568));
    // 0x2ae36c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2ae36cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae370: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ae370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae374: 0xc07be14  jal         func_1EF850
    ctx->pc = 0x2AE374u;
    SET_GPR_U32(ctx, 31, 0x2AE37Cu);
    ctx->pc = 0x2AE378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE374u;
    // 0x2ae378: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF850u, 0x2AE374u, 0x2AE37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE37Cu;
label_2ae37c:
    // 0x2ae37c: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2ae37cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae380: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2ae380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae384: 0xc07be90  jal         func_1EFA40
    ctx->pc = 0x2AE384u;
    SET_GPR_U32(ctx, 31, 0x2AE38Cu);
    ctx->pc = 0x2AE388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE384u;
    // 0x2ae388: 0x26450008  addiu       $a1, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFA40u, 0x2AE384u, 0x2AE38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE38Cu;
label_2ae38c:
    // 0x2ae38c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2ae38cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ae390: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ae390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ae394: 0x24a50410  addiu       $a1, $a1, 0x410
    ctx->pc = 0x2ae394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1040));
    // 0x2ae398: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x2ae398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2ae39c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AE39Cu;
    SET_GPR_U32(ctx, 31, 0x2AE3A4u);
    ctx->pc = 0x2AE3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE39Cu;
    // 0x2ae3a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AE39Cu, 0x2AE3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE3A4u;
label_2ae3a4:
    // 0x2ae3a4: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x2ae3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2ae3a8: 0x8f870148  lw          $a3, 0x148($gp)
    ctx->pc = 0x2ae3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae3ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2ae3acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae3b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae3b4: 0x260507b8  addiu       $a1, $s0, 0x7B8
    ctx->pc = 0x2ae3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1976));
    // 0x2ae3b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AE3B8u;
    SET_GPR_U32(ctx, 31, 0x2AE3C0u);
    ctx->pc = 0x2AE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE3B8u;
    // 0x2ae3bc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AE3B8u, 0x2AE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE3C0u;
label_2ae3c0:
    // 0x2ae3c0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE3C0u;
    {
        const bool branch_taken_0x2ae3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE3C0u;
        // 0x2ae3c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae3c0) {
            ctx->pc = 0x2AE3CCu;
            goto label_2ae3cc;
        }
    }
    ctx->pc = 0x2AE3C8u;
    // 0x2ae3c8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2ae3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_2ae3cc:
    // 0x2ae3cc: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x2ae3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x2ae3d0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ae3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ae3d4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2ae3d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2ae3d8: 0x2450294c  addiu       $s0, $v0, 0x294C
    ctx->pc = 0x2ae3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10572));
    // 0x2ae3dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ae3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ae3e0: 0x8f870148  lw          $a3, 0x148($gp)
    ctx->pc = 0x2ae3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae3e4: 0x24a50800  addiu       $a1, $a1, 0x800
    ctx->pc = 0x2ae3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2048));
    // 0x2ae3e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae3ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ae3ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae3f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AE3F0u;
    SET_GPR_U32(ctx, 31, 0x2AE3F8u);
    ctx->pc = 0x2AE3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE3F0u;
    // 0x2ae3f4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AE3F0u, 0x2AE3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE3F8u;
label_2ae3f8:
    // 0x2ae3f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE3F8u;
    {
        const bool branch_taken_0x2ae3f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE3F8u;
        // 0x2ae3fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae3f8) {
            ctx->pc = 0x2AE404u;
            goto label_2ae404;
        }
    }
    ctx->pc = 0x2AE400u;
    // 0x2ae400: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ae400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ae404:
    // 0x2ae404: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ae404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ae408: 0x8f870148  lw          $a3, 0x148($gp)
    ctx->pc = 0x2ae408u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae40c: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x2ae40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2ae410: 0x24a50848  addiu       $a1, $a1, 0x848
    ctx->pc = 0x2ae410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2120));
    // 0x2ae414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae418: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AE418u;
    SET_GPR_U32(ctx, 31, 0x2AE420u);
    ctx->pc = 0x2AE41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE418u;
    // 0x2ae41c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AE418u, 0x2AE420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE420u;
label_2ae420:
    // 0x2ae420: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE420u;
    {
        const bool branch_taken_0x2ae420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE420u;
        // 0x2ae424: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae420) {
            ctx->pc = 0x2AE430u;
            goto label_2ae430;
        }
    }
    ctx->pc = 0x2AE428u;
    // 0x2ae428: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ae428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ae42c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2ae42cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_2ae430:
    // 0x2ae430: 0x8f870148  lw          $a3, 0x148($gp)
    ctx->pc = 0x2ae430u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae434: 0x268507b8  addiu       $a1, $s4, 0x7B8
    ctx->pc = 0x2ae434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1976));
    // 0x2ae438: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2ae438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae43c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2ae43cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AE440u;
    SET_GPR_U32(ctx, 31, 0x2AE448u);
    ctx->pc = 0x2AE444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE440u;
    // 0x2ae444: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AE440u, 0x2AE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE448u;
label_2ae448:
    // 0x2ae448: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE448u;
    {
        const bool branch_taken_0x2ae448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE448u;
        // 0x2ae44c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae448) {
            ctx->pc = 0x2AE454u;
            goto label_2ae454;
        }
    }
    ctx->pc = 0x2AE450u;
    // 0x2ae450: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2ae450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_2ae454:
    // 0x2ae454: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2ae454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x2ae458: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2ae458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae45c: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x2AE45Cu;
    SET_GPR_U32(ctx, 31, 0x2AE464u);
    ctx->pc = 0x2AE460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE45Cu;
    // 0x2ae460: 0x26b22948  addiu       $s2, $s5, 0x2948 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 10568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x2AE45Cu, 0x2AE464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE464u;
label_2ae464:
    // 0x2ae464: 0x8e500010  lw          $s0, 0x10($s2)
    ctx->pc = 0x2ae464u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x2ae468: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ae468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae46c: 0x8f840148  lw          $a0, 0x148($gp)
    ctx->pc = 0x2ae46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ae470: 0x27a5001c  addiu       $a1, $sp, 0x1C
    ctx->pc = 0x2ae470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2ae474: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x2ae474u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x2ae478: 0xc07bcb2  jal         func_1EF2C8
    ctx->pc = 0x2AE478u;
    SET_GPR_U32(ctx, 31, 0x2AE480u);
    ctx->pc = 0x2AE47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE478u;
    // 0x2ae47c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF2C8u, 0x2AE478u, 0x2AE480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE480u;
label_2ae480:
    // 0x2ae480: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x2ae480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2ae484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ae484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae488: 0xc1b7460  jal         func_6DD180
    ctx->pc = 0x2AE488u;
    SET_GPR_U32(ctx, 31, 0x2AE490u);
    ctx->pc = 0x2AE48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE488u;
    // 0x2ae48c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD180u, 0x2AE488u, 0x2AE490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE490u;
label_2ae490:
    // 0x2ae490: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x2ae490u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x2ae494: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2ae494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2ae498: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2ae498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ae49c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2ae49cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ae4a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2ae4a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ae4a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ae4a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ae4a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2ae4a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ae4ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae4acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE4B0u;
        // 0x2ae4b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE4B8u;
}
