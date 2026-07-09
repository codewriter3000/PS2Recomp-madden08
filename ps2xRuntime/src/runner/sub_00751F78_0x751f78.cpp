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

// Function: sub_00751F78
// Address: 0x751f78 - 0x752180
void sub_00751F78_0x751f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751F78_0x751f78");
#endif

    switch (ctx->pc) {
        case 0x751f78u: goto label_751f78;
        case 0x751f7cu: goto label_751f7c;
        case 0x751f80u: goto label_751f80;
        case 0x751f84u: goto label_751f84;
        case 0x751f88u: goto label_751f88;
        case 0x751f8cu: goto label_751f8c;
        case 0x751f90u: goto label_751f90;
        case 0x751f94u: goto label_751f94;
        case 0x751f98u: goto label_751f98;
        case 0x751f9cu: goto label_751f9c;
        case 0x751fa0u: goto label_751fa0;
        case 0x751fa4u: goto label_751fa4;
        case 0x751fa8u: goto label_751fa8;
        case 0x751facu: goto label_751fac;
        case 0x751fb0u: goto label_751fb0;
        case 0x751fb4u: goto label_751fb4;
        case 0x751fb8u: goto label_751fb8;
        case 0x751fbcu: goto label_751fbc;
        case 0x751fc0u: goto label_751fc0;
        case 0x751fc4u: goto label_751fc4;
        case 0x751fc8u: goto label_751fc8;
        case 0x751fccu: goto label_751fcc;
        case 0x751fd0u: goto label_751fd0;
        case 0x751fd4u: goto label_751fd4;
        case 0x751fd8u: goto label_751fd8;
        case 0x751fdcu: goto label_751fdc;
        case 0x751fe0u: goto label_751fe0;
        case 0x751fe4u: goto label_751fe4;
        case 0x751fe8u: goto label_751fe8;
        case 0x751fecu: goto label_751fec;
        case 0x751ff0u: goto label_751ff0;
        case 0x751ff4u: goto label_751ff4;
        case 0x751ff8u: goto label_751ff8;
        case 0x751ffcu: goto label_751ffc;
        case 0x752000u: goto label_752000;
        case 0x752004u: goto label_752004;
        case 0x752008u: goto label_752008;
        case 0x75200cu: goto label_75200c;
        case 0x752010u: goto label_752010;
        case 0x752014u: goto label_752014;
        case 0x752018u: goto label_752018;
        case 0x75201cu: goto label_75201c;
        case 0x752020u: goto label_752020;
        case 0x752024u: goto label_752024;
        case 0x752028u: goto label_752028;
        case 0x75202cu: goto label_75202c;
        case 0x752030u: goto label_752030;
        case 0x752034u: goto label_752034;
        case 0x752038u: goto label_752038;
        case 0x75203cu: goto label_75203c;
        case 0x752040u: goto label_752040;
        case 0x752044u: goto label_752044;
        case 0x752048u: goto label_752048;
        case 0x75204cu: goto label_75204c;
        case 0x752050u: goto label_752050;
        case 0x752054u: goto label_752054;
        case 0x752058u: goto label_752058;
        case 0x75205cu: goto label_75205c;
        case 0x752060u: goto label_752060;
        case 0x752064u: goto label_752064;
        case 0x752068u: goto label_752068;
        case 0x75206cu: goto label_75206c;
        case 0x752070u: goto label_752070;
        case 0x752074u: goto label_752074;
        case 0x752078u: goto label_752078;
        case 0x75207cu: goto label_75207c;
        case 0x752080u: goto label_752080;
        case 0x752084u: goto label_752084;
        case 0x752088u: goto label_752088;
        case 0x75208cu: goto label_75208c;
        case 0x752090u: goto label_752090;
        case 0x752094u: goto label_752094;
        case 0x752098u: goto label_752098;
        case 0x75209cu: goto label_75209c;
        case 0x7520a0u: goto label_7520a0;
        case 0x7520a4u: goto label_7520a4;
        case 0x7520a8u: goto label_7520a8;
        case 0x7520acu: goto label_7520ac;
        case 0x7520b0u: goto label_7520b0;
        case 0x7520b4u: goto label_7520b4;
        case 0x7520b8u: goto label_7520b8;
        case 0x7520bcu: goto label_7520bc;
        case 0x7520c0u: goto label_7520c0;
        case 0x7520c4u: goto label_7520c4;
        case 0x7520c8u: goto label_7520c8;
        case 0x7520ccu: goto label_7520cc;
        case 0x7520d0u: goto label_7520d0;
        case 0x7520d4u: goto label_7520d4;
        case 0x7520d8u: goto label_7520d8;
        case 0x7520dcu: goto label_7520dc;
        case 0x7520e0u: goto label_7520e0;
        case 0x7520e4u: goto label_7520e4;
        case 0x7520e8u: goto label_7520e8;
        case 0x7520ecu: goto label_7520ec;
        case 0x7520f0u: goto label_7520f0;
        case 0x7520f4u: goto label_7520f4;
        case 0x7520f8u: goto label_7520f8;
        case 0x7520fcu: goto label_7520fc;
        case 0x752100u: goto label_752100;
        case 0x752104u: goto label_752104;
        case 0x752108u: goto label_752108;
        case 0x75210cu: goto label_75210c;
        case 0x752110u: goto label_752110;
        case 0x752114u: goto label_752114;
        case 0x752118u: goto label_752118;
        case 0x75211cu: goto label_75211c;
        case 0x752120u: goto label_752120;
        case 0x752124u: goto label_752124;
        case 0x752128u: goto label_752128;
        case 0x75212cu: goto label_75212c;
        case 0x752130u: goto label_752130;
        case 0x752134u: goto label_752134;
        case 0x752138u: goto label_752138;
        case 0x75213cu: goto label_75213c;
        case 0x752140u: goto label_752140;
        case 0x752144u: goto label_752144;
        case 0x752148u: goto label_752148;
        case 0x75214cu: goto label_75214c;
        case 0x752150u: goto label_752150;
        case 0x752154u: goto label_752154;
        case 0x752158u: goto label_752158;
        case 0x75215cu: goto label_75215c;
        case 0x752160u: goto label_752160;
        case 0x752164u: goto label_752164;
        case 0x752168u: goto label_752168;
        case 0x75216cu: goto label_75216c;
        case 0x752170u: goto label_752170;
        case 0x752174u: goto label_752174;
        case 0x752178u: goto label_752178;
        case 0x75217cu: goto label_75217c;
        default: break;
    }

    ctx->pc = 0x751f78u;

label_751f78:
    // 0x751f78: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x751f78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_751f7c:
    // 0x751f7c: 0x50c00013  beql        $a2, $zero, . + 4 + (0x13 << 2)
label_751f80:
    if (ctx->pc == 0x751F80u) {
        ctx->pc = 0x751F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751F7Cu;
        // 0x751f80: 0xa38055c8  sb          $zero, 0x55C8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 21960), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x751F84u;
        goto label_751f84;
    }
    ctx->pc = 0x751F7Cu;
    {
        const bool branch_taken_0x751f7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x751f7c) {
            ctx->pc = 0x751F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751F7Cu;
            // 0x751f80: 0xa38055c8  sb          $zero, 0x55C8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 21960), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751FCCu;
            goto label_751fcc;
        }
    }
    ctx->pc = 0x751F84u;
label_751f84:
    // 0x751f84: 0x90c20010  lbu         $v0, 0x10($a2)
    ctx->pc = 0x751f84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
label_751f88:
    // 0x751f88: 0x8f83cfa0  lw          $v1, -0x3060($gp)
    ctx->pc = 0x751f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
label_751f8c:
    // 0x751f8c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_751f90:
    // 0x751f90: 0xa0222d38  sb          $v0, 0x2D38($at)
    ctx->pc = 0x751f90u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 11576), (uint8_t)GPR_U32(ctx, 2));
label_751f94:
    // 0x751f94: 0x8cc5000c  lw          $a1, 0xC($a2)
    ctx->pc = 0x751f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_751f98:
    // 0x751f98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x751f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_751f9c:
    // 0x751f9c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x751f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_751fa0:
    // 0x751fa0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x751fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_751fa4:
    // 0x751fa4: 0x8cc60008  lw          $a2, 0x8($a2)
    ctx->pc = 0x751fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_751fa8:
    // 0x751fa8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x751fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_751fac:
    // 0x751fac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x751facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_751fb0:
    // 0x751fb0: 0xaf82cfa4  sw          $v0, -0x305C($gp)
    ctx->pc = 0x751fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954916), GPR_U32(ctx, 2));
label_751fb4:
    // 0x751fb4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x751fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_751fb8:
    // 0x751fb8: 0xaf84cfa8  sw          $a0, -0x3058($gp)
    ctx->pc = 0x751fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954920), GPR_U32(ctx, 4));
label_751fbc:
    // 0x751fbc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_751fc0:
    // 0x751fc0: 0xac232d30  sw          $v1, 0x2D30($at)
    ctx->pc = 0x751fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11568), GPR_U32(ctx, 3));
label_751fc4:
    // 0x751fc4: 0x3e00008  jr          $ra
label_751fc8:
    if (ctx->pc == 0x751FC8u) {
        ctx->pc = 0x751FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751FC4u;
        // 0x751fc8: 0xaf8555c4  sw          $a1, 0x55C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21956), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x751FCCu;
        goto label_751fcc;
    }
    ctx->pc = 0x751FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751FC4u;
        // 0x751fc8: 0xaf8555c4  sw          $a1, 0x55C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21956), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751FCCu;
label_751fcc:
    // 0x751fcc: 0xaf80cfa4  sw          $zero, -0x305C($gp)
    ctx->pc = 0x751fccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954916), GPR_U32(ctx, 0));
label_751fd0:
    // 0x751fd0: 0xaf80cfa8  sw          $zero, -0x3058($gp)
    ctx->pc = 0x751fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954920), GPR_U32(ctx, 0));
label_751fd4:
    // 0x751fd4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_751fd8:
    // 0x751fd8: 0xac202d30  sw          $zero, 0x2D30($at)
    ctx->pc = 0x751fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11568), GPR_U32(ctx, 0));
label_751fdc:
    // 0x751fdc: 0x3e00008  jr          $ra
label_751fe0:
    if (ctx->pc == 0x751FE0u) {
        ctx->pc = 0x751FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751FDCu;
        // 0x751fe0: 0xaf8055c4  sw          $zero, 0x55C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21956), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x751FE4u;
        goto label_751fe4;
    }
    ctx->pc = 0x751FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751FDCu;
        // 0x751fe0: 0xaf8055c4  sw          $zero, 0x55C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21956), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751FE4u;
label_751fe4:
    // 0x751fe4: 0x0  nop
    ctx->pc = 0x751fe4u;
    // NOP
label_751fe8:
    // 0x751fe8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x751fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_751fec:
    // 0x751fec: 0x3e00008  jr          $ra
label_751ff0:
    if (ctx->pc == 0x751FF0u) {
        ctx->pc = 0x751FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751FECu;
        // 0x751ff0: 0x2442d638  addiu       $v0, $v0, -0x29C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x751FF4u;
        goto label_751ff4;
    }
    ctx->pc = 0x751FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751FECu;
        // 0x751ff0: 0x2442d638  addiu       $v0, $v0, -0x29C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956600));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751FF4u;
label_751ff4:
    // 0x751ff4: 0x0  nop
    ctx->pc = 0x751ff4u;
    // NOP
label_751ff8:
    // 0x751ff8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x751ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_751ffc:
    // 0x751ffc: 0x3e00008  jr          $ra
label_752000:
    if (ctx->pc == 0x752000u) {
        ctx->pc = 0x752000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751FFCu;
        // 0x752000: 0x24425278  addiu       $v0, $v0, 0x5278 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752004u;
        goto label_752004;
    }
    ctx->pc = 0x751FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751FFCu;
        // 0x752000: 0x24425278  addiu       $v0, $v0, 0x5278 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752004u;
label_752004:
    // 0x752004: 0x0  nop
    ctx->pc = 0x752004u;
    // NOP
label_752008:
    // 0x752008: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x752008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_75200c:
    // 0x75200c: 0x3e00008  jr          $ra
label_752010:
    if (ctx->pc == 0x752010u) {
        ctx->pc = 0x752010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75200Cu;
        // 0x752010: 0x244252a0  addiu       $v0, $v0, 0x52A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752014u;
        goto label_752014;
    }
    ctx->pc = 0x75200Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75200Cu;
        // 0x752010: 0x244252a0  addiu       $v0, $v0, 0x52A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75200Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752014u;
label_752014:
    // 0x752014: 0x0  nop
    ctx->pc = 0x752014u;
    // NOP
label_752018:
    // 0x752018: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x752018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_75201c:
    // 0x75201c: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
label_752020:
    if (ctx->pc == 0x752020u) {
        ctx->pc = 0x752020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75201Cu;
        // 0x752020: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752024u;
        goto label_752024;
    }
    ctx->pc = 0x75201Cu;
    {
        const bool branch_taken_0x75201c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x752020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75201Cu;
        // 0x752020: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75201c) {
            ctx->pc = 0x75206Cu;
            goto label_75206c;
        }
    }
    ctx->pc = 0x752024u;
label_752024:
    // 0x752024: 0x28a20011  slti        $v0, $a1, 0x11
    ctx->pc = 0x752024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)17) ? 1 : 0);
label_752028:
    // 0x752028: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_75202c:
    if (ctx->pc == 0x75202Cu) {
        ctx->pc = 0x75202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752028u;
        // 0x75202c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752030u;
        goto label_752030;
    }
    ctx->pc = 0x752028u;
    {
        const bool branch_taken_0x752028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75202Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752028u;
        // 0x75202c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752028) {
            ctx->pc = 0x752040u;
            goto label_752040;
        }
    }
    ctx->pc = 0x752030u;
label_752030:
    // 0x752030: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_752034:
    if (ctx->pc == 0x752034u) {
        ctx->pc = 0x752034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752030u;
        // 0x752034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752038u;
        goto label_752038;
    }
    ctx->pc = 0x752030u;
    {
        const bool branch_taken_0x752030 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x752034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752030u;
        // 0x752034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752030) {
            ctx->pc = 0x752060u;
            goto label_752060;
        }
    }
    ctx->pc = 0x752038u;
label_752038:
    // 0x752038: 0x10000012  b           . + 4 + (0x12 << 2)
label_75203c:
    if (ctx->pc == 0x75203Cu) {
        ctx->pc = 0x752040u;
        goto label_752040;
    }
    ctx->pc = 0x752038u;
    {
        const bool branch_taken_0x752038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x752038) {
            ctx->pc = 0x752084u;
            goto label_752084;
        }
    }
    ctx->pc = 0x752040u;
label_752040:
    // 0x752040: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x752040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_752044:
    // 0x752044: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_752048:
    if (ctx->pc == 0x752048u) {
        ctx->pc = 0x752048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752044u;
        // 0x752048: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75204Cu;
        goto label_75204c;
    }
    ctx->pc = 0x752044u;
    {
        const bool branch_taken_0x752044 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x752048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752044u;
        // 0x752048: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752044) {
            ctx->pc = 0x752074u;
            goto label_752074;
        }
    }
    ctx->pc = 0x75204Cu;
label_75204c:
    // 0x75204c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x75204cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_752050:
    // 0x752050: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
label_752054:
    if (ctx->pc == 0x752054u) {
        ctx->pc = 0x752054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752050u;
        // 0x752054: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752058u;
        goto label_752058;
    }
    ctx->pc = 0x752050u;
    {
        const bool branch_taken_0x752050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x752054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752050u;
        // 0x752054: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752050) {
            ctx->pc = 0x75207Cu;
            goto label_75207c;
        }
    }
    ctx->pc = 0x752058u;
label_752058:
    // 0x752058: 0x3e00008  jr          $ra
label_75205c:
    if (ctx->pc == 0x75205Cu) {
        ctx->pc = 0x75205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752058u;
        // 0x75205c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752060u;
        goto label_752060;
    }
    ctx->pc = 0x752058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752058u;
        // 0x75205c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752060u;
label_752060:
    // 0x752060: 0x2782cfc8  addiu       $v0, $gp, -0x3038
    ctx->pc = 0x752060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954952));
label_752064:
    // 0x752064: 0x3e00008  jr          $ra
label_752068:
    if (ctx->pc == 0x752068u) {
        ctx->pc = 0x75206Cu;
        goto label_75206c;
    }
    ctx->pc = 0x752064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75206Cu;
label_75206c:
    // 0x75206c: 0x3e00008  jr          $ra
label_752070:
    if (ctx->pc == 0x752070u) {
        ctx->pc = 0x752070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75206Cu;
        // 0x752070: 0x244252d8  addiu       $v0, $v0, 0x52D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752074u;
        goto label_752074;
    }
    ctx->pc = 0x75206Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75206Cu;
        // 0x752070: 0x244252d8  addiu       $v0, $v0, 0x52D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75206Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752074u;
label_752074:
    // 0x752074: 0x3e00008  jr          $ra
label_752078:
    if (ctx->pc == 0x752078u) {
        ctx->pc = 0x752078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752074u;
        // 0x752078: 0x244252e8  addiu       $v0, $v0, 0x52E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75207Cu;
        goto label_75207c;
    }
    ctx->pc = 0x752074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752074u;
        // 0x752078: 0x244252e8  addiu       $v0, $v0, 0x52E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75207Cu;
label_75207c:
    // 0x75207c: 0x3e00008  jr          $ra
label_752080:
    if (ctx->pc == 0x752080u) {
        ctx->pc = 0x752080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75207Cu;
        // 0x752080: 0x244252f8  addiu       $v0, $v0, 0x52F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752084u;
        goto label_752084;
    }
    ctx->pc = 0x75207Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75207Cu;
        // 0x752080: 0x244252f8  addiu       $v0, $v0, 0x52F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75207Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752084u;
label_752084:
    // 0x752084: 0x3e00008  jr          $ra
label_752088:
    if (ctx->pc == 0x752088u) {
        ctx->pc = 0x75208Cu;
        goto label_75208c;
    }
    ctx->pc = 0x752084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75208Cu;
label_75208c:
    // 0x75208c: 0x0  nop
    ctx->pc = 0x75208cu;
    // NOP
label_752090:
    // 0x752090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_752094:
    // 0x752094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_752098:
    // 0x752098: 0xc120878  jal         func_4821E0
label_75209c:
    if (ctx->pc == 0x75209Cu) {
        ctx->pc = 0x7520A0u;
        goto label_7520a0;
    }
    ctx->pc = 0x752098u;
    SET_GPR_U32(ctx, 31, 0x7520A0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x752098u, 0x7520A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7520A0u;
label_7520a0:
    // 0x7520a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7520a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7520a4:
    // 0x7520a4: 0xc1eed7c  jal         func_7BB5F0
label_7520a8:
    if (ctx->pc == 0x7520A8u) {
        ctx->pc = 0x7520A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520A4u;
        // 0x7520a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520ACu;
        goto label_7520ac;
    }
    ctx->pc = 0x7520A4u;
    SET_GPR_U32(ctx, 31, 0x7520ACu);
    ctx->pc = 0x7520A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7520A4u;
    // 0x7520a8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x7520A4u, 0x7520ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7520ACu;
label_7520ac:
    // 0x7520ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7520acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7520b0:
    // 0x7520b0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x7520b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_7520b4:
    // 0x7520b4: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
label_7520b8:
    if (ctx->pc == 0x7520B8u) {
        ctx->pc = 0x7520B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520B4u;
        // 0x7520b8: 0x28620012  slti        $v0, $v1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520BCu;
        goto label_7520bc;
    }
    ctx->pc = 0x7520B4u;
    {
        const bool branch_taken_0x7520b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7520B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520B4u;
        // 0x7520b8: 0x28620012  slti        $v0, $v1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7520b4) {
            ctx->pc = 0x752120u;
            goto label_752120;
        }
    }
    ctx->pc = 0x7520BCu;
label_7520bc:
    // 0x7520bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7520c0:
    if (ctx->pc == 0x7520C0u) {
        ctx->pc = 0x7520C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520BCu;
        // 0x7520c0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520C4u;
        goto label_7520c4;
    }
    ctx->pc = 0x7520BCu;
    {
        const bool branch_taken_0x7520bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7520C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520BCu;
        // 0x7520c0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7520bc) {
            ctx->pc = 0x7520D4u;
            goto label_7520d4;
        }
    }
    ctx->pc = 0x7520C4u;
label_7520c4:
    // 0x7520c4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_7520c8:
    if (ctx->pc == 0x7520C8u) {
        ctx->pc = 0x7520C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520C4u;
        // 0x7520c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520CCu;
        goto label_7520cc;
    }
    ctx->pc = 0x7520C4u;
    {
        const bool branch_taken_0x7520c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7520C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520C4u;
        // 0x7520c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7520c4) {
            ctx->pc = 0x7520E8u;
            goto label_7520e8;
        }
    }
    ctx->pc = 0x7520CCu;
label_7520cc:
    // 0x7520cc: 0x10000027  b           . + 4 + (0x27 << 2)
label_7520d0:
    if (ctx->pc == 0x7520D0u) {
        ctx->pc = 0x7520D4u;
        goto label_7520d4;
    }
    ctx->pc = 0x7520CCu;
    {
        const bool branch_taken_0x7520cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7520cc) {
            ctx->pc = 0x75216Cu;
            goto label_75216c;
        }
    }
    ctx->pc = 0x7520D4u;
label_7520d4:
    // 0x7520d4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x7520d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_7520d8:
    // 0x7520d8: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
label_7520dc:
    if (ctx->pc == 0x7520DCu) {
        ctx->pc = 0x7520DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520D8u;
        // 0x7520dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7520E0u;
        goto label_7520e0;
    }
    ctx->pc = 0x7520D8u;
    {
        const bool branch_taken_0x7520d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7520DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520D8u;
        // 0x7520dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7520d8) {
            ctx->pc = 0x75214Cu;
            goto label_75214c;
        }
    }
    ctx->pc = 0x7520E0u;
label_7520e0:
    // 0x7520e0: 0x10000022  b           . + 4 + (0x22 << 2)
label_7520e4:
    if (ctx->pc == 0x7520E4u) {
        ctx->pc = 0x7520E8u;
        goto label_7520e8;
    }
    ctx->pc = 0x7520E0u;
    {
        const bool branch_taken_0x7520e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7520e0) {
            ctx->pc = 0x75216Cu;
            goto label_75216c;
        }
    }
    ctx->pc = 0x7520E8u;
label_7520e8:
    // 0x7520e8: 0xc120878  jal         func_4821E0
label_7520ec:
    if (ctx->pc == 0x7520ECu) {
        ctx->pc = 0x7520F0u;
        goto label_7520f0;
    }
    ctx->pc = 0x7520E8u;
    SET_GPR_U32(ctx, 31, 0x7520F0u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7520E8u, 0x7520F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7520F0u;
label_7520f0:
    // 0x7520f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7520f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7520f4:
    // 0x7520f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7520f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7520f8:
    // 0x7520f8: 0xc1eed86  jal         func_7BB618
label_7520fc:
    if (ctx->pc == 0x7520FCu) {
        ctx->pc = 0x7520FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7520F8u;
        // 0x7520fc: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752100u;
        goto label_752100;
    }
    ctx->pc = 0x7520F8u;
    SET_GPR_U32(ctx, 31, 0x752100u);
    ctx->pc = 0x7520FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7520F8u;
    // 0x7520fc: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x7520F8u, 0x752100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752100u;
label_752100:
    // 0x752100: 0xc120878  jal         func_4821E0
label_752104:
    if (ctx->pc == 0x752104u) {
        ctx->pc = 0x752108u;
        goto label_752108;
    }
    ctx->pc = 0x752100u;
    SET_GPR_U32(ctx, 31, 0x752108u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x752100u, 0x752108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752108u;
label_752108:
    // 0x752108: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x752108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_75210c:
    // 0x75210c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x75210cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_752110:
    // 0x752110: 0xc1eed86  jal         func_7BB618
label_752114:
    if (ctx->pc == 0x752114u) {
        ctx->pc = 0x752114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752110u;
        // 0x752114: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752118u;
        goto label_752118;
    }
    ctx->pc = 0x752110u;
    SET_GPR_U32(ctx, 31, 0x752118u);
    ctx->pc = 0x752114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752110u;
    // 0x752114: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x752110u, 0x752118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752118u;
label_752118:
    // 0x752118: 0x10000014  b           . + 4 + (0x14 << 2)
label_75211c:
    if (ctx->pc == 0x75211Cu) {
        ctx->pc = 0x75211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752118u;
        // 0x75211c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752120u;
        goto label_752120;
    }
    ctx->pc = 0x752118u;
    {
        const bool branch_taken_0x752118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752118u;
        // 0x75211c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752118) {
            ctx->pc = 0x75216Cu;
            goto label_75216c;
        }
    }
    ctx->pc = 0x752120u;
label_752120:
    // 0x752120: 0xc115ad6  jal         func_456B58
label_752124:
    if (ctx->pc == 0x752124u) {
        ctx->pc = 0x752128u;
        goto label_752128;
    }
    ctx->pc = 0x752120u;
    SET_GPR_U32(ctx, 31, 0x752128u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x752120u, 0x752128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752128u;
label_752128:
    // 0x752128: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x752128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_75212c:
    // 0x75212c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x75212cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_752130:
    // 0x752130: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x752130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_752134:
    // 0x752134: 0xa0f809  jalr        $a1
label_752138:
    if (ctx->pc == 0x752138u) {
        ctx->pc = 0x752138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752134u;
        // 0x752138: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75213Cu;
        goto label_75213c;
    }
    ctx->pc = 0x752134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x75213Cu);
        ctx->pc = 0x752138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752134u;
        // 0x752138: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752134u, 0x75213Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x75213Cu;
label_75213c:
    // 0x75213c: 0xc0b4ef4  jal         func_2D3BD0
label_752140:
    if (ctx->pc == 0x752140u) {
        ctx->pc = 0x752144u;
        goto label_752144;
    }
    ctx->pc = 0x75213Cu;
    SET_GPR_U32(ctx, 31, 0x752144u);
    ctx->pc = 0x2D3BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3BD0u, 0x75213Cu, 0x752144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752144u;
label_752144:
    // 0x752144: 0x10000009  b           . + 4 + (0x9 << 2)
label_752148:
    if (ctx->pc == 0x752148u) {
        ctx->pc = 0x752148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752144u;
        // 0x752148: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75214Cu;
        goto label_75214c;
    }
    ctx->pc = 0x752144u;
    {
        const bool branch_taken_0x752144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x752148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752144u;
        // 0x752148: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752144) {
            ctx->pc = 0x75216Cu;
            goto label_75216c;
        }
    }
    ctx->pc = 0x75214Cu;
label_75214c:
    // 0x75214c: 0xc115ad6  jal         func_456B58
label_752150:
    if (ctx->pc == 0x752150u) {
        ctx->pc = 0x752154u;
        goto label_752154;
    }
    ctx->pc = 0x75214Cu;
    SET_GPR_U32(ctx, 31, 0x752154u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x75214Cu, 0x752154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752154u;
label_752154:
    // 0x752154: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x752154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_752158:
    // 0x752158: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x752158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_75215c:
    // 0x75215c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x75215cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_752160:
    // 0x752160: 0xa0f809  jalr        $a1
label_752164:
    if (ctx->pc == 0x752164u) {
        ctx->pc = 0x752164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752160u;
        // 0x752164: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752168u;
        goto label_752168;
    }
    ctx->pc = 0x752160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x752168u);
        ctx->pc = 0x752164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752160u;
        // 0x752164: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752160u, 0x752168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x752168u;
label_752168:
    // 0x752168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_75216c:
    // 0x75216c: 0x3e00008  jr          $ra
label_752170:
    if (ctx->pc == 0x752170u) {
        ctx->pc = 0x752170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75216Cu;
        // 0x752170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752174u;
        goto label_752174;
    }
    ctx->pc = 0x75216Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75216Cu;
        // 0x752170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75216Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752174u;
label_752174:
    // 0x752174: 0x0  nop
    ctx->pc = 0x752174u;
    // NOP
label_752178:
    // 0x752178: 0x3e00008  jr          $ra
label_75217c:
    if (ctx->pc == 0x75217Cu) {
        ctx->pc = 0x75217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752178u;
        // 0x75217c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x752180u;
        goto label_fallthrough_0x752178;
    }
    ctx->pc = 0x752178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752178u;
        // 0x75217c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x752178:
    ctx->pc = 0x752180u;
}
