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

// Function: FUN_002a36a0
// Address: 0x2a36a0 - 0x2a3a8c
void FUN_002a36a0_0x2a36a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a36a0_0x2a36a0");
#endif

    switch (ctx->pc) {
        case 0x2a36fcu: goto label_2a36fc;
        case 0x2a3720u: goto label_2a3720;
        case 0x2a3740u: goto label_2a3740;
        case 0x2a3750u: goto label_2a3750;
        case 0x2a3784u: goto label_2a3784;
        case 0x2a379cu: goto label_2a379c;
        case 0x2a37b8u: goto label_2a37b8;
        case 0x2a37e0u: goto label_2a37e0;
        case 0x2a37f8u: goto label_2a37f8;
        case 0x2a3820u: goto label_2a3820;
        case 0x2a3848u: goto label_2a3848;
        case 0x2a38c4u: goto label_2a38c4;
        case 0x2a38dcu: goto label_2a38dc;
        case 0x2a38fcu: goto label_2a38fc;
        case 0x2a3914u: goto label_2a3914;
        case 0x2a3958u: goto label_2a3958;
        case 0x2a3968u: goto label_2a3968;
        case 0x2a3978u: goto label_2a3978;
        case 0x2a3988u: goto label_2a3988;
        case 0x2a3998u: goto label_2a3998;
        case 0x2a39a8u: goto label_2a39a8;
        case 0x2a39b8u: goto label_2a39b8;
        case 0x2a39c8u: goto label_2a39c8;
        case 0x2a39f0u: goto label_2a39f0;
        case 0x2a3a04u: goto label_2a3a04;
        case 0x2a3a18u: goto label_2a3a18;
        case 0x2a3a2cu: goto label_2a3a2c;
        case 0x2a3a40u: goto label_2a3a40;
        case 0x2a3a5cu: goto label_2a3a5c;
        default: break;
    }

    ctx->pc = 0x2a36a0u;

    // 0x2a36a0: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x2a36a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x2a36a4: 0x8f82fd7c  lw          $v0, -0x284($gp)
    ctx->pc = 0x2a36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a36a8: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x2a36a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x2a36ac: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x2a36acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x2a36b0: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x2a36b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x2a36b4: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x2a36b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x2a36b8: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x2a36b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x2a36bc: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x2a36bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x2a36c0: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x2a36c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x2a36c4: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x2a36c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x2a36c8: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x2a36c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x2a36cc: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x2a36ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x2a36d0: 0xafa50140  sw          $a1, 0x140($sp)
    ctx->pc = 0x2a36d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 5));
    // 0x2a36d4: 0xafa60144  sw          $a2, 0x144($sp)
    ctx->pc = 0x2a36d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 6));
    // 0x2a36d8: 0xafa70148  sw          $a3, 0x148($sp)
    ctx->pc = 0x2a36d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 7));
    // 0x2a36dc: 0xafa8014c  sw          $t0, 0x14C($sp)
    ctx->pc = 0x2a36dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 8));
    // 0x2a36e0: 0xafa90150  sw          $t1, 0x150($sp)
    ctx->pc = 0x2a36e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 9));
    // 0x2a36e4: 0xafaa0154  sw          $t2, 0x154($sp)
    ctx->pc = 0x2a36e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 10));
    // 0x2a36e8: 0xafab0158  sw          $t3, 0x158($sp)
    ctx->pc = 0x2a36e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 11));
    // 0x2a36ec: 0x8fbe0218  lw          $fp, 0x218($sp)
    ctx->pc = 0x2a36ecu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x2a36f0: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x2a36f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x2a36f4: 0xc0a91f0  jal         func_2A47C0
    ctx->pc = 0x2A36F4u;
    SET_GPR_U32(ctx, 31, 0x2A36FCu);
    ctx->pc = 0x2A36F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A36F4u;
    // 0x2a36f8: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A47C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A47C0u, 0x2A36F4u, 0x2A36FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A36FCu;
label_2a36fc:
    // 0x2a36fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a36fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3700: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x2a3700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x2a3704: 0x8f82fd80  lw          $v0, -0x280($gp)
    ctx->pc = 0x2a3704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966656)));
    // 0x2a3708: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3708u;
    {
        const bool branch_taken_0x2a3708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3708u;
        // 0x2a370c: 0x8f82fd84  lw          $v0, -0x27C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3708) {
            ctx->pc = 0x2A3718u;
            goto label_2a3718;
        }
    }
    ctx->pc = 0x2A3710u;
    // 0x2a3710: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3710u;
    {
        const bool branch_taken_0x2a3710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3710u;
        // 0x2a3714: 0x8fa4015c  lw          $a0, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3710) {
            ctx->pc = 0x2A3730u;
            goto label_2a3730;
        }
    }
    ctx->pc = 0x2A3718u;
label_2a3718:
    // 0x2a3718: 0xc0a903c  jal         func_2A40F0
    ctx->pc = 0x2A3718u;
    SET_GPR_U32(ctx, 31, 0x2A3720u);
    ctx->pc = 0x2A371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3718u;
    // 0x2a371c: 0x8fa4015c  lw          $a0, 0x15C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A40F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A40F0u, 0x2A3718u, 0x2A3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3720u;
label_2a3720:
    // 0x2a3720: 0x8fa2015c  lw          $v0, 0x15C($sp)
    ctx->pc = 0x2a3720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x2a3724: 0xaf90fd84  sw          $s0, -0x27C($gp)
    ctx->pc = 0x2a3724u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966660), GPR_U32(ctx, 16));
    // 0x2a3728: 0xaf82fd80  sw          $v0, -0x280($gp)
    ctx->pc = 0x2a3728u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966656), GPR_U32(ctx, 2));
    // 0x2a372c: 0x8fa4015c  lw          $a0, 0x15C($sp)
    ctx->pc = 0x2a372cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_2a3730:
    // 0x2a3730: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2a3730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a3734: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2a3734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a3738: 0xc0a90da  jal         func_2A4368
    ctx->pc = 0x2A3738u;
    SET_GPR_U32(ctx, 31, 0x2A3740u);
    ctx->pc = 0x2A373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3738u;
    // 0x2a373c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4368u, 0x2A3738u, 0x2A3740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3740u;
label_2a3740:
    // 0x2a3740: 0x27b50120  addiu       $s5, $sp, 0x120
    ctx->pc = 0x2a3740u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2a3744: 0x27b40100  addiu       $s4, $sp, 0x100
    ctx->pc = 0x2a3744u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2a3748: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2a3748u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2a374c: 0x0  nop
    ctx->pc = 0x2a374cu;
    // NOP
label_2a3750:
    // 0x2a3750: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2a3750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a3754: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x2a3754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2a3758: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2a3758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a375c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2a375cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2a3760: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2a3760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2a3764: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x2a3764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x2a3768: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2a3768u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a376c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2a376cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a3770: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2a3770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a3774: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A3774u;
    {
        const bool branch_taken_0x2a3774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3774u;
        // 0x2a3778: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3774) {
            ctx->pc = 0x2A37E0u;
            goto label_2a37e0;
        }
    }
    ctx->pc = 0x2A377Cu;
    // 0x2a377c: 0xc0a8fae  jal         func_2A3EB8
    ctx->pc = 0x2A377Cu;
    SET_GPR_U32(ctx, 31, 0x2A3784u);
    ctx->pc = 0x2A3780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A377Cu;
    // 0x2a3780: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3EB8u, 0x2A377Cu, 0x2A3784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3784u;
label_2a3784:
    // 0x2a3784: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2a3784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a3788: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2a3788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a378c: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A378Cu;
    {
        const bool branch_taken_0x2a378c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2A3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A378Cu;
        // 0x2a3790: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a378c) {
            ctx->pc = 0x2A37E0u;
            goto label_2a37e0;
        }
    }
    ctx->pc = 0x2A3794u;
    // 0x2a3794: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A3794u;
    SET_GPR_U32(ctx, 31, 0x2A379Cu);
    ctx->pc = 0x2A3798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3794u;
    // 0x2a3798: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A3794u, 0x2A379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A379Cu;
label_2a379c:
    // 0x2a379c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2a379cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37a0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2a37a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a37a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a37a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37a8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x2a37a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a37ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a37acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a37b0: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A37B0u;
    SET_GPR_U32(ctx, 31, 0x2A37B8u);
    ctx->pc = 0x2A37B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A37B0u;
    // 0x2a37b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A37B0u, 0x2A37B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A37B8u;
label_2a37b8:
    // 0x2a37b8: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x2a37b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a37bc: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x2a37bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x2a37c0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2a37c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a37c4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a37c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37c8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a37c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a37cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2a37ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37d0: 0x2446cc68  addiu       $a2, $v0, -0x3398
    ctx->pc = 0x2a37d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954088));
    // 0x2a37d4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2a37d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37d8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A37D8u;
    SET_GPR_U32(ctx, 31, 0x2A37E0u);
    ctx->pc = 0x2A37DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A37D8u;
    // 0x2a37dc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A37D8u, 0x2A37E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A37E0u;
label_2a37e0:
    // 0x2a37e0: 0x12c00051  beqz        $s6, . + 4 + (0x51 << 2)
    ctx->pc = 0x2A37E0u;
    {
        const bool branch_taken_0x2a37e0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A37E0u;
        // 0x2a37e4: 0x8fa4015c  lw          $a0, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a37e0) {
            ctx->pc = 0x2A3928u;
            goto label_2a3928;
        }
    }
    ctx->pc = 0x2A37E8u;
    // 0x2a37e8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2a37e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a37ec: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2a37ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a37f0: 0xc0a8fd6  jal         func_2A3F58
    ctx->pc = 0x2A37F0u;
    SET_GPR_U32(ctx, 31, 0x2A37F8u);
    ctx->pc = 0x2A37F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A37F0u;
    // 0x2a37f4: 0x11b940  sll         $s7, $s1, 5 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3F58u, 0x2A37F0u, 0x2A37F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A37F8u;
label_2a37f8:
    // 0x2a37f8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2a37f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a37fc: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x2a37fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a3800: 0x2a2d0000  slti        $t5, $s1, 0x0
    ctx->pc = 0x2a3800u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x2a3804: 0x3b25021  addu        $t2, $sp, $s2
    ctx->pc = 0x2a3804u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
    // 0x2a3808: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x2a3808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a380c: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x2a380cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x2a3810: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x2a3810u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3814: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a3814u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3818: 0x3c0b0100  lui         $t3, 0x100
    ctx->pc = 0x2a3818u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)256 << 16));
    // 0x2a381c: 0x0  nop
    ctx->pc = 0x2a381cu;
    // NOP
label_2a3820:
    // 0x2a3820: 0x15a00012  bnez        $t5, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A3820u;
    {
        const bool branch_taken_0x2a3820 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3820u;
        // 0x2a3824: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3820) {
            ctx->pc = 0x2A386Cu;
            goto label_2a386c;
        }
    }
    ctx->pc = 0x2A3828u;
    // 0x2a3828: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2a3828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a382c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2a382cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a3830: 0x1c21021  addu        $v0, $t6, $v0
    ctx->pc = 0x2a3830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x2a3834: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x2a3834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x2a3838: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2a3838u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a383c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a383cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3840: 0x3c090100  lui         $t1, 0x100
    ctx->pc = 0x2a3840u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)256 << 16));
    // 0x2a3844: 0x0  nop
    ctx->pc = 0x2a3844u;
    // NOP
label_2a3848:
    // 0x2a3848: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2a3848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a384c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2a384cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3850: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2a3850u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a3854: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x2a3854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2a3858: 0x671826  xor         $v1, $v1, $a3
    ctx->pc = 0x2a3858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 7));
    // 0x2a385c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2a385cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a3860: 0x183400a  movz        $t0, $t4, $v1
    ctx->pc = 0x2a3860u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 12));
    // 0x2a3864: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2A3864u;
    {
        const bool branch_taken_0x2a3864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3864u;
        // 0x2a3868: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3864) {
            ctx->pc = 0x2A3848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3848;
        }
    }
    ctx->pc = 0x2A386Cu;
label_2a386c:
    // 0x2a386c: 0x55000004  bnel        $t0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A386Cu;
    {
        const bool branch_taken_0x2a386c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a386c) {
            ctx->pc = 0x2A3870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A386Cu;
            // 0x2a3870: 0x8d420000  lw          $v0, 0x0($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A3880u;
            goto label_2a3880;
        }
    }
    ctx->pc = 0x2A3874u;
    // 0x2a3874: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2a3874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a3878: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x2a3878u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x2a387c: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x2a387cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_2a3880:
    // 0x2a3880: 0x1450000b  bne         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A3880u;
    {
        const bool branch_taken_0x2a3880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2A3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3880u;
        // 0x2a3884: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3880) {
            ctx->pc = 0x2A38B0u;
            goto label_2a38b0;
        }
    }
    ctx->pc = 0x2A3888u;
    // 0x2a3888: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2a3888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2a388c: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a388cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a3890: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x2a3890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a3894: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2A3894u;
    {
        const bool branch_taken_0x2a3894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3894u;
        // 0x2a3898: 0x16f5821  addu        $t3, $t3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3894) {
            ctx->pc = 0x2A3820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3820;
        }
    }
    ctx->pc = 0x2A389Cu;
    // 0x2a389c: 0x3b21021  addu        $v0, $sp, $s2
    ctx->pc = 0x2a389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
    // 0x2a38a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2a38a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a38a4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2a38a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a38a8: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2A38A8u;
    {
        const bool branch_taken_0x2a38a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A38A8u;
        // 0x2a38ac: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a38a8) {
            ctx->pc = 0x2A3904u;
            goto label_2a3904;
        }
    }
    ctx->pc = 0x2A38B0u;
label_2a38b0:
    // 0x2a38b0: 0x3b28021  addu        $s0, $sp, $s2
    ctx->pc = 0x2a38b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
    // 0x2a38b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a38b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2a38b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a38bc: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A38BCu;
    SET_GPR_U32(ctx, 31, 0x2A38C4u);
    ctx->pc = 0x2A38C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A38BCu;
    // 0x2a38c0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A38BCu, 0x2A38C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A38C4u;
label_2a38c4:
    // 0x2a38c4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2a38c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a38c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a38c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38cc: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x2a38ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a38d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a38d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a38d4: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A38D4u;
    SET_GPR_U32(ctx, 31, 0x2A38DCu);
    ctx->pc = 0x2A38D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A38D4u;
    // 0x2a38d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A38D4u, 0x2A38DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A38DCu;
label_2a38dc:
    // 0x2a38dc: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2a38dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2a38e0: 0x2d72021  addu        $a0, $s6, $s7
    ctx->pc = 0x2a38e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x2a38e4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a38e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38e8: 0x2466cc68  addiu       $a2, $v1, -0x3398
    ctx->pc = 0x2a38e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954088));
    // 0x2a38ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2a38ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38f0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2a38f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A38F4u;
    SET_GPR_U32(ctx, 31, 0x2A38FCu);
    ctx->pc = 0x2A38F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A38F4u;
    // 0x2a38f8: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A38F4u, 0x2A38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A38FCu;
label_2a38fc:
    // 0x2a38fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A38FCu;
    {
        const bool branch_taken_0x2a38fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A38FCu;
        // 0x2a3900: 0x131600  sll         $v0, $s3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a38fc) {
            ctx->pc = 0x2A392Cu;
            goto label_2a392c;
        }
    }
    ctx->pc = 0x2A3904u;
label_2a3904:
    // 0x2a3904: 0x2d72021  addu        $a0, $s6, $s7
    ctx->pc = 0x2a3904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x2a3908: 0x2445d500  addiu       $a1, $v0, -0x2B00
    ctx->pc = 0x2a3908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x2a390c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A390Cu;
    SET_GPR_U32(ctx, 31, 0x2A3914u);
    ctx->pc = 0x2A3910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A390Cu;
    // 0x2a3910: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A390Cu, 0x2A3914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3914u;
label_2a3914:
    // 0x2a3914: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x2a3914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a3918: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2a3918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a391c: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x2a391cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x2a3920: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x2a3920u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a3924: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x2a3924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
label_2a3928:
    // 0x2a3928: 0x131600  sll         $v0, $s3, 24
    ctx->pc = 0x2a3928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 24));
label_2a392c:
    // 0x2a392c: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x2a392cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a3930: 0x2a230005  slti        $v1, $s1, 0x5
    ctx->pc = 0x2a3930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a3934: 0x1460ff86  bnez        $v1, . + 4 + (-0x7A << 2)
    ctx->pc = 0x2A3934u;
    {
        const bool branch_taken_0x2a3934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3934u;
        // 0x2a3938: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3934) {
            ctx->pc = 0x2A3750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3750;
        }
    }
    ctx->pc = 0x2A393Cu;
    // 0x2a393c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2a393cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2a3940: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x2a3940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a3944: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3948: 0x2470d500  addiu       $s0, $v1, -0x2B00
    ctx->pc = 0x2a3948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956288));
    // 0x2a394c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a394cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3950: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3950u;
    SET_GPR_U32(ctx, 31, 0x2A3958u);
    ctx->pc = 0x2A3954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3950u;
    // 0x2a3954: 0x24a5cc78  addiu       $a1, $a1, -0x3388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3950u, 0x2A3958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3958u;
label_2a3958:
    // 0x2a3958: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x2a3958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2a395c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a395cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3960: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3960u;
    SET_GPR_U32(ctx, 31, 0x2A3968u);
    ctx->pc = 0x2A3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3960u;
    // 0x2a3964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3960u, 0x2A3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3968u;
label_2a3968:
    // 0x2a3968: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x2a3968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a396c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a396cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3970: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3970u;
    SET_GPR_U32(ctx, 31, 0x2A3978u);
    ctx->pc = 0x2A3974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3970u;
    // 0x2a3974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3970u, 0x2A3978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3978u;
label_2a3978:
    // 0x2a3978: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x2a3978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2a397c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a397cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3980: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3980u;
    SET_GPR_U32(ctx, 31, 0x2A3988u);
    ctx->pc = 0x2A3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3980u;
    // 0x2a3984: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3980u, 0x2A3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3988u;
label_2a3988:
    // 0x2a3988: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2a3988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a398c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a398cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3990: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3990u;
    SET_GPR_U32(ctx, 31, 0x2A3998u);
    ctx->pc = 0x2A3994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3990u;
    // 0x2a3994: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3990u, 0x2A3998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3998u;
label_2a3998:
    // 0x2a3998: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x2a3998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x2a399c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a399cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A39A0u;
    SET_GPR_U32(ctx, 31, 0x2A39A8u);
    ctx->pc = 0x2A39A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39A0u;
    // 0x2a39a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A39A0u, 0x2A39A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39A8u;
label_2a39a8:
    // 0x2a39a8: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x2a39a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x2a39ac: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a39acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A39B0u;
    SET_GPR_U32(ctx, 31, 0x2A39B8u);
    ctx->pc = 0x2A39B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39B0u;
    // 0x2a39b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A39B0u, 0x2A39B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39B8u;
label_2a39b8:
    // 0x2a39b8: 0x8fa40210  lw          $a0, 0x210($sp)
    ctx->pc = 0x2a39b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x2a39bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a39bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A39C0u;
    SET_GPR_U32(ctx, 31, 0x2A39C8u);
    ctx->pc = 0x2A39C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39C0u;
    // 0x2a39c4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A39C0u, 0x2A39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39C8u;
label_2a39c8:
    // 0x2a39c8: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x2a39c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a39cc: 0x28430005  slti        $v1, $v0, 0x5
    ctx->pc = 0x2a39ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a39d0: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2A39D0u;
    {
        const bool branch_taken_0x2a39d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A39D0u;
        // 0x2a39d4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a39d0) {
            ctx->pc = 0x2A3A48u;
            goto label_2a3a48;
        }
    }
    ctx->pc = 0x2A39D8u;
    // 0x2a39d8: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x2a39d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a39dc: 0x2610d600  addiu       $s0, $s0, -0x2A00
    ctx->pc = 0x2a39dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956544));
    // 0x2a39e0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a39e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39e4: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x2a39e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a39e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A39E8u;
    SET_GPR_U32(ctx, 31, 0x2A39F0u);
    ctx->pc = 0x2A39ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39E8u;
    // 0x2a39ec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A39E8u, 0x2A39F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39F0u;
label_2a39f0:
    // 0x2a39f0: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x2a39f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2a39f4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a39f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39f8: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x2a39f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a39fc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A39FCu;
    SET_GPR_U32(ctx, 31, 0x2A3A04u);
    ctx->pc = 0x2A3A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39FCu;
    // 0x2a3a00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A39FCu, 0x2A3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A04u;
label_2a3a04:
    // 0x2a3a04: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2a3a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a3a08: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a3a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a0c: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x2a3a0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a3a10: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3A10u;
    SET_GPR_U32(ctx, 31, 0x2A3A18u);
    ctx->pc = 0x2A3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A10u;
    // 0x2a3a14: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3A10u, 0x2A3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A18u;
label_2a3a18:
    // 0x2a3a18: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x2a3a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x2a3a1c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a3a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a3a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a24: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3A24u;
    SET_GPR_U32(ctx, 31, 0x2A3A2Cu);
    ctx->pc = 0x2A3A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A24u;
    // 0x2a3a28: 0x27a700c0  addiu       $a3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3A24u, 0x2A3A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A2Cu;
label_2a3a2c:
    // 0x2a3a2c: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x2a3a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x2a3a30: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a3a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a3a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3A38u;
    SET_GPR_U32(ctx, 31, 0x2A3A40u);
    ctx->pc = 0x2A3A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A38u;
    // 0x2a3a3c: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3A38u, 0x2A3A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A40u;
label_2a3a40:
    // 0x2a3a40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3A40u;
    {
        const bool branch_taken_0x2a3a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3A40u;
        // 0x2a3a44: 0x7bb00200  lq          $s0, 0x200($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3a40) {
            ctx->pc = 0x2A3A60u;
            goto label_2a3a60;
        }
    }
    ctx->pc = 0x2A3A48u;
label_2a3a48:
    // 0x2a3a48: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3a4c: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x2a3a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a3a50: 0x24a5cc88  addiu       $a1, $a1, -0x3378
    ctx->pc = 0x2a3a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954120));
    // 0x2a3a54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3A54u;
    SET_GPR_U32(ctx, 31, 0x2A3A5Cu);
    ctx->pc = 0x2A3A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A54u;
    // 0x2a3a58: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3A54u, 0x2A3A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A5Cu;
label_2a3a5c:
    // 0x2a3a5c: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x2a3a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_2a3a60:
    // 0x2a3a60: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x2a3a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2a3a64: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x2a3a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2a3a68: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x2a3a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2a3a6c: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x2a3a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a3a70: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x2a3a70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a3a74: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x2a3a74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a3a78: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x2a3a78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a3a7c: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x2a3a7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a3a80: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x2a3a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a3a84: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3A84u;
        // 0x2a3a88: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3A8Cu;
}
