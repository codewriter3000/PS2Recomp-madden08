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

// Function: sub_00628320
// Address: 0x628320 - 0x628978
void sub_00628320_0x628320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00628320_0x628320");
#endif

    switch (ctx->pc) {
        case 0x628348u: goto label_628348;
        case 0x62835cu: goto label_62835c;
        case 0x62836cu: goto label_62836c;
        case 0x628380u: goto label_628380;
        case 0x628394u: goto label_628394;
        case 0x6283acu: goto label_6283ac;
        case 0x6283c0u: goto label_6283c0;
        case 0x6283d8u: goto label_6283d8;
        case 0x628400u: goto label_628400;
        case 0x628428u: goto label_628428;
        case 0x628434u: goto label_628434;
        case 0x628440u: goto label_628440;
        case 0x62844cu: goto label_62844c;
        case 0x6284f8u: goto label_6284f8;
        case 0x628520u: goto label_628520;
        case 0x62854cu: goto label_62854c;
        case 0x628578u: goto label_628578;
        case 0x628590u: goto label_628590;
        case 0x6285acu: goto label_6285ac;
        case 0x6285c8u: goto label_6285c8;
        case 0x6285e8u: goto label_6285e8;
        case 0x628608u: goto label_628608;
        case 0x628684u: goto label_628684;
        case 0x628698u: goto label_628698;
        case 0x6286b0u: goto label_6286b0;
        case 0x6286c8u: goto label_6286c8;
        case 0x62873cu: goto label_62873c;
        case 0x628750u: goto label_628750;
        case 0x628768u: goto label_628768;
        case 0x628780u: goto label_628780;
        case 0x6287e4u: goto label_6287e4;
        case 0x628800u: goto label_628800;
        case 0x62881cu: goto label_62881c;
        case 0x62887cu: goto label_62887c;
        case 0x628898u: goto label_628898;
        case 0x6288b4u: goto label_6288b4;
        default: break;
    }

    ctx->pc = 0x628320u;

label_628320:
    // 0x628320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x628320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x628324: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x628324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628328: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x628328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x62832c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x62832cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x628330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x628334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x628334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628338: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x628338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x62833c: 0x86110010  lh          $s1, 0x10($s0)
    ctx->pc = 0x62833cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628340: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x628340u;
    SET_GPR_U32(ctx, 31, 0x628348u);
    ctx->pc = 0x628344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628340u;
    // 0x628344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x628340u, 0x628348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628348u;
label_628348:
    // 0x628348: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x628348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62834c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62834cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628350: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x628350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628354: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x628354u;
    SET_GPR_U32(ctx, 31, 0x62835Cu);
    ctx->pc = 0x628358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628354u;
    // 0x628358: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x628354u, 0x62835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62835Cu;
label_62835c:
    // 0x62835c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62835cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628360: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x628360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628364: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x628364u;
    SET_GPR_U32(ctx, 31, 0x62836Cu);
    ctx->pc = 0x628368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628364u;
    // 0x628368: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x628364u, 0x62836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62836Cu;
label_62836c:
    // 0x62836c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x62836cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x628370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x628374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628378: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x628378u;
    SET_GPR_U32(ctx, 31, 0x628380u);
    ctx->pc = 0x62837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628378u;
    // 0x62837c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x628378u, 0x628380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628380u;
label_628380:
    // 0x628380: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x628380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628384: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x628384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628388: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x628388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62838c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x62838Cu;
    SET_GPR_U32(ctx, 31, 0x628394u);
    ctx->pc = 0x628390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62838Cu;
    // 0x628390: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x62838Cu, 0x628394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628394u;
label_628394:
    // 0x628394: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628394u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628398: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x628398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62839c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62839cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6283a0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6283a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6283a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6283A4u;
    SET_GPR_U32(ctx, 31, 0x6283ACu);
    ctx->pc = 0x6283A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6283A4u;
    // 0x6283a8: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6283A4u, 0x6283ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6283ACu;
label_6283ac:
    // 0x6283ac: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x6283acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6283b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6283b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6283b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6283b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6283b8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6283B8u;
    SET_GPR_U32(ctx, 31, 0x6283C0u);
    ctx->pc = 0x6283BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6283B8u;
    // 0x6283bc: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6283B8u, 0x6283C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6283C0u;
label_6283c0:
    // 0x6283c0: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x6283c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6283c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6283c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6283c8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x6283c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x6283cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6283ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6283d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6283D0u;
    SET_GPR_U32(ctx, 31, 0x6283D8u);
    ctx->pc = 0x6283D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6283D0u;
    // 0x6283d4: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6283D0u, 0x6283D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6283D8u;
label_6283d8:
    // 0x6283d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6283d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6283dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6283dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6283e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6283e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6283e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6283E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6283E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6283E4u;
        // 0x6283e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6283E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6283ECu;
    // 0x6283ec: 0x0  nop
    ctx->pc = 0x6283ecu;
    // NOP
    // 0x6283f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6283f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6283f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6283f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6283f8: 0xc18a0c8  jal         func_628320
    ctx->pc = 0x6283F8u;
    SET_GPR_U32(ctx, 31, 0x628400u);
    ctx->pc = 0x628320u;
    goto label_628320;
    ctx->pc = 0x628400u;
label_628400:
    // 0x628400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x628400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x628404: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x628404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628408: 0x3e00008  jr          $ra
    ctx->pc = 0x628408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628408u;
        // 0x62840c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628410u;
    // 0x628410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x628410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x628414: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x628414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x628418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x628418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62841c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62841cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628420: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x628420u;
    SET_GPR_U32(ctx, 31, 0x628428u);
    ctx->pc = 0x628424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628420u;
    // 0x628424: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x628420u, 0x628428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628428u;
label_628428:
    // 0x628428: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x628428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62842c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x62842Cu;
    SET_GPR_U32(ctx, 31, 0x628434u);
    ctx->pc = 0x628430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62842Cu;
    // 0x628430: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x62842Cu, 0x628434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628434u;
label_628434:
    // 0x628434: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x628434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x628438: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x628438u;
    SET_GPR_U32(ctx, 31, 0x628440u);
    ctx->pc = 0x62843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628438u;
    // 0x62843c: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x628438u, 0x628440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628440u;
label_628440:
    // 0x628440: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x628440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x628444: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x628444u;
    SET_GPR_U32(ctx, 31, 0x62844Cu);
    ctx->pc = 0x628448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628444u;
    // 0x628448: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x628444u, 0x62844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62844Cu;
label_62844c:
    // 0x62844c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x62844cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x628450: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x628450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628454: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x628454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x628458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x628458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62845c: 0x3e00008  jr          $ra
    ctx->pc = 0x62845Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62845Cu;
        // 0x628460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62845Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628464u;
    // 0x628464: 0x0  nop
    ctx->pc = 0x628464u;
    // NOP
    // 0x628468: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x628468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x62846c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x62846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x628470: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x628470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x628474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x628474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628478: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x628478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x62847c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62847cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628480: 0x1240003f  beqz        $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x628480u;
    {
        const bool branch_taken_0x628480 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x628484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628480u;
        // 0x628484: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628480) {
            ctx->pc = 0x628580u;
            goto label_628580;
        }
    }
    ctx->pc = 0x628488u;
    // 0x628488: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x628488u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x62848c: 0x86440010  lh          $a0, 0x10($s2)
    ctx->pc = 0x62848cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x628490: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x628490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628494: 0x92470012  lbu         $a3, 0x12($s2)
    ctx->pc = 0x628494u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x628498: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x628498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x62849c: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x62849cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x6284a0: 0x92440013  lbu         $a0, 0x13($s2)
    ctx->pc = 0x6284a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x6284a4: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x6284a4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6284a8: 0x92050013  lbu         $a1, 0x13($s0)
    ctx->pc = 0x6284a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x6284ac: 0x671826  xor         $v1, $v1, $a3
    ctx->pc = 0x6284acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 7));
    // 0x6284b0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x6284b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6284b4: 0x82470014  lb          $a3, 0x14($s2)
    ctx->pc = 0x6284b4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6284b8: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x6284b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x6284bc: 0x82020014  lb          $v0, 0x14($s0)
    ctx->pc = 0x6284bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x6284c0: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6284c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6284c4: 0x2238825  or          $s1, $s1, $v1
    ctx->pc = 0x6284c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x6284c8: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x6284c8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6284cc: 0x471026  xor         $v0, $v0, $a3
    ctx->pc = 0x6284ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 7));
    // 0x6284d0: 0x2258825  or          $s1, $s1, $a1
    ctx->pc = 0x6284d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 5));
    // 0x6284d4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6284d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6284d8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6284d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6284dc: 0x2442823  subu        $a1, $s2, $a0
    ctx->pc = 0x6284dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x6284e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6284e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6284e4: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6284e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6284e8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x6284e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x6284ec: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x6284ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6284f0: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x6284F0u;
    SET_GPR_U32(ctx, 31, 0x6284F8u);
    ctx->pc = 0x6284F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6284F0u;
    // 0x6284f4: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x6284F0u, 0x6284F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6284F8u;
label_6284f8:
    // 0x6284f8: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6284f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6284fc: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x6284fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x628500: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x628500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x628504: 0x2442823  subu        $a1, $s2, $a0
    ctx->pc = 0x628504u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x628508: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x628508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62850c: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x62850cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628510: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x628510u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x628514: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x628514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x628518: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x628518u;
    SET_GPR_U32(ctx, 31, 0x628520u);
    ctx->pc = 0x62851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628518u;
    // 0x62851c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x628518u, 0x628520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628520u;
label_628520:
    // 0x628520: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x628520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628524: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x628524u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x628528: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x628528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x62852c: 0x2442823  subu        $a1, $s2, $a0
    ctx->pc = 0x62852cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x628530: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x628530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x628534: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628534u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628538: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x628538u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x62853c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x62853cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x628540: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x628540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x628544: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x628544u;
    SET_GPR_U32(ctx, 31, 0x62854Cu);
    ctx->pc = 0x628548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628544u;
    // 0x628548: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x628544u, 0x62854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62854Cu;
label_62854c:
    // 0x62854c: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x62854cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628550: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x628550u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x628554: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x628554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x628558: 0x2442823  subu        $a1, $s2, $a0
    ctx->pc = 0x628558u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x62855c: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x62855cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628560: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x628560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x628564: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x628564u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x628568: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x628568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x62856c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x62856cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x628570: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x628570u;
    SET_GPR_U32(ctx, 31, 0x628578u);
    ctx->pc = 0x628574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628570u;
    // 0x628574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x628570u, 0x628578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628578u;
label_628578:
    // 0x628578: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x628578u;
    {
        const bool branch_taken_0x628578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628578u;
        // 0x62857c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628578) {
            ctx->pc = 0x62860Cu;
            goto label_62860c;
        }
    }
    ctx->pc = 0x628580u;
label_628580:
    // 0x628580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x628580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628584: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x628584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x628588: 0xc206886  jal         func_81A218
    ctx->pc = 0x628588u;
    SET_GPR_U32(ctx, 31, 0x628590u);
    ctx->pc = 0x62858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628588u;
    // 0x62858c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x628588u, 0x628590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628590u;
label_628590:
    // 0x628590: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x628590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628594: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x628594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628598: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x628598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62859c: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x62859cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6285a0: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x6285a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6285a4: 0xc206886  jal         func_81A218
    ctx->pc = 0x6285A4u;
    SET_GPR_U32(ctx, 31, 0x6285ACu);
    ctx->pc = 0x6285A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6285A4u;
    // 0x6285a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6285A4u, 0x6285ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6285ACu;
label_6285ac:
    // 0x6285ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6285acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6285b0: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6285b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6285b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6285b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6285b8: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x6285b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6285bc: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6285bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6285c0: 0xc206886  jal         func_81A218
    ctx->pc = 0x6285C0u;
    SET_GPR_U32(ctx, 31, 0x6285C8u);
    ctx->pc = 0x6285C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6285C0u;
    // 0x6285c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6285C0u, 0x6285C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6285C8u;
label_6285c8:
    // 0x6285c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6285c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6285cc: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6285ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6285d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6285d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6285d4: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x6285d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6285d8: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6285d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6285dc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x6285dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6285e0: 0xc206886  jal         func_81A218
    ctx->pc = 0x6285E0u;
    SET_GPR_U32(ctx, 31, 0x6285E8u);
    ctx->pc = 0x6285E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6285E0u;
    // 0x6285e4: 0x528c0  sll         $a1, $a1, 3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6285E0u, 0x6285E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6285E8u;
label_6285e8:
    // 0x6285e8: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6285e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6285ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6285ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6285f0: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x6285f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6285f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x6285f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6285f8: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6285f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6285fc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6285fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x628600: 0xc206886  jal         func_81A218
    ctx->pc = 0x628600u;
    SET_GPR_U32(ctx, 31, 0x628608u);
    ctx->pc = 0x628604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628600u;
    // 0x628604: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x628600u, 0x628608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628608u;
label_628608:
    // 0x628608: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x628608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_62860c:
    // 0x62860c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x62860cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628610: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x628610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x628614: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x628614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x628618: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x628618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62861c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62861cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x628620: 0x3e00008  jr          $ra
    ctx->pc = 0x628620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628620u;
        // 0x628624: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628628u;
    // 0x628628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x628628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x62862c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x62862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x628630: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x628630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x628634: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x628634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628638: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x628638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62863c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62863cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x628640: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x628640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x628644: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x628644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x628648: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x628648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x62864c: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x62864cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x628650: 0x6a240017  ldl         $a0, 0x17($s1)
    ctx->pc = 0x628650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x628654: 0x6e240010  ldr         $a0, 0x10($s1)
    ctx->pc = 0x628654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x628658: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x628658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62865c: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x62865cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628660: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x628660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628664: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x628664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628668: 0xb2040017  sdl         $a0, 0x17($s0)
    ctx->pc = 0x628668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62866c: 0xb6040010  sdr         $a0, 0x10($s0)
    ctx->pc = 0x62866cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628670: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x628670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x628674: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x628674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x628678: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x628678u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62867c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x62867Cu;
    SET_GPR_U32(ctx, 31, 0x628684u);
    ctx->pc = 0x628680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62867Cu;
    // 0x628680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x62867Cu, 0x628684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628684u;
label_628684:
    // 0x628684: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x628684u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x628688: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x628688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x62868c: 0x2068021  addu        $s0, $s0, $a2
    ctx->pc = 0x62868cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x628690: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628690u;
    SET_GPR_U32(ctx, 31, 0x628698u);
    ctx->pc = 0x628694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628690u;
    // 0x628694: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628690u, 0x628698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628698u;
label_628698:
    // 0x628698: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x628698u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x62869c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x62869cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6286a0: 0x2068021  addu        $s0, $s0, $a2
    ctx->pc = 0x6286a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x6286a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6286a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6286a8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x6286A8u;
    SET_GPR_U32(ctx, 31, 0x6286B0u);
    ctx->pc = 0x6286ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6286A8u;
    // 0x6286ac: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x6286A8u, 0x6286B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6286B0u;
label_6286b0:
    // 0x6286b0: 0x86260010  lh          $a2, 0x10($s1)
    ctx->pc = 0x6286b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x6286b4: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x6286b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6286b8: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x6286b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x6286bc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x6286bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6286c0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x6286C0u;
    SET_GPR_U32(ctx, 31, 0x6286C8u);
    ctx->pc = 0x6286C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6286C0u;
    // 0x6286c4: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x6286C0u, 0x6286C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6286C8u;
label_6286c8:
    // 0x6286c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6286c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6286cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6286ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6286d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6286d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6286d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6286d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6286d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6286D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6286DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6286D8u;
        // 0x6286dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6286D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6286E0u;
    // 0x6286e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6286e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6286e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6286e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6286e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6286e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6286ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6286ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6286f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6286f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6286f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6286f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6286f8: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x6286f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6286fc: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x6286fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x628700: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x628700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x628704: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x628704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x628708: 0x6a240017  ldl         $a0, 0x17($s1)
    ctx->pc = 0x628708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x62870c: 0x6e240010  ldr         $a0, 0x10($s1)
    ctx->pc = 0x62870cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x628710: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x628710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628714: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x628714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628718: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x628718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62871c: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x62871cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628720: 0xb2040017  sdl         $a0, 0x17($s0)
    ctx->pc = 0x628720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628724: 0xb6040010  sdr         $a0, 0x10($s0)
    ctx->pc = 0x628724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628728: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x628728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62872c: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x62872cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x628730: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628730u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628734: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628734u;
    SET_GPR_U32(ctx, 31, 0x62873Cu);
    ctx->pc = 0x628738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628734u;
    // 0x628738: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628734u, 0x62873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62873Cu;
label_62873c:
    // 0x62873c: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x62873cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628740: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x628740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x628744: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x628744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x628748: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628748u;
    SET_GPR_U32(ctx, 31, 0x628750u);
    ctx->pc = 0x62874Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628748u;
    // 0x62874c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628748u, 0x628750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628750u;
label_628750:
    // 0x628750: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628750u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628754: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x628754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x628758: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x628758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x62875c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62875cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628760: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628760u;
    SET_GPR_U32(ctx, 31, 0x628768u);
    ctx->pc = 0x628764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628760u;
    // 0x628764: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628760u, 0x628768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628768u;
label_628768:
    // 0x628768: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628768u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x62876c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x62876cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x628770: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x628770u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x628774: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x628774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x628778: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x628778u;
    SET_GPR_U32(ctx, 31, 0x628780u);
    ctx->pc = 0x62877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628778u;
    // 0x62877c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x628778u, 0x628780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628780u;
label_628780:
    // 0x628780: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x628780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x628784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x628784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x628788: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x628788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62878c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62878cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x628790: 0x3e00008  jr          $ra
    ctx->pc = 0x628790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628790u;
        // 0x628794: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628798u;
    // 0x628798: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62879c: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x62879cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6287a0: 0x24620018  addiu       $v0, $v1, 0x18
    ctx->pc = 0x6287a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x6287a4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x6287a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6287a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6287a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6287ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6287acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6287b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6287b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6287b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6287B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6287B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6287B4u;
        // 0x6287b8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6287B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6287BCu;
    // 0x6287bc: 0x0  nop
    ctx->pc = 0x6287bcu;
    // NOP
    // 0x6287c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6287c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6287c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6287c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6287c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6287c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6287cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6287ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6287d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6287d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6287d4: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x6287d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x6287d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6287d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6287dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6287DCu;
    SET_GPR_U32(ctx, 31, 0x6287E4u);
    ctx->pc = 0x6287E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6287DCu;
    // 0x6287e0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6287DCu, 0x6287E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6287E4u;
label_6287e4:
    // 0x6287e4: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x6287e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6287e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6287e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6287ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6287ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6287f0: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6287f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6287f4: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6287f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6287f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6287F8u;
    SET_GPR_U32(ctx, 31, 0x628800u);
    ctx->pc = 0x6287FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6287F8u;
    // 0x6287fc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6287F8u, 0x628800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628800u;
label_628800:
    // 0x628800: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x628800u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x628804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x628804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628808: 0xc45401b0  lwc1        $f20, 0x1B0($v0)
    ctx->pc = 0x628808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62880c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x62880cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x628810: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x628810u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x628814: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628814u;
    SET_GPR_U32(ctx, 31, 0x62881Cu);
    ctx->pc = 0x628818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628814u;
    // 0x628818: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628814u, 0x62881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62881Cu;
label_62881c:
    // 0x62881c: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x62881cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628820: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x628820u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x628824: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x628824u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x628828: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x628828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62882c: 0x0  nop
    ctx->pc = 0x62882cu;
    // NOP
    // 0x628830: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x628830u;
    {
        const bool branch_taken_0x628830 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x628834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628830u;
        // 0x628834: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628830) {
            ctx->pc = 0x62883Cu;
            goto label_62883c;
        }
    }
    ctx->pc = 0x628838u;
    // 0x628838: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x628838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62883c:
    // 0x62883c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x62883cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x628840: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x628840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x628844: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x628844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x628848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x628848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62884c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x62884cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x628850: 0x3e00008  jr          $ra
    ctx->pc = 0x628850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628850u;
        // 0x628854: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628858u;
    // 0x628858: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x628858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x62885c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x62885cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x628860: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x628860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x628864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x628864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628868: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x628868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x62886c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x62886cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x628870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x628870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x628874: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x628874u;
    SET_GPR_U32(ctx, 31, 0x62887Cu);
    ctx->pc = 0x628878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628874u;
    // 0x628878: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x628874u, 0x62887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62887Cu;
label_62887c:
    // 0x62887c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x62887cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x628880: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x628880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x628884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628888: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x628888u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x62888c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x62888cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x628890: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628890u;
    SET_GPR_U32(ctx, 31, 0x628898u);
    ctx->pc = 0x628894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628890u;
    // 0x628894: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628890u, 0x628898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628898u;
label_628898:
    // 0x628898: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x628898u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x62889c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62889cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6288a0: 0xc45401b4  lwc1        $f20, 0x1B4($v0)
    ctx->pc = 0x6288a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6288a4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6288a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6288a8: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6288a8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6288ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6288ACu;
    SET_GPR_U32(ctx, 31, 0x6288B4u);
    ctx->pc = 0x6288B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6288ACu;
    // 0x6288b0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6288ACu, 0x6288B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6288B4u;
label_6288b4:
    // 0x6288b4: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x6288b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6288b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6288b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6288bc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x6288bcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x6288c0: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x6288c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6288c4: 0x0  nop
    ctx->pc = 0x6288c4u;
    // NOP
    // 0x6288c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x6288C8u;
    {
        const bool branch_taken_0x6288c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6288CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6288C8u;
        // 0x6288cc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6288c8) {
            ctx->pc = 0x6288D4u;
            goto label_6288d4;
        }
    }
    ctx->pc = 0x6288D0u;
    // 0x6288d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6288d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6288d4:
    // 0x6288d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6288d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6288d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6288d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6288dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6288dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6288e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6288e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6288e4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6288e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6288e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6288E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6288ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6288E8u;
        // 0x6288ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6288E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6288F0u;
    // 0x6288f0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x6288f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6288f4: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x6288f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6288f8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x6288f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6288fc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6288fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x628900: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x628900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x628904: 0x0  nop
    ctx->pc = 0x628904u;
    // NOP
    // 0x628908: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x628908u;
    {
        const bool branch_taken_0x628908 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628908u;
        // 0x62890c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628908) {
            ctx->pc = 0x628914u;
            goto label_628914;
        }
    }
    ctx->pc = 0x628910u;
    // 0x628910: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x628910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_628914:
    // 0x628914: 0x3e00008  jr          $ra
    ctx->pc = 0x628914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62891Cu;
    // 0x62891c: 0x0  nop
    ctx->pc = 0x62891cu;
    // NOP
    // 0x628920: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x628920u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x628924: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x628924u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x628928: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x628928u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x62892c: 0x3e00008  jr          $ra
    ctx->pc = 0x62892Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62892Cu;
        // 0x628930: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62892Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628934u;
    // 0x628934: 0x0  nop
    ctx->pc = 0x628934u;
    // NOP
    // 0x628938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x628938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x62893c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x62893cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x628940: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x628940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x628944: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x628944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628948: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x628948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62894c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x62894cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x628950: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x628950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x628954: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x628954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628958: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x628958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62895c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x62895cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x628960: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x628960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x628964: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x628964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x628968: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x628968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62896c: 0x3e00008  jr          $ra
    ctx->pc = 0x62896Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62896Cu;
        // 0x628970: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62896Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628974u;
    // 0x628974: 0x0  nop
    ctx->pc = 0x628974u;
    // NOP
}
