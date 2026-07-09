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

// Function: sub_00557FD0
// Address: 0x557fd0 - 0x558848
void sub_00557FD0_0x557fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557FD0_0x557fd0");
#endif

    switch (ctx->pc) {
        case 0x557fe4u: goto label_557fe4;
        case 0x557fecu: goto label_557fec;
        case 0x558000u: goto label_558000;
        case 0x55800cu: goto label_55800c;
        case 0x558014u: goto label_558014;
        case 0x558068u: goto label_558068;
        case 0x558070u: goto label_558070;
        case 0x558084u: goto label_558084;
        case 0x558090u: goto label_558090;
        case 0x55809cu: goto label_55809c;
        case 0x5580bcu: goto label_5580bc;
        case 0x5580d8u: goto label_5580d8;
        case 0x5580e0u: goto label_5580e0;
        case 0x5580e8u: goto label_5580e8;
        case 0x5580f0u: goto label_5580f0;
        case 0x558130u: goto label_558130;
        case 0x558138u: goto label_558138;
        case 0x558140u: goto label_558140;
        case 0x558148u: goto label_558148;
        case 0x558150u: goto label_558150;
        case 0x558158u: goto label_558158;
        case 0x558160u: goto label_558160;
        case 0x55816cu: goto label_55816c;
        case 0x558180u: goto label_558180;
        case 0x558194u: goto label_558194;
        case 0x5581a8u: goto label_5581a8;
        case 0x5581b8u: goto label_5581b8;
        case 0x5581ccu: goto label_5581cc;
        case 0x5581d8u: goto label_5581d8;
        case 0x5581e4u: goto label_5581e4;
        case 0x5581ecu: goto label_5581ec;
        case 0x5581f4u: goto label_5581f4;
        case 0x558230u: goto label_558230;
        case 0x558244u: goto label_558244;
        case 0x55824cu: goto label_55824c;
        case 0x5582acu: goto label_5582ac;
        case 0x5582b8u: goto label_5582b8;
        case 0x5582d4u: goto label_5582d4;
        case 0x5582dcu: goto label_5582dc;
        case 0x5582f0u: goto label_5582f0;
        case 0x5582f8u: goto label_5582f8;
        case 0x558300u: goto label_558300;
        case 0x558318u: goto label_558318;
        case 0x558320u: goto label_558320;
        case 0x558330u: goto label_558330;
        case 0x558338u: goto label_558338;
        case 0x558344u: goto label_558344;
        case 0x55834cu: goto label_55834c;
        case 0x558364u: goto label_558364;
        case 0x558374u: goto label_558374;
        case 0x558380u: goto label_558380;
        case 0x558390u: goto label_558390;
        case 0x5583a0u: goto label_5583a0;
        case 0x5583a8u: goto label_5583a8;
        case 0x5583b4u: goto label_5583b4;
        case 0x5583bcu: goto label_5583bc;
        case 0x5583d4u: goto label_5583d4;
        case 0x5583dcu: goto label_5583dc;
        case 0x5583f4u: goto label_5583f4;
        case 0x558400u: goto label_558400;
        case 0x558464u: goto label_558464;
        case 0x558474u: goto label_558474;
        case 0x558488u: goto label_558488;
        case 0x558490u: goto label_558490;
        case 0x558498u: goto label_558498;
        case 0x5584a0u: goto label_5584a0;
        case 0x5584acu: goto label_5584ac;
        case 0x5584e8u: goto label_5584e8;
        case 0x5584fcu: goto label_5584fc;
        case 0x558514u: goto label_558514;
        case 0x558528u: goto label_558528;
        case 0x558530u: goto label_558530;
        case 0x5585b8u: goto label_5585b8;
        case 0x5585ccu: goto label_5585cc;
        case 0x5585e0u: goto label_5585e0;
        case 0x5585f8u: goto label_5585f8;
        case 0x558644u: goto label_558644;
        case 0x558658u: goto label_558658;
        case 0x558670u: goto label_558670;
        case 0x5586bcu: goto label_5586bc;
        case 0x5586c4u: goto label_5586c4;
        case 0x5586d8u: goto label_5586d8;
        case 0x5586e0u: goto label_5586e0;
        case 0x5586ecu: goto label_5586ec;
        case 0x558704u: goto label_558704;
        case 0x55870cu: goto label_55870c;
        case 0x558714u: goto label_558714;
        case 0x55872cu: goto label_55872c;
        case 0x558734u: goto label_558734;
        case 0x55873cu: goto label_55873c;
        case 0x558744u: goto label_558744;
        case 0x55874cu: goto label_55874c;
        case 0x558754u: goto label_558754;
        case 0x558768u: goto label_558768;
        case 0x558780u: goto label_558780;
        case 0x558790u: goto label_558790;
        case 0x5587a0u: goto label_5587a0;
        case 0x5587a8u: goto label_5587a8;
        case 0x5587ccu: goto label_5587cc;
        case 0x5587e0u: goto label_5587e0;
        case 0x5587e8u: goto label_5587e8;
        case 0x5587f4u: goto label_5587f4;
        case 0x5587fcu: goto label_5587fc;
        case 0x558808u: goto label_558808;
        case 0x55881cu: goto label_55881c;
        case 0x558824u: goto label_558824;
        case 0x55882cu: goto label_55882c;
        default: break;
    }

    ctx->pc = 0x557fd0u;

    // 0x557fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x557fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x557fd4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x557fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x557fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x557fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x557fdc: 0xc178472  jal         func_5E11C8
    ctx->pc = 0x557FDCu;
    SET_GPR_U32(ctx, 31, 0x557FE4u);
    ctx->pc = 0x557FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557FDCu;
    // 0x557fe0: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E11C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E11C8u, 0x557FDCu, 0x557FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557FE4u;
label_557fe4:
    // 0x557fe4: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x557FE4u;
    SET_GPR_U32(ctx, 31, 0x557FECu);
    ctx->pc = 0x557FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557FE4u;
    // 0x557fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x557FE4u, 0x557FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557FECu;
label_557fec:
    // 0x557fec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x557fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x557ff0: 0x2610c678  addiu       $s0, $s0, -0x3988
    ctx->pc = 0x557ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952568));
    // 0x557ff4: 0xae020744  sw          $v0, 0x744($s0)
    ctx->pc = 0x557ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1860), GPR_U32(ctx, 2));
    // 0x557ff8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x557FF8u;
    SET_GPR_U32(ctx, 31, 0x558000u);
    ctx->pc = 0x557FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557FF8u;
    // 0x557ffc: 0xae020738  sw          $v0, 0x738($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x557FF8u, 0x558000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558000u;
label_558000:
    // 0x558000: 0xae02074c  sw          $v0, 0x74C($s0)
    ctx->pc = 0x558000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1868), GPR_U32(ctx, 2));
    // 0x558004: 0xc1765ca  jal         func_5D9728
    ctx->pc = 0x558004u;
    SET_GPR_U32(ctx, 31, 0x55800Cu);
    ctx->pc = 0x558008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558004u;
    // 0x558008: 0xae020748  sw          $v0, 0x748($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9728u, 0x558004u, 0x55800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55800Cu;
label_55800c:
    // 0x55800c: 0xc177e72  jal         func_5DF9C8
    ctx->pc = 0x55800Cu;
    SET_GPR_U32(ctx, 31, 0x558014u);
    ctx->pc = 0x558010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55800Cu;
    // 0x558010: 0xae020740  sw          $v0, 0x740($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1856), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9C8u, 0x55800Cu, 0x558014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558014u;
label_558014:
    // 0x558014: 0x8e030750  lw          $v1, 0x750($s0)
    ctx->pc = 0x558014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1872)));
    // 0x558018: 0xae02073c  sw          $v0, 0x73C($s0)
    ctx->pc = 0x558018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1852), GPR_U32(ctx, 2));
    // 0x55801c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x55801cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x558020: 0xa200075a  sb          $zero, 0x75A($s0)
    ctx->pc = 0x558020u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1882), (uint8_t)GPR_U32(ctx, 0));
    // 0x558024: 0xae030750  sw          $v1, 0x750($s0)
    ctx->pc = 0x558024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1872), GPR_U32(ctx, 3));
    // 0x558028: 0xa2000760  sb          $zero, 0x760($s0)
    ctx->pc = 0x558028u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1888), (uint8_t)GPR_U32(ctx, 0));
    // 0x55802c: 0xa2000764  sb          $zero, 0x764($s0)
    ctx->pc = 0x55802cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1892), (uint8_t)GPR_U32(ctx, 0));
    // 0x558030: 0xae000754  sw          $zero, 0x754($s0)
    ctx->pc = 0x558030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1876), GPR_U32(ctx, 0));
    // 0x558034: 0xae00072c  sw          $zero, 0x72C($s0)
    ctx->pc = 0x558034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1836), GPR_U32(ctx, 0));
    // 0x558038: 0xa2000763  sb          $zero, 0x763($s0)
    ctx->pc = 0x558038u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1891), (uint8_t)GPR_U32(ctx, 0));
    // 0x55803c: 0xa6000758  sh          $zero, 0x758($s0)
    ctx->pc = 0x55803cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1880), (uint16_t)GPR_U32(ctx, 0));
    // 0x558040: 0xa200075e  sb          $zero, 0x75E($s0)
    ctx->pc = 0x558040u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1886), (uint8_t)GPR_U32(ctx, 0));
    // 0x558044: 0xa200075f  sb          $zero, 0x75F($s0)
    ctx->pc = 0x558044u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1887), (uint8_t)GPR_U32(ctx, 0));
    // 0x558048: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x558048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55804c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55804cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x558050: 0x3e00008  jr          $ra
    ctx->pc = 0x558050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558050u;
        // 0x558054: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558058u;
    // 0x558058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x558058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55805c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55805cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558060: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x558060u;
    SET_GPR_U32(ctx, 31, 0x558068u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x558060u, 0x558068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558068u;
label_558068:
    // 0x558068: 0xc154994  jal         func_552650
    ctx->pc = 0x558068u;
    SET_GPR_U32(ctx, 31, 0x558070u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x558068u, 0x558070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558070u;
label_558070:
    // 0x558070: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x558070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x558074: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x558074u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x558078: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x558078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55807c: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55807Cu;
    SET_GPR_U32(ctx, 31, 0x558084u);
    ctx->pc = 0x558080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55807Cu;
    // 0x558080: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55807Cu, 0x558084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558084u;
label_558084:
    // 0x558084: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558088: 0xc1707ca  jal         func_5C1F28
    ctx->pc = 0x558088u;
    SET_GPR_U32(ctx, 31, 0x558090u);
    ctx->pc = 0x55808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558088u;
    // 0x55808c: 0xac60cd8c  sw          $zero, -0x3274($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954380), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1F28u, 0x558088u, 0x558090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558090u;
label_558090:
    // 0x558090: 0x3c040055  lui         $a0, 0x55
    ctx->pc = 0x558090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)85 << 16));
    // 0x558094: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x558094u;
    SET_GPR_U32(ctx, 31, 0x55809Cu);
    ctx->pc = 0x558098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558094u;
    // 0x558098: 0x24846a08  addiu       $a0, $a0, 0x6A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x558094u, 0x55809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55809Cu;
label_55809c:
    // 0x55809c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55809cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5580a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5580A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5580A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5580A0u;
        // 0x5580a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5580A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5580A8u;
    // 0x5580a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5580a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5580ac: 0x3c040055  lui         $a0, 0x55
    ctx->pc = 0x5580acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)85 << 16));
    // 0x5580b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5580b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5580b4: 0xc15480a  jal         func_552028
    ctx->pc = 0x5580B4u;
    SET_GPR_U32(ctx, 31, 0x5580BCu);
    ctx->pc = 0x5580B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5580B4u;
    // 0x5580b8: 0x24846a08  addiu       $a0, $a0, 0x6A08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x5580B4u, 0x5580BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580BCu;
label_5580bc:
    // 0x5580bc: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5580bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5580c0: 0x8c62cda4  lw          $v0, -0x325C($v1)
    ctx->pc = 0x5580c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91CDA4u));
    // 0x5580c4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x5580c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x5580c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5580C8u;
    {
        const bool branch_taken_0x5580c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5580c8) {
            ctx->pc = 0x5580D8u;
            goto label_5580d8;
        }
    }
    ctx->pc = 0x5580D0u;
    // 0x5580d0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5580D0u;
    SET_GPR_U32(ctx, 31, 0x5580D8u);
    ctx->pc = 0x5580D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5580D0u;
    // 0x5580d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5580D0u, 0x5580D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580D8u;
label_5580d8:
    // 0x5580d8: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x5580D8u;
    SET_GPR_U32(ctx, 31, 0x5580E0u);
    ctx->pc = 0x5580DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5580D8u;
    // 0x5580dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x5580D8u, 0x5580E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580E0u;
label_5580e0:
    // 0x5580e0: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5580E0u;
    SET_GPR_U32(ctx, 31, 0x5580E8u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5580E0u, 0x5580E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580E8u;
label_5580e8:
    // 0x5580e8: 0xc11ec8e  jal         func_47B238
    ctx->pc = 0x5580E8u;
    SET_GPR_U32(ctx, 31, 0x5580F0u);
    ctx->pc = 0x47B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B238u, 0x5580E8u, 0x5580F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5580F0u;
label_5580f0:
    // 0x5580f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5580f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5580f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5580F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5580F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5580F4u;
        // 0x5580f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5580F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5580FCu;
    // 0x5580fc: 0x0  nop
    ctx->pc = 0x5580fcu;
    // NOP
    // 0x558100: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x558100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x558104: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558108: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x558108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x55810c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x55810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x558110: 0x2470c678  addiu       $s0, $v1, -0x3988
    ctx->pc = 0x558110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x558114: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x558114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x558118: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x558118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x55811c: 0x8e020714  lw          $v0, 0x714($s0)
    ctx->pc = 0x55811cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91CD8Cu));
    // 0x558120: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x558120u;
    {
        const bool branch_taken_0x558120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x558124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558120u;
        // 0x558124: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558120) {
            ctx->pc = 0x5581F4u;
            goto label_5581f4;
        }
    }
    ctx->pc = 0x558128u;
    // 0x558128: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x558128u;
    SET_GPR_U32(ctx, 31, 0x558130u);
    ctx->pc = 0x55812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558128u;
    // 0x55812c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x558128u, 0x558130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558130u;
label_558130:
    // 0x558130: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x558130u;
    SET_GPR_U32(ctx, 31, 0x558138u);
    ctx->pc = 0x558134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558130u;
    // 0x558134: 0xae020710  sw          $v0, 0x710($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1808), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x558130u, 0x558138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558138u;
label_558138:
    // 0x558138: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x558138u;
    SET_GPR_U32(ctx, 31, 0x558140u);
    ctx->pc = 0x55813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558138u;
    // 0x55813c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x558138u, 0x558140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558140u;
label_558140:
    // 0x558140: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x558140u;
    SET_GPR_U32(ctx, 31, 0x558148u);
    ctx->pc = 0x558144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558140u;
    // 0x558144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x558140u, 0x558148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558148u;
label_558148:
    // 0x558148: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x558148u;
    SET_GPR_U32(ctx, 31, 0x558150u);
    ctx->pc = 0x55814Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558148u;
    // 0x55814c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x558148u, 0x558150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558150u;
label_558150:
    // 0x558150: 0xc1a09a6  jal         func_682698
    ctx->pc = 0x558150u;
    SET_GPR_U32(ctx, 31, 0x558158u);
    ctx->pc = 0x558154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558150u;
    // 0x558154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682698u, 0x558150u, 0x558158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558158u;
label_558158:
    // 0x558158: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x558158u;
    SET_GPR_U32(ctx, 31, 0x558160u);
    ctx->pc = 0x55815Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558158u;
    // 0x55815c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x558158u, 0x558160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558160u;
label_558160:
    // 0x558160: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x558160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x558164: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x558164u;
    SET_GPR_U32(ctx, 31, 0x55816Cu);
    ctx->pc = 0x558168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558164u;
    // 0x558168: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x558164u, 0x55816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55816Cu;
label_55816c:
    // 0x55816c: 0x8e050710  lw          $a1, 0x710($s0)
    ctx->pc = 0x55816cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1808)));
    // 0x558170: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x558170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x558174: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x558174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x558178: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x558178u;
    SET_GPR_U32(ctx, 31, 0x558180u);
    ctx->pc = 0x55817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558178u;
    // 0x55817c: 0x24a50a78  addiu       $a1, $a1, 0xA78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x558178u, 0x558180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558180u;
label_558180:
    // 0x558180: 0x8e050710  lw          $a1, 0x710($s0)
    ctx->pc = 0x558180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1808)));
    // 0x558184: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x558184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x558188: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x558188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x55818c: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x55818Cu;
    SET_GPR_U32(ctx, 31, 0x558194u);
    ctx->pc = 0x558190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55818Cu;
    // 0x558190: 0x24a50a78  addiu       $a1, $a1, 0xA78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x55818Cu, 0x558194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558194u;
label_558194:
    // 0x558194: 0x8e050710  lw          $a1, 0x710($s0)
    ctx->pc = 0x558194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1808)));
    // 0x558198: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x558198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55819c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x55819cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5581a0: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x5581A0u;
    SET_GPR_U32(ctx, 31, 0x5581A8u);
    ctx->pc = 0x5581A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5581A0u;
    // 0x5581a4: 0x24a50a78  addiu       $a1, $a1, 0xA78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x5581A0u, 0x5581A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5581A8u;
label_5581a8:
    // 0x5581a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5581a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5581ac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5581acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5581b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5581B0u;
    SET_GPR_U32(ctx, 31, 0x5581B8u);
    ctx->pc = 0x5581B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5581B0u;
    // 0x5581b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5581B0u, 0x5581B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5581B8u;
label_5581b8:
    // 0x5581b8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x5581b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5581bc: 0x8e040710  lw          $a0, 0x710($s0)
    ctx->pc = 0x5581bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1808)));
    // 0x5581c0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5581c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5581c4: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x5581C4u;
    SET_GPR_U32(ctx, 31, 0x5581CCu);
    ctx->pc = 0x5581C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5581C4u;
    // 0x5581c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x5581C4u, 0x5581CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5581CCu;
label_5581cc:
    // 0x5581cc: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x5581ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x5581d0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5581D0u;
    SET_GPR_U32(ctx, 31, 0x5581D8u);
    ctx->pc = 0x5581D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5581D0u;
    // 0x5581d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5581D0u, 0x5581D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5581D8u;
label_5581d8:
    // 0x5581d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5581d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5581dc: 0xc155a1c  jal         func_556870
    ctx->pc = 0x5581DCu;
    SET_GPR_U32(ctx, 31, 0x5581E4u);
    ctx->pc = 0x5581E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5581DCu;
    // 0x5581e0: 0xae020714  sw          $v0, 0x714($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1812), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556870u, 0x5581DCu, 0x5581E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5581E4u;
label_5581e4:
    // 0x5581e4: 0xc1865d2  jal         func_619748
    ctx->pc = 0x5581E4u;
    SET_GPR_U32(ctx, 31, 0x5581ECu);
    ctx->pc = 0x5581E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5581E4u;
    // 0x5581e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619748u, 0x5581E4u, 0x5581ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5581ECu;
label_5581ec:
    // 0x5581ec: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5581ECu;
    SET_GPR_U32(ctx, 31, 0x5581F4u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5581ECu, 0x5581F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5581F4u;
label_5581f4:
    // 0x5581f4: 0x8e030714  lw          $v1, 0x714($s0)
    ctx->pc = 0x5581f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1812)));
    // 0x5581f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5581f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5581fc: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5581FCu;
    {
        const bool branch_taken_0x5581fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x558200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5581FCu;
        // 0x558200: 0x2645c678  addiu       $a1, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5581fc) {
            ctx->pc = 0x558258u;
            goto label_558258;
        }
    }
    ctx->pc = 0x558204u;
    // 0x558204: 0x8e020710  lw          $v0, 0x710($s0)
    ctx->pc = 0x558204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1808)));
    // 0x558208: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x558208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x55820c: 0x90430a78  lbu         $v1, 0xA78($v0)
    ctx->pc = 0x55820cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2680)));
    // 0x558210: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x558210u;
    {
        const bool branch_taken_0x558210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x558214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558210u;
        // 0x558214: 0x8f828fb4  lw          $v0, -0x704C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558210) {
            ctx->pc = 0x558258u;
            goto label_558258;
        }
    }
    ctx->pc = 0x558218u;
    // 0x558218: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x558218u;
    {
        const bool branch_taken_0x558218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558218u;
        // 0x55821c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558218) {
            ctx->pc = 0x558250u;
            goto label_558250;
        }
    }
    ctx->pc = 0x558220u;
    // 0x558220: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x558220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558224: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x558224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x558228: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x558228u;
    SET_GPR_U32(ctx, 31, 0x558230u);
    ctx->pc = 0x55822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558228u;
    // 0x55822c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x558228u, 0x558230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558230u;
label_558230:
    // 0x558230: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x558230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x558234: 0x8e040710  lw          $a0, 0x710($s0)
    ctx->pc = 0x558234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1808)));
    // 0x558238: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x558238u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x55823c: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x55823Cu;
    SET_GPR_U32(ctx, 31, 0x558244u);
    ctx->pc = 0x558240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55823Cu;
    // 0x558240: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x55823Cu, 0x558244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558244u;
label_558244:
    // 0x558244: 0xc155a96  jal         func_556A58
    ctx->pc = 0x558244u;
    SET_GPR_U32(ctx, 31, 0x55824Cu);
    ctx->pc = 0x556A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556A58u, 0x558244u, 0x55824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55824Cu;
label_55824c:
    // 0x55824c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x55824cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_558250:
    // 0x558250: 0xae020714  sw          $v0, 0x714($s0)
    ctx->pc = 0x558250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1812), GPR_U32(ctx, 2));
    // 0x558254: 0x2645c678  addiu       $a1, $s2, -0x3988
    ctx->pc = 0x558254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_558258:
    // 0x558258: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x558258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55825c: 0x8ca20714  lw          $v0, 0x714($a1)
    ctx->pc = 0x55825cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1812)));
    // 0x558260: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x558260u;
    {
        const bool branch_taken_0x558260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x558264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558260u;
        // 0x558264: 0x2650c678  addiu       $s0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558260) {
            ctx->pc = 0x558294u;
            goto label_558294;
        }
    }
    ctx->pc = 0x558268u;
    // 0x558268: 0x8ca40710  lw          $a0, 0x710($a1)
    ctx->pc = 0x558268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
    // 0x55826c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x55826cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x558270: 0x90820a78  lbu         $v0, 0xA78($a0)
    ctx->pc = 0x558270u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2680)));
    // 0x558274: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x558274u;
    {
        const bool branch_taken_0x558274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x558278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558274u;
        // 0x558278: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558274) {
            ctx->pc = 0x55828Cu;
            goto label_55828c;
        }
    }
    ctx->pc = 0x55827Cu;
    // 0x55827c: 0x8c830150  lw          $v1, 0x150($a0)
    ctx->pc = 0x55827cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x558280: 0x1462016b  bne         $v1, $v0, . + 4 + (0x16B << 2)
    ctx->pc = 0x558280u;
    {
        const bool branch_taken_0x558280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x558284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558280u;
        // 0x558284: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558280) {
            ctx->pc = 0x558830u;
            goto label_558830;
        }
    }
    ctx->pc = 0x558288u;
    // 0x558288: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x558288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_55828c:
    // 0x55828c: 0xaca20714  sw          $v0, 0x714($a1)
    ctx->pc = 0x55828cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1812), GPR_U32(ctx, 2));
    // 0x558290: 0x2650c678  addiu       $s0, $s2, -0x3988
    ctx->pc = 0x558290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_558294:
    // 0x558294: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x558294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x558298: 0x8e020714  lw          $v0, 0x714($s0)
    ctx->pc = 0x558298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1812)));
    // 0x55829c: 0x5443005c  bnel        $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x55829Cu;
    {
        const bool branch_taken_0x55829c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x55829c) {
            ctx->pc = 0x5582A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55829Cu;
            // 0x5582a0: 0x2644c678  addiu       $a0, $s2, -0x3988 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558410u;
            goto label_558410;
        }
    }
    ctx->pc = 0x5582A4u;
    // 0x5582a4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5582A4u;
    SET_GPR_U32(ctx, 31, 0x5582ACu);
    ctx->pc = 0x5582A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5582A4u;
    // 0x5582a8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5582A4u, 0x5582ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5582ACu;
label_5582ac:
    // 0x5582ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5582acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5582b0: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5582B0u;
    SET_GPR_U32(ctx, 31, 0x5582B8u);
    ctx->pc = 0x5582B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5582B0u;
    // 0x5582b4: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5582B0u, 0x5582B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5582B8u;
label_5582b8:
    // 0x5582b8: 0xc601071c  lwc1        $f1, 0x71C($s0)
    ctx->pc = 0x5582b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5582bc: 0xc6000718  lwc1        $f0, 0x718($s0)
    ctx->pc = 0x5582bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5582c0: 0x8f848fb8  lw          $a0, -0x7048($gp)
    ctx->pc = 0x5582c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x5582c4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5582c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5582c8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5582c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5582cc: 0xc11ec4c  jal         func_47B130
    ctx->pc = 0x5582CCu;
    SET_GPR_U32(ctx, 31, 0x5582D4u);
    ctx->pc = 0x5582D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5582CCu;
    // 0x5582d0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B130u, 0x5582CCu, 0x5582D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5582D4u;
label_5582d4:
    // 0x5582d4: 0xc11e650  jal         func_479940
    ctx->pc = 0x5582D4u;
    SET_GPR_U32(ctx, 31, 0x5582DCu);
    ctx->pc = 0x5582D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5582D4u;
    // 0x5582d8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479940u, 0x5582D4u, 0x5582DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5582DCu;
label_5582dc:
    // 0x5582dc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5582dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5582e0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5582e0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5582e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5582e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5582e8: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5582E8u;
    SET_GPR_U32(ctx, 31, 0x5582F0u);
    ctx->pc = 0x5582ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5582E8u;
    // 0x5582ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5582E8u, 0x5582F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5582F0u;
label_5582f0:
    // 0x5582f0: 0xc156224  jal         func_558890
    ctx->pc = 0x5582F0u;
    SET_GPR_U32(ctx, 31, 0x5582F8u);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x5582F0u, 0x5582F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5582F8u;
label_5582f8:
    // 0x5582f8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5582F8u;
    SET_GPR_U32(ctx, 31, 0x558300u);
    ctx->pc = 0x5582FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5582F8u;
    // 0x5582fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5582F8u, 0x558300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558300u;
label_558300:
    // 0x558300: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x558300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558304: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x558304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x558308: 0x12220018  beq         $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x558308u;
    {
        const bool branch_taken_0x558308 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x558308) {
            ctx->pc = 0x55836Cu;
            goto label_55836c;
        }
    }
    ctx->pc = 0x558310u;
    // 0x558310: 0xc156224  jal         func_558890
    ctx->pc = 0x558310u;
    SET_GPR_U32(ctx, 31, 0x558318u);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x558310u, 0x558318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558318u;
label_558318:
    // 0x558318: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x558318u;
    SET_GPR_U32(ctx, 31, 0x558320u);
    ctx->pc = 0x55831Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558318u;
    // 0x55831c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x558318u, 0x558320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558320u;
label_558320:
    // 0x558320: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x558320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558324: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x558324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558328: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x558328u;
    SET_GPR_U32(ctx, 31, 0x558330u);
    ctx->pc = 0x55832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558328u;
    // 0x55832c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x558328u, 0x558330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558330u;
label_558330:
    // 0x558330: 0xc1f45f4  jal         func_7D17D0
    ctx->pc = 0x558330u;
    SET_GPR_U32(ctx, 31, 0x558338u);
    ctx->pc = 0x558334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558330u;
    // 0x558334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D17D0u, 0x558330u, 0x558338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558338u;
label_558338:
    // 0x558338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x558338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55833c: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x55833Cu;
    SET_GPR_U32(ctx, 31, 0x558344u);
    ctx->pc = 0x558340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55833Cu;
    // 0x558340: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x55833Cu, 0x558344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558344u;
label_558344:
    // 0x558344: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x558344u;
    SET_GPR_U32(ctx, 31, 0x55834Cu);
    ctx->pc = 0x558348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558344u;
    // 0x558348: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x558344u, 0x55834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55834Cu;
label_55834c:
    // 0x55834c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x55834cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x558350: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x558350u;
    {
        const bool branch_taken_0x558350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x558354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558350u;
        // 0x558354: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558350) {
            ctx->pc = 0x5583D4u;
            goto label_5583d4;
        }
    }
    ctx->pc = 0x558358u;
    // 0x558358: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x558358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55835c: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x55835Cu;
    SET_GPR_U32(ctx, 31, 0x558364u);
    ctx->pc = 0x558360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55835Cu;
    // 0x558360: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x55835Cu, 0x558364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558364u;
label_558364:
    // 0x558364: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x558364u;
    {
        const bool branch_taken_0x558364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x558364) {
            ctx->pc = 0x5583D4u;
            goto label_5583d4;
        }
    }
    ctx->pc = 0x55836Cu;
label_55836c:
    // 0x55836c: 0xc156224  jal         func_558890
    ctx->pc = 0x55836Cu;
    SET_GPR_U32(ctx, 31, 0x558374u);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x55836Cu, 0x558374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558374u;
label_558374:
    // 0x558374: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x558374u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x558378: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x558378u;
    SET_GPR_U32(ctx, 31, 0x558380u);
    ctx->pc = 0x55837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558378u;
    // 0x55837c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x558378u, 0x558380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558380u;
label_558380:
    // 0x558380: 0x10510014  beq         $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x558380u;
    {
        const bool branch_taken_0x558380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x558380) {
            ctx->pc = 0x5583D4u;
            goto label_5583d4;
        }
    }
    ctx->pc = 0x558388u;
    // 0x558388: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x558388u;
    SET_GPR_U32(ctx, 31, 0x558390u);
    ctx->pc = 0x55838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558388u;
    // 0x55838c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x558388u, 0x558390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558390u;
label_558390:
    // 0x558390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x558390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558394: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x558394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558398: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x558398u;
    SET_GPR_U32(ctx, 31, 0x5583A0u);
    ctx->pc = 0x55839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558398u;
    // 0x55839c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x558398u, 0x5583A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5583A0u;
label_5583a0:
    // 0x5583a0: 0xc1f45f4  jal         func_7D17D0
    ctx->pc = 0x5583A0u;
    SET_GPR_U32(ctx, 31, 0x5583A8u);
    ctx->pc = 0x5583A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5583A0u;
    // 0x5583a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D17D0u, 0x5583A0u, 0x5583A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5583A8u;
label_5583a8:
    // 0x5583a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5583a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5583ac: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x5583ACu;
    SET_GPR_U32(ctx, 31, 0x5583B4u);
    ctx->pc = 0x5583B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5583ACu;
    // 0x5583b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x5583ACu, 0x5583B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5583B4u;
label_5583b4:
    // 0x5583b4: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x5583B4u;
    SET_GPR_U32(ctx, 31, 0x5583BCu);
    ctx->pc = 0x5583B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5583B4u;
    // 0x5583b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x5583B4u, 0x5583BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5583BCu;
label_5583bc:
    // 0x5583bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5583bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5583c0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5583C0u;
    {
        const bool branch_taken_0x5583c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5583C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5583C0u;
        // 0x5583c4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5583c0) {
            ctx->pc = 0x5583D4u;
            goto label_5583d4;
        }
    }
    ctx->pc = 0x5583C8u;
    // 0x5583c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5583c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5583cc: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x5583CCu;
    SET_GPR_U32(ctx, 31, 0x5583D4u);
    ctx->pc = 0x5583D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5583CCu;
    // 0x5583d0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x5583CCu, 0x5583D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5583D4u;
label_5583d4:
    // 0x5583d4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5583D4u;
    SET_GPR_U32(ctx, 31, 0x5583DCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5583D4u, 0x5583DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5583DCu;
label_5583dc:
    // 0x5583dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5583dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5583e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5583e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5583e4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5583e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5583e8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5583e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5583ec: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x5583ECu;
    SET_GPR_U32(ctx, 31, 0x5583F4u);
    ctx->pc = 0x5583F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5583ECu;
    // 0x5583f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x5583ECu, 0x5583F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5583F4u;
label_5583f4:
    // 0x5583f4: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x5583f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x5583f8: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5583F8u;
    SET_GPR_U32(ctx, 31, 0x558400u);
    ctx->pc = 0x5583FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5583F8u;
    // 0x5583fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5583F8u, 0x558400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558400u;
label_558400:
    // 0x558400: 0x2643c678  addiu       $v1, $s2, -0x3988
    ctx->pc = 0x558400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
    // 0x558404: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x558404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x558408: 0xac620714  sw          $v0, 0x714($v1)
    ctx->pc = 0x558408u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1812), GPR_U32(ctx, 2));
    // 0x55840c: 0x2644c678  addiu       $a0, $s2, -0x3988
    ctx->pc = 0x55840cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_558410:
    // 0x558410: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x558410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x558414: 0x8c820714  lw          $v0, 0x714($a0)
    ctx->pc = 0x558414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1812)));
    // 0x558418: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x558418u;
    {
        const bool branch_taken_0x558418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558418u;
        // 0x55841c: 0x2650c678  addiu       $s0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558418) {
            ctx->pc = 0x55844Cu;
            goto label_55844c;
        }
    }
    ctx->pc = 0x558420u;
    // 0x558420: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x558420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x558424: 0x8c425ad0  lw          $v0, 0x5AD0($v0)
    ctx->pc = 0x558424u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x905AD0u));
    // 0x558428: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x558428u;
    {
        const bool branch_taken_0x558428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558428u;
        // 0x55842c: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558428) {
            ctx->pc = 0x558450u;
            goto label_558450;
        }
    }
    ctx->pc = 0x558430u;
    // 0x558430: 0x8c421c48  lw          $v0, 0x1C48($v0)
    ctx->pc = 0x558430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7240)));
    // 0x558434: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x558434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x558438: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x558438u;
    {
        const bool branch_taken_0x558438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x558438) {
            ctx->pc = 0x55843Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558438u;
            // 0x55843c: 0x8e020714  lw          $v0, 0x714($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1812)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558454u;
            goto label_558454;
        }
    }
    ctx->pc = 0x558440u;
    // 0x558440: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x558440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x558444: 0xac820714  sw          $v0, 0x714($a0)
    ctx->pc = 0x558444u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1812), GPR_U32(ctx, 2));
    // 0x558448: 0x2650c678  addiu       $s0, $s2, -0x3988
    ctx->pc = 0x558448u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_55844c:
    // 0x55844c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x55844cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_558450:
    // 0x558450: 0x8e020714  lw          $v0, 0x714($s0)
    ctx->pc = 0x558450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1812)));
label_558454:
    // 0x558454: 0x54430018  bnel        $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x558454u;
    {
        const bool branch_taken_0x558454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x558454) {
            ctx->pc = 0x558458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558454u;
            // 0x558458: 0x2650c678  addiu       $s0, $s2, -0x3988 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5584B8u;
            goto label_5584b8;
        }
    }
    ctx->pc = 0x55845Cu;
    // 0x55845c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x55845Cu;
    SET_GPR_U32(ctx, 31, 0x558464u);
    ctx->pc = 0x558460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55845Cu;
    // 0x558460: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x55845Cu, 0x558464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558464u;
label_558464:
    // 0x558464: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x558464u;
    {
        const bool branch_taken_0x558464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x558464) {
            ctx->pc = 0x558468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558464u;
            // 0x558468: 0x2650c678  addiu       $s0, $s2, -0x3988 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5584B8u;
            goto label_5584b8;
        }
    }
    ctx->pc = 0x55846Cu;
    // 0x55846c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55846Cu;
    SET_GPR_U32(ctx, 31, 0x558474u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55846Cu, 0x558474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558474u;
label_558474:
    // 0x558474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x558474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558478: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x558478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55847c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x55847cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x558480: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x558480u;
    SET_GPR_U32(ctx, 31, 0x558488u);
    ctx->pc = 0x558484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558480u;
    // 0x558484: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x558480u, 0x558488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558488u;
label_558488:
    // 0x558488: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x558488u;
    SET_GPR_U32(ctx, 31, 0x558490u);
    ctx->pc = 0x55848Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558488u;
    // 0x55848c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x558488u, 0x558490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558490u;
label_558490:
    // 0x558490: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x558490u;
    SET_GPR_U32(ctx, 31, 0x558498u);
    ctx->pc = 0x558494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558490u;
    // 0x558494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x558490u, 0x558498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558498u;
label_558498:
    // 0x558498: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x558498u;
    SET_GPR_U32(ctx, 31, 0x5584A0u);
    ctx->pc = 0x55849Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558498u;
    // 0x55849c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x558498u, 0x5584A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5584A0u;
label_5584a0:
    // 0x5584a0: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x5584a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x5584a4: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5584A4u;
    SET_GPR_U32(ctx, 31, 0x5584ACu);
    ctx->pc = 0x5584A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5584A4u;
    // 0x5584a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5584A4u, 0x5584ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5584ACu;
label_5584ac:
    // 0x5584ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5584acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5584b0: 0xae020714  sw          $v0, 0x714($s0)
    ctx->pc = 0x5584b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1812), GPR_U32(ctx, 2));
    // 0x5584b4: 0x2650c678  addiu       $s0, $s2, -0x3988
    ctx->pc = 0x5584b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_5584b8:
    // 0x5584b8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5584b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5584bc: 0x8e020714  lw          $v0, 0x714($s0)
    ctx->pc = 0x5584bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1812)));
    // 0x5584c0: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x5584C0u;
    {
        const bool branch_taken_0x5584c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5584C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5584C0u;
        // 0x5584c4: 0x2645c678  addiu       $a1, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5584c0) {
            ctx->pc = 0x558534u;
            goto label_558534;
        }
    }
    ctx->pc = 0x5584C8u;
    // 0x5584c8: 0x8e020710  lw          $v0, 0x710($s0)
    ctx->pc = 0x5584c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1808)));
    // 0x5584cc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x5584ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5584d0: 0x90430a78  lbu         $v1, 0xA78($v0)
    ctx->pc = 0x5584d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2680)));
    // 0x5584d4: 0x10640017  beq         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5584D4u;
    {
        const bool branch_taken_0x5584d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5584D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5584D4u;
        // 0x5584d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5584d4) {
            ctx->pc = 0x558534u;
            goto label_558534;
        }
    }
    ctx->pc = 0x5584DCu;
    // 0x5584dc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5584dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5584e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5584E0u;
    SET_GPR_U32(ctx, 31, 0x5584E8u);
    ctx->pc = 0x5584E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5584E0u;
    // 0x5584e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5584E0u, 0x5584E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5584E8u;
label_5584e8:
    // 0x5584e8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5584e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5584ec: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x5584ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5584f0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5584f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5584f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5584F4u;
    SET_GPR_U32(ctx, 31, 0x5584FCu);
    ctx->pc = 0x5584F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5584F4u;
    // 0x5584f8: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5584F4u, 0x5584FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5584FCu;
label_5584fc:
    // 0x5584fc: 0x8e040710  lw          $a0, 0x710($s0)
    ctx->pc = 0x5584fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1808)));
    // 0x558500: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x558500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x558504: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x558504u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x558508: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x558508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55850c: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x55850Cu;
    SET_GPR_U32(ctx, 31, 0x558514u);
    ctx->pc = 0x558510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55850Cu;
    // 0x558510: 0xa3a30003  sb          $v1, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x55850Cu, 0x558514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558514u;
label_558514:
    // 0x558514: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x558514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x558518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x558518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55851c: 0xae020714  sw          $v0, 0x714($s0)
    ctx->pc = 0x55851cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1812), GPR_U32(ctx, 2));
    // 0x558520: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x558520u;
    SET_GPR_U32(ctx, 31, 0x558528u);
    ctx->pc = 0x558524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558520u;
    // 0x558524: 0xaf805014  sw          $zero, 0x5014($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20500), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x558520u, 0x558528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558528u;
label_558528:
    // 0x558528: 0xc155a96  jal         func_556A58
    ctx->pc = 0x558528u;
    SET_GPR_U32(ctx, 31, 0x558530u);
    ctx->pc = 0x556A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556A58u, 0x558528u, 0x558530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558530u;
label_558530:
    // 0x558530: 0x2645c678  addiu       $a1, $s2, -0x3988
    ctx->pc = 0x558530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_558534:
    // 0x558534: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x558534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x558538: 0x8ca20714  lw          $v0, 0x714($a1)
    ctx->pc = 0x558538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1812)));
    // 0x55853c: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x55853Cu;
    {
        const bool branch_taken_0x55853c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x558540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55853Cu;
        // 0x558540: 0x2650c678  addiu       $s0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55853c) {
            ctx->pc = 0x55859Cu;
            goto label_55859c;
        }
    }
    ctx->pc = 0x558544u;
    // 0x558544: 0x8ca20710  lw          $v0, 0x710($a1)
    ctx->pc = 0x558544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
    // 0x558548: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x558548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x55854c: 0x90440a78  lbu         $a0, 0xA78($v0)
    ctx->pc = 0x55854cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2680)));
    // 0x558550: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x558550u;
    {
        const bool branch_taken_0x558550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x558554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558550u;
        // 0x558554: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558550) {
            ctx->pc = 0x55856Cu;
            goto label_55856c;
        }
    }
    ctx->pc = 0x558558u;
    // 0x558558: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x558558u;
    {
        const bool branch_taken_0x558558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x55855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558558u;
        // 0x55855c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558558) {
            ctx->pc = 0x55856Cu;
            goto label_55856c;
        }
    }
    ctx->pc = 0x558560u;
    // 0x558560: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x558560u;
    {
        const bool branch_taken_0x558560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x558564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558560u;
        // 0x558564: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558560) {
            ctx->pc = 0x55856Cu;
            goto label_55856c;
        }
    }
    ctx->pc = 0x558568u;
    // 0x558568: 0xaca20714  sw          $v0, 0x714($a1)
    ctx->pc = 0x558568u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1812), GPR_U32(ctx, 2));
label_55856c:
    // 0x55856c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55856cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x558570: 0x8c422784  lw          $v0, 0x2784($v0)
    ctx->pc = 0x558570u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912784u));
    // 0x558574: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x558574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x558578: 0x2c430385  sltiu       $v1, $v0, 0x385
    ctx->pc = 0x558578u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)901) ? 1 : 0);
    // 0x55857c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x55857Cu;
    {
        const bool branch_taken_0x55857c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x558580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55857Cu;
        // 0x558580: 0xaf825014  sw          $v0, 0x5014($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20500), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55857c) {
            ctx->pc = 0x558598u;
            goto label_558598;
        }
    }
    ctx->pc = 0x558584u;
    // 0x558584: 0x2643c678  addiu       $v1, $s2, -0x3988
    ctx->pc = 0x558584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
    // 0x558588: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x558588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x55858c: 0xac620714  sw          $v0, 0x714($v1)
    ctx->pc = 0x55858cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1812), GPR_U32(ctx, 2));
    // 0x558590: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x558590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x558594: 0xac202784  sw          $zero, 0x2784($at)
    ctx->pc = 0x558594u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912784u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912784u, _value); } while (0);
label_558598:
    // 0x558598: 0x2650c678  addiu       $s0, $s2, -0x3988
    ctx->pc = 0x558598u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_55859c:
    // 0x55859c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x55859cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5585a0: 0x8e020714  lw          $v0, 0x714($s0)
    ctx->pc = 0x5585a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1812)));
    // 0x5585a4: 0x544300a2  bnel        $v0, $v1, . + 4 + (0xA2 << 2)
    ctx->pc = 0x5585A4u;
    {
        const bool branch_taken_0x5585a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5585a4) {
            ctx->pc = 0x5585A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5585A4u;
            // 0x5585a8: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558830u;
            goto label_558830;
        }
    }
    ctx->pc = 0x5585ACu;
    // 0x5585ac: 0x2404003b  addiu       $a0, $zero, 0x3B
    ctx->pc = 0x5585acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x5585b0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5585B0u;
    SET_GPR_U32(ctx, 31, 0x5585B8u);
    ctx->pc = 0x5585B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5585B0u;
    // 0x5585b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5585B0u, 0x5585B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5585B8u;
label_5585b8:
    // 0x5585b8: 0x92020769  lbu         $v0, 0x769($s0)
    ctx->pc = 0x5585b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1897)));
    // 0x5585bc: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x5585BCu;
    {
        const bool branch_taken_0x5585bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5585bc) {
            ctx->pc = 0x5586BCu;
            goto label_5586bc;
        }
    }
    ctx->pc = 0x5585C4u;
    // 0x5585c4: 0xc156224  jal         func_558890
    ctx->pc = 0x5585C4u;
    SET_GPR_U32(ctx, 31, 0x5585CCu);
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x5585C4u, 0x5585CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5585CCu;
label_5585cc:
    // 0x5585cc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5585CCu;
    {
        const bool branch_taken_0x5585cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5585D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5585CCu;
        // 0x5585d0: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5585cc) {
            ctx->pc = 0x55864Cu;
            goto label_55864c;
        }
    }
    ctx->pc = 0x5585D4u;
    // 0x5585d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5585d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5585d8: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5585D8u;
    SET_GPR_U32(ctx, 31, 0x5585E0u);
    ctx->pc = 0x5585DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5585D8u;
    // 0x5585dc: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5585D8u, 0x5585E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5585E0u;
label_5585e0:
    // 0x5585e0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5585E0u;
    {
        const bool branch_taken_0x5585e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5585E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5585E0u;
        // 0x5585e4: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5585e0) {
            ctx->pc = 0x558638u;
            goto label_558638;
        }
    }
    ctx->pc = 0x5585E8u;
    // 0x5585e8: 0x8e020730  lw          $v0, 0x730($s0)
    ctx->pc = 0x5585e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1840)));
    // 0x5585ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5585ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5585f0: 0xc156228  jal         func_5588A0
    ctx->pc = 0x5585F0u;
    SET_GPR_U32(ctx, 31, 0x5585F8u);
    ctx->pc = 0x5585F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5585F0u;
    // 0x5585f4: 0xae020730  sw          $v0, 0x730($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1840), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x5585F0u, 0x5585F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5585F8u;
label_5585f8:
    // 0x5585f8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5585F8u;
    {
        const bool branch_taken_0x5585f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5585f8) {
            ctx->pc = 0x5585FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5585F8u;
            // 0x5585fc: 0x92030761  lbu         $v1, 0x761($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1889)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558610u;
            goto label_558610;
        }
    }
    ctx->pc = 0x558600u;
    // 0x558600: 0x92020761  lbu         $v0, 0x761($s0)
    ctx->pc = 0x558600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1889)));
    // 0x558604: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x558604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x558608: 0xa2020761  sb          $v0, 0x761($s0)
    ctx->pc = 0x558608u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1889), (uint8_t)GPR_U32(ctx, 2));
    // 0x55860c: 0x92030761  lbu         $v1, 0x761($s0)
    ctx->pc = 0x55860cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1889)));
label_558610:
    // 0x558610: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x558610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x558614: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x558614u;
    {
        const bool branch_taken_0x558614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x558618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558614u;
        // 0x558618: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558614) {
            ctx->pc = 0x558638u;
            goto label_558638;
        }
    }
    ctx->pc = 0x55861Cu;
    // 0x55861c: 0x8e020730  lw          $v0, 0x730($s0)
    ctx->pc = 0x55861cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1840)));
    // 0x558620: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x558620u;
    {
        const bool branch_taken_0x558620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x558624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558620u;
        // 0x558624: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558620) {
            ctx->pc = 0x558638u;
            goto label_558638;
        }
    }
    ctx->pc = 0x558628u;
    // 0x558628: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x558628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55862c: 0xa2000761  sb          $zero, 0x761($s0)
    ctx->pc = 0x55862cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1889), (uint8_t)GPR_U32(ctx, 0));
    // 0x558630: 0xae020730  sw          $v0, 0x730($s0)
    ctx->pc = 0x558630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1840), GPR_U32(ctx, 2));
    // 0x558634: 0x2642c678  addiu       $v0, $s2, -0x3988
    ctx->pc = 0x558634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_558638:
    // 0x558638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x558638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55863c: 0xc155544  jal         func_555510
    ctx->pc = 0x55863Cu;
    SET_GPR_U32(ctx, 31, 0x558644u);
    ctx->pc = 0x558640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55863Cu;
    // 0x558640: 0x8c450730  lw          $a1, 0x730($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555510u, 0x55863Cu, 0x558644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558644u;
label_558644:
    // 0x558644: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x558644u;
    {
        const bool branch_taken_0x558644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x558644) {
            ctx->pc = 0x5586BCu;
            goto label_5586bc;
        }
    }
    ctx->pc = 0x55864Cu;
label_55864c:
    // 0x55864c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x55864cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x558650: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x558650u;
    SET_GPR_U32(ctx, 31, 0x558658u);
    ctx->pc = 0x558654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558650u;
    // 0x558654: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x558650u, 0x558658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558658u;
label_558658:
    // 0x558658: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x558658u;
    {
        const bool branch_taken_0x558658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558658u;
        // 0x55865c: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558658) {
            ctx->pc = 0x5586B0u;
            goto label_5586b0;
        }
    }
    ctx->pc = 0x558660u;
    // 0x558660: 0x8e020734  lw          $v0, 0x734($s0)
    ctx->pc = 0x558660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1844)));
    // 0x558664: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x558664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x558668: 0xc156228  jal         func_5588A0
    ctx->pc = 0x558668u;
    SET_GPR_U32(ctx, 31, 0x558670u);
    ctx->pc = 0x55866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558668u;
    // 0x55866c: 0xae020734  sw          $v0, 0x734($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1844), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x558668u, 0x558670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558670u;
label_558670:
    // 0x558670: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x558670u;
    {
        const bool branch_taken_0x558670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x558670) {
            ctx->pc = 0x558674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x558670u;
            // 0x558674: 0x92030762  lbu         $v1, 0x762($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1890)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x558688u;
            goto label_558688;
        }
    }
    ctx->pc = 0x558678u;
    // 0x558678: 0x92020762  lbu         $v0, 0x762($s0)
    ctx->pc = 0x558678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1890)));
    // 0x55867c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x55867cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x558680: 0xa2020762  sb          $v0, 0x762($s0)
    ctx->pc = 0x558680u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1890), (uint8_t)GPR_U32(ctx, 2));
    // 0x558684: 0x92030762  lbu         $v1, 0x762($s0)
    ctx->pc = 0x558684u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1890)));
label_558688:
    // 0x558688: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x558688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55868c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55868Cu;
    {
        const bool branch_taken_0x55868c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x558690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55868Cu;
        // 0x558690: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55868c) {
            ctx->pc = 0x5586B0u;
            goto label_5586b0;
        }
    }
    ctx->pc = 0x558694u;
    // 0x558694: 0x8e020734  lw          $v0, 0x734($s0)
    ctx->pc = 0x558694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1844)));
    // 0x558698: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x558698u;
    {
        const bool branch_taken_0x558698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558698u;
        // 0x55869c: 0x2642c678  addiu       $v0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558698) {
            ctx->pc = 0x5586B0u;
            goto label_5586b0;
        }
    }
    ctx->pc = 0x5586A0u;
    // 0x5586a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5586a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5586a4: 0xa2000762  sb          $zero, 0x762($s0)
    ctx->pc = 0x5586a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1890), (uint8_t)GPR_U32(ctx, 0));
    // 0x5586a8: 0xae020734  sw          $v0, 0x734($s0)
    ctx->pc = 0x5586a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1844), GPR_U32(ctx, 2));
    // 0x5586ac: 0x2642c678  addiu       $v0, $s2, -0x3988
    ctx->pc = 0x5586acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_5586b0:
    // 0x5586b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5586b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5586b4: 0xc155544  jal         func_555510
    ctx->pc = 0x5586B4u;
    SET_GPR_U32(ctx, 31, 0x5586BCu);
    ctx->pc = 0x5586B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5586B4u;
    // 0x5586b8: 0x8c450734  lw          $a1, 0x734($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555510u, 0x5586B4u, 0x5586BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5586BCu;
label_5586bc:
    // 0x5586bc: 0xc156228  jal         func_5588A0
    ctx->pc = 0x5586BCu;
    SET_GPR_U32(ctx, 31, 0x5586C4u);
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x5586BCu, 0x5586C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5586C4u;
label_5586c4:
    // 0x5586c4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5586C4u;
    {
        const bool branch_taken_0x5586c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5586C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5586C4u;
        // 0x5586c8: 0x2650c678  addiu       $s0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5586c4) {
            ctx->pc = 0x55875Cu;
            goto label_55875c;
        }
    }
    ctx->pc = 0x5586CCu;
    // 0x5586cc: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x5586ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x5586d0: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x5586D0u;
    SET_GPR_U32(ctx, 31, 0x5586D8u);
    ctx->pc = 0x5586D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5586D0u;
    // 0x5586d4: 0x248455e8  addiu       $a0, $a0, 0x55E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x5586D0u, 0x5586D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5586D8u;
label_5586d8:
    // 0x5586d8: 0xc1c37fc  jal         func_70DFF0
    ctx->pc = 0x5586D8u;
    SET_GPR_U32(ctx, 31, 0x5586E0u);
    ctx->pc = 0x5586DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5586D8u;
    // 0x5586dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DFF0u, 0x5586D8u, 0x5586E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5586E0u;
label_5586e0:
    // 0x5586e0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5586e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5586e4: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x5586E4u;
    SET_GPR_U32(ctx, 31, 0x5586ECu);
    ctx->pc = 0x5586E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5586E4u;
    // 0x5586e8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x5586E4u, 0x5586ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5586ECu;
label_5586ec:
    // 0x5586ec: 0x8e02072c  lw          $v0, 0x72C($s0)
    ctx->pc = 0x5586ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1836)));
    // 0x5586f0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x5586f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5586f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5586f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5586f8: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x5586f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x5586fc: 0xc1555e6  jal         func_555798
    ctx->pc = 0x5586FCu;
    SET_GPR_U32(ctx, 31, 0x558704u);
    ctx->pc = 0x558700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5586FCu;
    // 0x558700: 0xae02072c  sw          $v0, 0x72C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1836), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555798u, 0x5586FCu, 0x558704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558704u;
label_558704:
    // 0x558704: 0xc155520  jal         func_555480
    ctx->pc = 0x558704u;
    SET_GPR_U32(ctx, 31, 0x55870Cu);
    ctx->pc = 0x555480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555480u, 0x558704u, 0x55870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55870Cu;
label_55870c:
    // 0x55870c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55870Cu;
    SET_GPR_U32(ctx, 31, 0x558714u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55870Cu, 0x558714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558714u;
label_558714:
    // 0x558714: 0x9203075c  lbu         $v1, 0x75C($s0)
    ctx->pc = 0x558714u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1884)));
    // 0x558718: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x558718u;
    {
        const bool branch_taken_0x558718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x558718) {
            ctx->pc = 0x558734u;
            goto label_558734;
        }
    }
    ctx->pc = 0x558720u;
    // 0x558720: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x558720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x558724: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x558724u;
    SET_GPR_U32(ctx, 31, 0x55872Cu);
    ctx->pc = 0x558728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558724u;
    // 0x558728: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x558724u, 0x55872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55872Cu;
label_55872c:
    // 0x55872c: 0xc1780d4  jal         func_5E0350
    ctx->pc = 0x55872Cu;
    SET_GPR_U32(ctx, 31, 0x558734u);
    ctx->pc = 0x558730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55872Cu;
    // 0x558730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x55872Cu, 0x558734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558734u;
label_558734:
    // 0x558734: 0xc15561c  jal         func_555870
    ctx->pc = 0x558734u;
    SET_GPR_U32(ctx, 31, 0x55873Cu);
    ctx->pc = 0x558738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558734u;
    // 0x558738: 0x26040660  addiu       $a0, $s0, 0x660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555870u, 0x558734u, 0x55873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55873Cu;
label_55873c:
    // 0x55873c: 0xc155400  jal         func_555000
    ctx->pc = 0x55873Cu;
    SET_GPR_U32(ctx, 31, 0x558744u);
    ctx->pc = 0x555000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555000u, 0x55873Cu, 0x558744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558744u;
label_558744:
    // 0x558744: 0xc15561c  jal         func_555870
    ctx->pc = 0x558744u;
    SET_GPR_U32(ctx, 31, 0x55874Cu);
    ctx->pc = 0x558748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558744u;
    // 0x558748: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555870u, 0x558744u, 0x55874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55874Cu;
label_55874c:
    // 0x55874c: 0xc1c37fc  jal         func_70DFF0
    ctx->pc = 0x55874Cu;
    SET_GPR_U32(ctx, 31, 0x558754u);
    ctx->pc = 0x558750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55874Cu;
    // 0x558750: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DFF0u, 0x55874Cu, 0x558754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558754u;
label_558754:
    // 0x558754: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x558754u;
    {
        const bool branch_taken_0x558754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x558754) {
            ctx->pc = 0x5587C4u;
            goto label_5587c4;
        }
    }
    ctx->pc = 0x55875Cu;
label_55875c:
    // 0x55875c: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x55875cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x558760: 0xc1b7ff4  jal         func_6DFFD0
    ctx->pc = 0x558760u;
    SET_GPR_U32(ctx, 31, 0x558768u);
    ctx->pc = 0x558764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558760u;
    // 0x558764: 0x24845608  addiu       $a0, $a0, 0x5608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFFD0u, 0x558760u, 0x558768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558768u;
label_558768:
    // 0x558768: 0x2642c678  addiu       $v0, $s2, -0x3988
    ctx->pc = 0x558768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
    // 0x55876c: 0x90430769  lbu         $v1, 0x769($v0)
    ctx->pc = 0x55876cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1897)));
    // 0x558770: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x558770u;
    {
        const bool branch_taken_0x558770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x558774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558770u;
        // 0x558774: 0x2644c678  addiu       $a0, $s2, -0x3988 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558770) {
            ctx->pc = 0x5587ACu;
            goto label_5587ac;
        }
    }
    ctx->pc = 0x558778u;
    // 0x558778: 0xc156224  jal         func_558890
    ctx->pc = 0x558778u;
    SET_GPR_U32(ctx, 31, 0x558780u);
    ctx->pc = 0x55877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558778u;
    // 0x55877c: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x558778u, 0x558780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558780u;
label_558780:
    // 0x558780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x558780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558784: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x558784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558788: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x558788u;
    SET_GPR_U32(ctx, 31, 0x558790u);
    ctx->pc = 0x55878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558788u;
    // 0x55878c: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x558788u, 0x558790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558790u;
label_558790:
    // 0x558790: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x558790u;
    {
        const bool branch_taken_0x558790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x558790) {
            ctx->pc = 0x5587A0u;
            goto label_5587a0;
        }
    }
    ctx->pc = 0x558798u;
    // 0x558798: 0xc1553e6  jal         func_554F98
    ctx->pc = 0x558798u;
    SET_GPR_U32(ctx, 31, 0x5587A0u);
    ctx->pc = 0x554F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554F98u, 0x558798u, 0x5587A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5587A0u;
label_5587a0:
    // 0x5587a0: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5587A0u;
    SET_GPR_U32(ctx, 31, 0x5587A8u);
    ctx->pc = 0x5587A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5587A0u;
    // 0x5587a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5587A0u, 0x5587A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5587A8u;
label_5587a8:
    // 0x5587a8: 0x2644c678  addiu       $a0, $s2, -0x3988
    ctx->pc = 0x5587a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
label_5587ac:
    // 0x5587ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5587acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5587b0: 0x8c82072c  lw          $v0, 0x72C($a0)
    ctx->pc = 0x5587b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1836)));
    // 0x5587b4: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x5587b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x5587b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5587b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5587bc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x5587bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x5587c0: 0xac82072c  sw          $v0, 0x72C($a0)
    ctx->pc = 0x5587c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1836), GPR_U32(ctx, 2));
label_5587c4:
    // 0x5587c4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5587C4u;
    SET_GPR_U32(ctx, 31, 0x5587CCu);
    ctx->pc = 0x5587C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5587C4u;
    // 0x5587c8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5587C4u, 0x5587CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5587CCu;
label_5587cc:
    // 0x5587cc: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5587ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5587d0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5587d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5587d4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5587d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5587d8: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5587D8u;
    SET_GPR_U32(ctx, 31, 0x5587E0u);
    ctx->pc = 0x5587DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5587D8u;
    // 0x5587dc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5587D8u, 0x5587E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5587E0u;
label_5587e0:
    // 0x5587e0: 0xc157e7c  jal         func_55F9F0
    ctx->pc = 0x5587E0u;
    SET_GPR_U32(ctx, 31, 0x5587E8u);
    ctx->pc = 0x55F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9F0u, 0x5587E0u, 0x5587E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5587E8u;
label_5587e8:
    // 0x5587e8: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x5587e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5587ec: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5587ECu;
    SET_GPR_U32(ctx, 31, 0x5587F4u);
    ctx->pc = 0x5587F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5587ECu;
    // 0x5587f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5587ECu, 0x5587F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5587F4u;
label_5587f4:
    // 0x5587f4: 0xc155f60  jal         func_557D80
    ctx->pc = 0x5587F4u;
    SET_GPR_U32(ctx, 31, 0x5587FCu);
    ctx->pc = 0x5587F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5587F4u;
    // 0x5587f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D80u, 0x5587F4u, 0x5587FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5587FCu;
label_5587fc:
    // 0x5587fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5587fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558800: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x558800u;
    SET_GPR_U32(ctx, 31, 0x558808u);
    ctx->pc = 0x558804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558800u;
    // 0x558804: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x558800u, 0x558808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558808u;
label_558808:
    // 0x558808: 0x2642c678  addiu       $v0, $s2, -0x3988
    ctx->pc = 0x558808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952568));
    // 0x55880c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x55880cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x558810: 0xa0400766  sb          $zero, 0x766($v0)
    ctx->pc = 0x558810u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1894), (uint8_t)GPR_U32(ctx, 0));
    // 0x558814: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x558814u;
    SET_GPR_U32(ctx, 31, 0x55881Cu);
    ctx->pc = 0x558818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558814u;
    // 0x558818: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x558814u, 0x55881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55881Cu;
label_55881c:
    // 0x55881c: 0xc15840e  jal         func_561038
    ctx->pc = 0x55881Cu;
    SET_GPR_U32(ctx, 31, 0x558824u);
    ctx->pc = 0x558820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55881Cu;
    // 0x558820: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561038u, 0x55881Cu, 0x558824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558824u;
label_558824:
    // 0x558824: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x558824u;
    SET_GPR_U32(ctx, 31, 0x55882Cu);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x558824u, 0x55882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55882Cu;
label_55882c:
    // 0x55882c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x55882cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_558830:
    // 0x558830: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x558830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x558834: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x558834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x558838: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x558838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x55883c: 0x3e00008  jr          $ra
    ctx->pc = 0x55883Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55883Cu;
        // 0x558840: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55883Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558844u;
    // 0x558844: 0x0  nop
    ctx->pc = 0x558844u;
    // NOP
}
