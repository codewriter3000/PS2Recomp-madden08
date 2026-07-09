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

// Function: FUN_006b3738
// Address: 0x6b3738 - 0x6b3840
void FUN_006b3738_0x6b3738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b3738_0x6b3738");
#endif

    switch (ctx->pc) {
        case 0x6b3754u: goto label_6b3754;
        case 0x6b3770u: goto label_6b3770;
        case 0x6b3794u: goto label_6b3794;
        case 0x6b37c8u: goto label_6b37c8;
        case 0x6b37fcu: goto label_6b37fc;
        case 0x6b380cu: goto label_6b380c;
        case 0x6b3820u: goto label_6b3820;
        default: break;
    }

    ctx->pc = 0x6b3738u;

    // 0x6b3738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b3738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b373c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6b373cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6b3740: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b3740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b3744: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b3744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b3748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b3748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b374c: 0xc1ad4c6  jal         func_6B5318
    ctx->pc = 0x6B374Cu;
    SET_GPR_U32(ctx, 31, 0x6B3754u);
    ctx->pc = 0x6B3750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B374Cu;
    // 0x6b3750: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5318u, 0x6B374Cu, 0x6B3754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3754u;
label_6b3754:
    // 0x6b3754: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b3754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b3758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b375c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b375cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3760: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b3760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b3764: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x6b3764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6b3768: 0xc1acff6  jal         func_6B3FD8
    ctx->pc = 0x6B3768u;
    SET_GPR_U32(ctx, 31, 0x6B3770u);
    ctx->pc = 0x6B376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3768u;
    // 0x6b376c: 0x8c710018  lw          $s1, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3FD8u, 0x6B3768u, 0x6B3770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3770u;
label_6b3770:
    // 0x6b3770: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b3770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3774: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b3774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b3778: 0x3c08008e  lui         $t0, 0x8E
    ctx->pc = 0x6b3778u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)142 << 16));
    // 0x6b377c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b377cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3780: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x6b3780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b3784: 0x24a54760  addiu       $a1, $a1, 0x4760
    ctx->pc = 0x6b3784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18272));
    // 0x6b3788: 0x250847a0  addiu       $t0, $t0, 0x47A0
    ctx->pc = 0x6b3788u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 18336));
    // 0x6b378c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B378Cu;
    SET_GPR_U32(ctx, 31, 0x6B3794u);
    ctx->pc = 0x6B3790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B378Cu;
    // 0x6b3790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B378Cu, 0x6B3794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3794u;
label_6b3794:
    // 0x6b3794: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b3794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3798: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b3798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b379c: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6b379cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6b37a0: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b37a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b37a4: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x6b37a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6b37a8: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b37a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b37ac: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b37acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b37b0: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b37b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b37b4: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b37b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b37b8: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b37b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b37bc: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b37bcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b37c0: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B37C0u;
    SET_GPR_U32(ctx, 31, 0x6B37C8u);
    ctx->pc = 0x6B37C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B37C0u;
    // 0x6b37c4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B37C0u, 0x6B37C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B37C8u;
label_6b37c8:
    // 0x6b37c8: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b37c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b37cc: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6b37ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6b37d0: 0x3c064d46  lui         $a2, 0x4D46
    ctx->pc = 0x6b37d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19782 << 16));
    // 0x6b37d4: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6b37d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6b37d8: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x6b37d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6b37dc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b37dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b37e0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6b37e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b37e4: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6b37e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6b37e8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b37e8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b37ec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b37ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b37f0: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b37f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b37f4: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B37F4u;
    SET_GPR_U32(ctx, 31, 0x6B37FCu);
    ctx->pc = 0x6B37F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B37F4u;
    // 0x6b37f8: 0x34c64250  ori         $a2, $a2, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B37F4u, 0x6B37FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B37FCu;
label_6b37fc:
    // 0x6b37fc: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b37fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b3800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3804: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B3804u;
    SET_GPR_U32(ctx, 31, 0x6B380Cu);
    ctx->pc = 0x6B3808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3804u;
    // 0x6b3808: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B3804u, 0x6B380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B380Cu;
label_6b380c:
    // 0x6b380c: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b380cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3810: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b3810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3814: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b3814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b3818: 0xc1acff6  jal         func_6B3FD8
    ctx->pc = 0x6B3818u;
    SET_GPR_U32(ctx, 31, 0x6B3820u);
    ctx->pc = 0x6B381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3818u;
    // 0x6b381c: 0x8c64001c  lw          $a0, 0x1C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3FD8u, 0x6B3818u, 0x6B3820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3820u;
label_6b3820:
    // 0x6b3820: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6b3820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b3824: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b3824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b3828: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x6b3828u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x6b382c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b382cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b3830: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x6b3830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6b3834: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b3834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b3838: 0x3e00008  jr          $ra
    ctx->pc = 0x6B3838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3838u;
        // 0x6b383c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3840u;
}
