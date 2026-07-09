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

// Function: sub_001E3730
// Address: 0x1e3730 - 0x1e39b8
void sub_001E3730_0x1e3730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3730_0x1e3730");
#endif

    switch (ctx->pc) {
        case 0x1e3764u: goto label_1e3764;
        case 0x1e3784u: goto label_1e3784;
        case 0x1e37bcu: goto label_1e37bc;
        case 0x1e3804u: goto label_1e3804;
        case 0x1e3818u: goto label_1e3818;
        case 0x1e3858u: goto label_1e3858;
        case 0x1e3878u: goto label_1e3878;
        case 0x1e38a0u: goto label_1e38a0;
        case 0x1e38b8u: goto label_1e38b8;
        case 0x1e38f8u: goto label_1e38f8;
        case 0x1e393cu: goto label_1e393c;
        case 0x1e3968u: goto label_1e3968;
        default: break;
    }

    ctx->pc = 0x1e3730u;

    // 0x1e3730: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1e3730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1e3734: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e3734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e3738: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1e3738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1e373c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1e373cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1e3740: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e3740u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3744: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1e3744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1e3748: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e3748u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e374c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1e374cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1e3750: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e3750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3754: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1e3754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1e3758: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1e3758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1e375c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E375Cu;
    SET_GPR_U32(ctx, 31, 0x1E3764u);
    ctx->pc = 0x1E3760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E375Cu;
    // 0x1e3760: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E375Cu, 0x1E3764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3764u;
label_1e3764:
    // 0x1e3764: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e3764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e3768: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e3768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e376c: 0x24a59908  addiu       $a1, $a1, -0x66F8
    ctx->pc = 0x1e376cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940936));
    // 0x1e3770: 0xa3a00064  sb          $zero, 0x64($sp)
    ctx->pc = 0x1e3770u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e3774: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3778: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x1e3778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1e377c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E377Cu;
    SET_GPR_U32(ctx, 31, 0x1E3784u);
    ctx->pc = 0x1E3780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E377Cu;
    // 0x1e3780: 0x27a7006c  addiu       $a3, $sp, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E377Cu, 0x1E3784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3784u;
label_1e3784:
    // 0x1e3784: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e3784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3788: 0x54a0007e  bnel        $a1, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x1E3788u;
    {
        const bool branch_taken_0x1e3788 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3788) {
            ctx->pc = 0x1E378Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3788u;
            // 0x1e378c: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E3790u;
    // 0x1e3790: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1e3790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e3794: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1e3794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e3798: 0x10620064  beq         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1E3798u;
    {
        const bool branch_taken_0x1e3798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3798u;
        // 0x1e379c: 0x8fa7006c  lw          $a3, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3798) {
            ctx->pc = 0x1E392Cu;
            goto label_1e392c;
        }
    }
    ctx->pc = 0x1E37A0u;
    // 0x1e37a0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e37a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e37a4: 0x24a5a498  addiu       $a1, $a1, -0x5B68
    ctx->pc = 0x1e37a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943896));
    // 0x1e37a8: 0xa3a00060  sb          $zero, 0x60($sp)
    ctx->pc = 0x1e37a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e37ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e37acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e37b0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1e37b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e37b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E37B4u;
    SET_GPR_U32(ctx, 31, 0x1E37BCu);
    ctx->pc = 0x1E37B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E37B4u;
    // 0x1e37b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E37B4u, 0x1E37BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E37BCu;
label_1e37bc:
    // 0x1e37bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e37bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e37c0: 0x54a00070  bnel        $a1, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x1E37C0u;
    {
        const bool branch_taken_0x1e37c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e37c0) {
            ctx->pc = 0x1E37C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E37C0u;
            // 0x1e37c4: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E37C8u;
    // 0x1e37c8: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x1e37c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e37cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e37ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e37d0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E37D0u;
    {
        const bool branch_taken_0x1e37d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E37D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E37D0u;
        // 0x1e37d4: 0x9382d840  lbu         $v0, -0x27C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e37d0) {
            ctx->pc = 0x1E37E0u;
            goto label_1e37e0;
        }
    }
    ctx->pc = 0x1E37D8u;
    // 0x1e37d8: 0x1443004a  bne         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x1E37D8u;
    {
        const bool branch_taken_0x1e37d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e37d8) {
            ctx->pc = 0x1E3904u;
            goto label_1e3904;
        }
    }
    ctx->pc = 0x1E37E0u;
label_1e37e0:
    // 0x1e37e0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1e37e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e37e4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e37e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e37e8: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1e37e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e37ec: 0x27a50062  addiu       $a1, $sp, 0x62
    ctx->pc = 0x1e37ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 98));
    // 0x1e37f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1e37f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e37f4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x1e37f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x1e37f8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1e37f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e37fc: 0xc077baa  jal         func_1DEEA8
    ctx->pc = 0x1E37FCu;
    SET_GPR_U32(ctx, 31, 0x1E3804u);
    ctx->pc = 0x1E3800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E37FCu;
    // 0x1e3800: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEEA8u, 0x1E37FCu, 0x1E3804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3804u;
label_1e3804:
    // 0x1e3804: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e3804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3808: 0x54a0005e  bnel        $a1, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x1E3808u;
    {
        const bool branch_taken_0x1e3808 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3808) {
            ctx->pc = 0x1E380Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3808u;
            // 0x1e380c: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E3810u;
    // 0x1e3810: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3810u;
    {
        const bool branch_taken_0x1e3810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3810u;
        // 0x1e3814: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3810) {
            ctx->pc = 0x1E381Cu;
            goto label_1e381c;
        }
    }
    ctx->pc = 0x1E3818u;
label_1e3818:
    // 0x1e3818: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1e3818u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e381c:
    // 0x1e381c: 0x97a20062  lhu         $v0, 0x62($sp)
    ctx->pc = 0x1e381cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x1e3820: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1e3820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e3824: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E3824u;
    {
        const bool branch_taken_0x1e3824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3824u;
        // 0x1e3828: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3824) {
            ctx->pc = 0x1E3864u;
            goto label_1e3864;
        }
    }
    ctx->pc = 0x1E382Cu;
    // 0x1e382c: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x1e382cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x1e3830: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1e3830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1e3834: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1e3834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1e3838: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1e3838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1e383c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x1e383cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e3840: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1e3840u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e3844: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1e3844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1e3848: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x1e3848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e384c: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1e384cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1e3850: 0xc192238  jal         func_6488E0
    ctx->pc = 0x1E3850u;
    SET_GPR_U32(ctx, 31, 0x1E3858u);
    ctx->pc = 0x1E3854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3850u;
    // 0x1e3854: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6488E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6488E0u, 0x1E3850u, 0x1E3858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3858u;
label_1e3858:
    // 0x1e3858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e3858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e385c: 0x10a0ffee  beqz        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E385Cu;
    {
        const bool branch_taken_0x1e385c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E385Cu;
        // 0x1e3860: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e385c) {
            ctx->pc = 0x1E3818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e3818;
        }
    }
    ctx->pc = 0x1E3864u;
label_1e3864:
    // 0x1e3864: 0x54a00047  bnel        $a1, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x1E3864u;
    {
        const bool branch_taken_0x1e3864 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3864) {
            ctx->pc = 0x1E3868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3864u;
            // 0x1e3868: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E386Cu;
    // 0x1e386c: 0x27a50074  addiu       $a1, $sp, 0x74
    ctx->pc = 0x1e386cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1e3870: 0xc078e6e  jal         func_1E39B8
    ctx->pc = 0x1E3870u;
    SET_GPR_U32(ctx, 31, 0x1E3878u);
    ctx->pc = 0x1E3874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3870u;
    // 0x1e3874: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E39B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E39B8u, 0x1E3870u, 0x1E3878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3878u;
label_1e3878:
    // 0x1e3878: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e3878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e387c: 0x54a00041  bnel        $a1, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x1E387Cu;
    {
        const bool branch_taken_0x1e387c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e387c) {
            ctx->pc = 0x1E3880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E387Cu;
            // 0x1e3880: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E3884u;
    // 0x1e3884: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1e3884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e3888: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e3888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e388c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E388Cu;
    {
        const bool branch_taken_0x1e388c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E3890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E388Cu;
        // 0x1e3890: 0x8fa60068  lw          $a2, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e388c) {
            ctx->pc = 0x1E38A4u;
            goto label_1e38a4;
        }
    }
    ctx->pc = 0x1E3894u;
    // 0x1e3894: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x1e3894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e3898: 0xc0781c4  jal         func_1E0710
    ctx->pc = 0x1E3898u;
    SET_GPR_U32(ctx, 31, 0x1E38A0u);
    ctx->pc = 0x1E389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3898u;
    // 0x1e389c: 0x8fa70074  lw          $a3, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0710u, 0x1E3898u, 0x1E38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E38A0u;
label_1e38a0:
    // 0x1e38a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e38a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e38a4:
    // 0x1e38a4: 0x54a00037  bnel        $a1, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E38A4u;
    {
        const bool branch_taken_0x1e38a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e38a4) {
            ctx->pc = 0x1E38A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E38A4u;
            // 0x1e38a8: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E38ACu;
    // 0x1e38ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E38ACu;
    {
        const bool branch_taken_0x1e38ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E38ACu;
        // 0x1e38b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e38ac) {
            ctx->pc = 0x1E38BCu;
            goto label_1e38bc;
        }
    }
    ctx->pc = 0x1E38B4u;
    // 0x1e38b4: 0x0  nop
    ctx->pc = 0x1e38b4u;
    // NOP
label_1e38b8:
    // 0x1e38b8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1e38b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e38bc:
    // 0x1e38bc: 0x97a20062  lhu         $v0, 0x62($sp)
    ctx->pc = 0x1e38bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x1e38c0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1e38c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e38c4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E38C4u;
    {
        const bool branch_taken_0x1e38c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E38C4u;
        // 0x1e38c8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e38c4) {
            ctx->pc = 0x1E3904u;
            goto label_1e3904;
        }
    }
    ctx->pc = 0x1E38CCu;
    // 0x1e38cc: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x1e38ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x1e38d0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1e38d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1e38d4: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1e38d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1e38d8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1e38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1e38dc: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x1e38dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e38e0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1e38e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e38e4: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1e38e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1e38e8: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x1e38e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1e38ec: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1e38ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1e38f0: 0xc1923a8  jal         func_648EA0
    ctx->pc = 0x1E38F0u;
    SET_GPR_U32(ctx, 31, 0x1E38F8u);
    ctx->pc = 0x1E38F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E38F0u;
    // 0x1e38f4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648EA0u, 0x1E38F0u, 0x1E38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E38F8u;
label_1e38f8:
    // 0x1e38f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e38f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e38fc: 0x10a0ffee  beqz        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E38FCu;
    {
        const bool branch_taken_0x1e38fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E38FCu;
        // 0x1e3900: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e38fc) {
            ctx->pc = 0x1E38B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e38b8;
        }
    }
    ctx->pc = 0x1E3904u;
label_1e3904:
    // 0x1e3904: 0x54a0001f  bnel        $a1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E3904u;
    {
        const bool branch_taken_0x1e3904 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3904) {
            ctx->pc = 0x1E3908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3904u;
            // 0x1e3908: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E390Cu;
    // 0x1e390c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1e390cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e3910: 0x2624ffff  addiu       $a0, $s1, -0x1
    ctx->pc = 0x1e3910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1e3914: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E3914u;
    {
        const bool branch_taken_0x1e3914 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3914) {
            ctx->pc = 0x1E3918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3914u;
            // 0x1e3918: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E391Cu;
            goto label_1e391c;
        }
    }
    ctx->pc = 0x1E391Cu;
label_1e391c:
    // 0x1e391c: 0x71001b  divu        $zero, $v1, $s1
    ctx->pc = 0x1e391cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e3920: 0x1010  mfhi        $v0
    ctx->pc = 0x1e3920u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1e3924: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x1e3924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x1e3928: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x1e3928u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1e392c:
    // 0x1e392c: 0x54a00015  bnel        $a1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E392Cu;
    {
        const bool branch_taken_0x1e392c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e392c) {
            ctx->pc = 0x1E3930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E392Cu;
            // 0x1e3930: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E3934u;
    // 0x1e3934: 0xc078398  jal         func_1E0E60
    ctx->pc = 0x1E3934u;
    SET_GPR_U32(ctx, 31, 0x1E393Cu);
    ctx->pc = 0x1E3938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3934u;
    // 0x1e3938: 0x27a40064  addiu       $a0, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0E60u, 0x1E3934u, 0x1E393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E393Cu;
label_1e393c:
    // 0x1e393c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e393cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3940: 0x54a00010  bnel        $a1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E3940u;
    {
        const bool branch_taken_0x1e3940 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3940) {
            ctx->pc = 0x1E3944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3940u;
            // 0x1e3944: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E3948u;
    // 0x1e3948: 0x93a30064  lbu         $v1, 0x64($sp)
    ctx->pc = 0x1e3948u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e394c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e394cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3950: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3950u;
    {
        const bool branch_taken_0x1e3950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e3950) {
            ctx->pc = 0x1E396Cu;
            goto label_1e396c;
        }
    }
    ctx->pc = 0x1E3958u;
    // 0x1e3958: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1e3958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1e395c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e395cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3960: 0xc077684  jal         func_1DDA10
    ctx->pc = 0x1E3960u;
    SET_GPR_U32(ctx, 31, 0x1E3968u);
    ctx->pc = 0x1E3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3960u;
    // 0x1e3964: 0x24843d58  addiu       $a0, $a0, 0x3D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDA10u, 0x1E3960u, 0x1E3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3968u;
label_1e3968:
    // 0x1e3968: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e3968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e396c:
    // 0x1e396c: 0x54a00005  bnel        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E396Cu;
    {
        const bool branch_taken_0x1e396c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e396c) {
            ctx->pc = 0x1E3970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E396Cu;
            // 0x1e3970: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3984u;
            goto label_1e3984;
        }
    }
    ctx->pc = 0x1E3974u;
    // 0x1e3974: 0x93a20064  lbu         $v0, 0x64($sp)
    ctx->pc = 0x1e3974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1e3978: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x1e3978u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e397c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E397Cu;
    {
        const bool branch_taken_0x1e397c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E397Cu;
        // 0x1e3980: 0xa2900000  sb          $s0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e397c) {
            ctx->pc = 0x1E3988u;
            goto label_1e3988;
        }
    }
    ctx->pc = 0x1E3984u;
label_1e3984:
    // 0x1e3984: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x1e3984u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
label_1e3988:
    // 0x1e3988: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1e3988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e398c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1e398cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3990: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1e3990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e3994: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1e3994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e3998: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1e3998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e399c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1e399cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e39a0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1e39a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e39a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E39A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39A4u;
        // 0x1e39a8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E39A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E39ACu;
    // 0x1e39ac: 0x0  nop
    ctx->pc = 0x1e39acu;
    // NOP
    // 0x1e39b0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e39b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e39b4: 0x0  nop
    ctx->pc = 0x1e39b4u;
    // NOP
}
