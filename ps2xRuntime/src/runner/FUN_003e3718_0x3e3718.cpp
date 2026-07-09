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

// Function: FUN_003e3718
// Address: 0x3e3718 - 0x3e38b0
void FUN_003e3718_0x3e3718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e3718_0x3e3718");
#endif

    switch (ctx->pc) {
        case 0x3e3750u: goto label_3e3750;
        case 0x3e37a4u: goto label_3e37a4;
        case 0x3e37f4u: goto label_3e37f4;
        case 0x3e3844u: goto label_3e3844;
        case 0x3e3868u: goto label_3e3868;
        case 0x3e3894u: goto label_3e3894;
        default: break;
    }

    ctx->pc = 0x3e3718u;

    // 0x3e3718: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e3718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e371c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e371cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e3720: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e3720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e3724: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e3724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3728: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e3728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e372c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e372cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3730: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3e3730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3e3734: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x3e3734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x3e3738: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x3e3738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x3e373c: 0x441000f  bgez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3E373Cu;
    {
        const bool branch_taken_0x3e373c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3E3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E373Cu;
        // 0x3e3740: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e373c) {
            ctx->pc = 0x3E377Cu;
            goto label_3e377c;
        }
    }
    ctx->pc = 0x3E3744u;
    // 0x3e3744: 0x8e240190  lw          $a0, 0x190($s1)
    ctx->pc = 0x3e3744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3e3748: 0xc0f4cfa  jal         func_3D33E8
    ctx->pc = 0x3E3748u;
    SET_GPR_U32(ctx, 31, 0x3E3750u);
    ctx->pc = 0x3E374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3748u;
    // 0x3e374c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D33E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D33E8u, 0x3E3748u, 0x3E3750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3750u;
label_3e3750:
    // 0x3e3750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3754: 0x482000a  bltzl       $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E3754u;
    {
        const bool branch_taken_0x3e3754 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3e3754) {
            ctx->pc = 0x3E3758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3754u;
            // 0x3e3758: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3780u;
            goto label_3e3780;
        }
    }
    ctx->pc = 0x3E375Cu;
    // 0x3e375c: 0x8e220180  lw          $v0, 0x180($s1)
    ctx->pc = 0x3e375cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 384)));
    // 0x3e3760: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E3760u;
    {
        const bool branch_taken_0x3e3760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3760u;
        // 0x3e3764: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3760) {
            ctx->pc = 0x3E377Cu;
            goto label_3e377c;
        }
    }
    ctx->pc = 0x3E3768u;
    // 0x3e3768: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3e3768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e376c: 0xae220184  sw          $v0, 0x184($s1)
    ctx->pc = 0x3e376cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 2));
    // 0x3e3770: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3e3770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x3e3774: 0xae240180  sw          $a0, 0x180($s1)
    ctx->pc = 0x3e3774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 384), GPR_U32(ctx, 4));
    // 0x3e3778: 0xae230188  sw          $v1, 0x188($s1)
    ctx->pc = 0x3e3778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 3));
label_3e377c:
    // 0x3e377c: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x3e377cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_3e3780:
    // 0x3e3780: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x3e3780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x3e3784: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x3e3784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3e3788: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3E3788u;
    {
        const bool branch_taken_0x3e3788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3788u;
        // 0x3e378c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3788) {
            ctx->pc = 0x3E37FCu;
            goto label_3e37fc;
        }
    }
    ctx->pc = 0x3E3790u;
    // 0x3e3790: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E3790u;
    {
        const bool branch_taken_0x3e3790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3790u;
        // 0x3e3794: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3790) {
            ctx->pc = 0x3E37BCu;
            goto label_3e37bc;
        }
    }
    ctx->pc = 0x3E3798u;
    // 0x3e3798: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e3798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e379c: 0xc0f8d9e  jal         func_3E3678
    ctx->pc = 0x3E379Cu;
    SET_GPR_U32(ctx, 31, 0x3E37A4u);
    ctx->pc = 0x3E37A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E379Cu;
    // 0x3e37a0: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E3678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E3678u, 0x3E379Cu, 0x3E37A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E37A4u;
label_3e37a4:
    // 0x3e37a4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x3e37a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3e37a8: 0x8e220184  lw          $v0, 0x184($s1)
    ctx->pc = 0x3e37a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x3e37ac: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x3e37acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e37b0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x3e37b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x3e37b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3E37B4u;
    {
        const bool branch_taken_0x3e37b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E37B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E37B4u;
        // 0x3e37b8: 0xae220184  sw          $v0, 0x184($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e37b4) {
            ctx->pc = 0x3E37FCu;
            goto label_3e37fc;
        }
    }
    ctx->pc = 0x3E37BCu;
label_3e37bc:
    // 0x3e37bc: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x3e37bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3e37c0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3E37C0u;
    {
        const bool branch_taken_0x3e37c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e37c0) {
            ctx->pc = 0x3E37C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E37C0u;
            // 0x3e37c4: 0x8e230188  lw          $v1, 0x188($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3800u;
            goto label_3e3800;
        }
    }
    ctx->pc = 0x3E37C8u;
    // 0x3e37c8: 0x8e250190  lw          $a1, 0x190($s1)
    ctx->pc = 0x3e37c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3e37cc: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3e37ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3e37d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e37d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e37d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3e37d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3e37d8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x3e37d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3e37dc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x3e37dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3e37e0: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x3e37e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x3e37e4: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x3e37e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x3e37e8: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x3e37e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x3e37ec: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3E37ECu;
    SET_GPR_U32(ctx, 31, 0x3E37F4u);
    ctx->pc = 0x3E37F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E37ECu;
    // 0x3e37f0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3E37ECu, 0x3E37F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E37F4u;
label_3e37f4:
    // 0x3e37f4: 0x8e230188  lw          $v1, 0x188($s1)
    ctx->pc = 0x3e37f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x3e37f8: 0xae230184  sw          $v1, 0x184($s1)
    ctx->pc = 0x3e37f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 3));
label_3e37fc:
    // 0x3e37fc: 0x8e230188  lw          $v1, 0x188($s1)
    ctx->pc = 0x3e37fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
label_3e3800:
    // 0x3e3800: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e3800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e3804: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E3804u;
    {
        const bool branch_taken_0x3e3804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e3804) {
            ctx->pc = 0x3E3808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3804u;
            // 0x3e3808: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3828u;
            goto label_3e3828;
        }
    }
    ctx->pc = 0x3E380Cu;
    // 0x3e380c: 0x8e220184  lw          $v0, 0x184($s1)
    ctx->pc = 0x3e380cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x3e3810: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3e3810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e3814: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E3814u;
    {
        const bool branch_taken_0x3e3814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e3814) {
            ctx->pc = 0x3E3818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3814u;
            // 0x3e3818: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3828u;
            goto label_3e3828;
        }
    }
    ctx->pc = 0x3E381Cu;
    // 0x3e381c: 0xae200188  sw          $zero, 0x188($s1)
    ctx->pc = 0x3e381cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 0));
    // 0x3e3820: 0xae200184  sw          $zero, 0x184($s1)
    ctx->pc = 0x3e3820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 0));
    // 0x3e3824: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x3e3824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_3e3828:
    // 0x3e3828: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x3e3828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x3e382c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3E382Cu;
    {
        const bool branch_taken_0x3e382c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E382Cu;
        // 0x3e3830: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e382c) {
            ctx->pc = 0x3E3898u;
            goto label_3e3898;
        }
    }
    ctx->pc = 0x3E3834u;
    // 0x3e3834: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e3834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e3838: 0xae200184  sw          $zero, 0x184($s1)
    ctx->pc = 0x3e3838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 0));
    // 0x3e383c: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3E383Cu;
    SET_GPR_U32(ctx, 31, 0x3E3844u);
    ctx->pc = 0x3E3840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E383Cu;
    // 0x3e3840: 0xae220188  sw          $v0, 0x188($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3E383Cu, 0x3E3844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3844u;
label_3e3844:
    // 0x3e3844: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3e3844u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3e3848: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3e3848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3e384c: 0x2610f2e8  addiu       $s0, $s0, -0xD18
    ctx->pc = 0x3e384cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963944));
    // 0x3e3850: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3e3850u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3e3854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3858: 0x34a56c6b  ori         $a1, $a1, 0x6C6B
    ctx->pc = 0x3e3858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    // 0x3e385c: 0x34c66376  ori         $a2, $a2, 0x6376
    ctx->pc = 0x3e385cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25462);
    // 0x3e3860: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3E3860u;
    SET_GPR_U32(ctx, 31, 0x3E3868u);
    ctx->pc = 0x3E3864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3860u;
    // 0x3e3864: 0xae220194  sw          $v0, 0x194($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3E3860u, 0x3E3868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3868u;
label_3e3868:
    // 0x3e3868: 0x8e270190  lw          $a3, 0x190($s1)
    ctx->pc = 0x3e3868u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3e386c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e386cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3870: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3e3870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3e3874: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e3874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e3878: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3e3878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3e387c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e387cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3880: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3e3880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3e3884: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3e3884u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3888: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3e3888u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e388c: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3E388Cu;
    SET_GPR_U32(ctx, 31, 0x3E3894u);
    ctx->pc = 0x3E3890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E388Cu;
    // 0x3e3890: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3E388Cu, 0x3E3894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3894u;
label_3e3894:
    // 0x3e3894: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3e3894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e3898:
    // 0x3e3898: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e3898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e389c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e389cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e38a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e38a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e38a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e38a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e38a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E38A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E38A8u;
        // 0x3e38ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E38A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E38B0u;
}
