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

// Function: sub_00583330
// Address: 0x583330 - 0x5835e0
void sub_00583330_0x583330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583330_0x583330");
#endif

    switch (ctx->pc) {
        case 0x58335cu: goto label_58335c;
        case 0x583374u: goto label_583374;
        case 0x583384u: goto label_583384;
        case 0x583390u: goto label_583390;
        case 0x5833a8u: goto label_5833a8;
        case 0x5833c0u: goto label_5833c0;
        case 0x5833d8u: goto label_5833d8;
        case 0x583424u: goto label_583424;
        case 0x58342cu: goto label_58342c;
        case 0x583440u: goto label_583440;
        case 0x58345cu: goto label_58345c;
        case 0x583480u: goto label_583480;
        case 0x583490u: goto label_583490;
        case 0x583498u: goto label_583498;
        case 0x5834a0u: goto label_5834a0;
        case 0x5834b4u: goto label_5834b4;
        case 0x5834bcu: goto label_5834bc;
        case 0x583514u: goto label_583514;
        case 0x583530u: goto label_583530;
        case 0x583538u: goto label_583538;
        case 0x583540u: goto label_583540;
        case 0x583548u: goto label_583548;
        case 0x583550u: goto label_583550;
        case 0x583558u: goto label_583558;
        case 0x583578u: goto label_583578;
        case 0x583580u: goto label_583580;
        case 0x583588u: goto label_583588;
        case 0x583590u: goto label_583590;
        case 0x583598u: goto label_583598;
        case 0x5835acu: goto label_5835ac;
        case 0x5835b4u: goto label_5835b4;
        case 0x5835bcu: goto label_5835bc;
        case 0x5835c4u: goto label_5835c4;
        case 0x5835ccu: goto label_5835cc;
        default: break;
    }

    ctx->pc = 0x583330u;

label_583330:
    // 0x583330: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x583330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x583334: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x583334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x583338: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x583338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58333c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x58333cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x583340: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x583340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x583344: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x583344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583348: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x583348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58334c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58334cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583354: 0xc160c36  jal         func_5830D8
    ctx->pc = 0x583354u;
    SET_GPR_U32(ctx, 31, 0x58335Cu);
    ctx->pc = 0x583358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583354u;
    // 0x583358: 0x261106d0  addiu       $s1, $s0, 0x6D0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5830D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5830D8u, 0x583354u, 0x58335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58335Cu;
label_58335c:
    // 0x58335c: 0x26120720  addiu       $s2, $s0, 0x720
    ctx->pc = 0x58335cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x583360: 0xae0201b0  sw          $v0, 0x1B0($s0)
    ctx->pc = 0x583360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 2));
    // 0x583364: 0x260401c0  addiu       $a0, $s0, 0x1C0
    ctx->pc = 0x583364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x583368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x583368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58336c: 0xc1ecbdc  jal         func_7B2F70
    ctx->pc = 0x58336Cu;
    SET_GPR_U32(ctx, 31, 0x583374u);
    ctx->pc = 0x583370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58336Cu;
    // 0x583370: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F70u, 0x58336Cu, 0x583374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583374u;
label_583374:
    // 0x583374: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x583374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x583378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58337c: 0xc204472  jal         func_8111C8
    ctx->pc = 0x58337Cu;
    SET_GPR_U32(ctx, 31, 0x583384u);
    ctx->pc = 0x583380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58337Cu;
    // 0x583380: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x58337Cu, 0x583384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583384u;
label_583384:
    // 0x583384: 0x8e050064  lw          $a1, 0x64($s0)
    ctx->pc = 0x583384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x583388: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x583388u;
    SET_GPR_U32(ctx, 31, 0x583390u);
    ctx->pc = 0x58338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583388u;
    // 0x58338c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x583388u, 0x583390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583390u;
label_583390:
    // 0x583390: 0x260401d8  addiu       $a0, $s0, 0x1D8
    ctx->pc = 0x583390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 472));
    // 0x583394: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x583394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583398: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x583398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58339c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x58339cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5833a0: 0xc160c6c  jal         func_5831B0
    ctx->pc = 0x5833A0u;
    SET_GPR_U32(ctx, 31, 0x5833A8u);
    ctx->pc = 0x5833A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5833A0u;
    // 0x5833a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5831B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5831B0u, 0x5833A0u, 0x5833A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5833A8u;
label_5833a8:
    // 0x5833a8: 0x260402ac  addiu       $a0, $s0, 0x2AC
    ctx->pc = 0x5833a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 684));
    // 0x5833ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5833acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5833b0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5833b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5833b4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5833b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5833b8: 0xc160c6c  jal         func_5831B0
    ctx->pc = 0x5833B8u;
    SET_GPR_U32(ctx, 31, 0x5833C0u);
    ctx->pc = 0x5833BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5833B8u;
    // 0x5833bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5831B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5831B0u, 0x5833B8u, 0x5833C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5833C0u;
label_5833c0:
    // 0x5833c0: 0x26040380  addiu       $a0, $s0, 0x380
    ctx->pc = 0x5833c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
    // 0x5833c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5833c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5833c8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5833c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5833cc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5833ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5833d0: 0xc160c6c  jal         func_5831B0
    ctx->pc = 0x5833D0u;
    SET_GPR_U32(ctx, 31, 0x5833D8u);
    ctx->pc = 0x5833D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5833D0u;
    // 0x5833d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5831B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5831B0u, 0x5833D0u, 0x5833D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5833D8u;
label_5833d8:
    // 0x5833d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5833d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5833dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5833dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5833e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5833e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5833e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5833e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5833e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5833e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5833ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5833ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5833F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5833ECu;
        // 0x5833f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5833ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5833F4u;
    // 0x5833f4: 0x0  nop
    ctx->pc = 0x5833f4u;
    // NOP
    // 0x5833f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5833f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5833fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5833fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x583400: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x583400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x583404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x583404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583408: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x583408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x58340c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58340cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583410: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x583410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x583414: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x583414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x583418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58341c: 0xc162400  jal         func_589000
    ctx->pc = 0x58341Cu;
    SET_GPR_U32(ctx, 31, 0x583424u);
    ctx->pc = 0x583420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58341Cu;
    // 0x583420: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x58341Cu, 0x583424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583424u;
label_583424:
    // 0x583424: 0xc162e42  jal         func_58B908
    ctx->pc = 0x583424u;
    SET_GPR_U32(ctx, 31, 0x58342Cu);
    ctx->pc = 0x583428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583424u;
    // 0x583428: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B908u, 0x583424u, 0x58342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58342Cu;
label_58342c:
    // 0x58342c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x58342cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583430: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x583430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583434: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x583434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583438: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x583438u;
    SET_GPR_U32(ctx, 31, 0x583440u);
    ctx->pc = 0x58343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583438u;
    // 0x58343c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x583438u, 0x583440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583440u;
label_583440:
    // 0x583440: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x583440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x583444: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x583444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x583448: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x583448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58344c: 0x34420810  ori         $v0, $v0, 0x810
    ctx->pc = 0x58344cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2064);
    // 0x583450: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x583450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x583454: 0xc160ee8  jal         func_583BA0
    ctx->pc = 0x583454u;
    SET_GPR_U32(ctx, 31, 0x58345Cu);
    ctx->pc = 0x583458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583454u;
    // 0x583458: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583BA0u, 0x583454u, 0x58345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58345Cu;
label_58345c:
    // 0x58345c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x58345cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x583460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x583460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583464: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x583464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x583468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x583468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58346c: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x58346cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x583470: 0xe6000750  swc1        $f0, 0x750($s0)
    ctx->pc = 0x583470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1872), bits); }
    // 0x583474: 0xae140754  sw          $s4, 0x754($s0)
    ctx->pc = 0x583474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1876), GPR_U32(ctx, 20));
    // 0x583478: 0xc160ccc  jal         func_583330
    ctx->pc = 0x583478u;
    SET_GPR_U32(ctx, 31, 0x583480u);
    ctx->pc = 0x58347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583478u;
    // 0x58347c: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583330u;
    goto label_583330;
    ctx->pc = 0x583480u;
label_583480:
    // 0x583480: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x583480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x583484: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x583484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583488: 0xc160c88  jal         func_583220
    ctx->pc = 0x583488u;
    SET_GPR_U32(ctx, 31, 0x583490u);
    ctx->pc = 0x58348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583488u;
    // 0x58348c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583220u, 0x583488u, 0x583490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583490u;
label_583490:
    // 0x583490: 0xc160c5a  jal         func_583168
    ctx->pc = 0x583490u;
    SET_GPR_U32(ctx, 31, 0x583498u);
    ctx->pc = 0x583494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583490u;
    // 0x583494: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583168u, 0x583490u, 0x583498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583498u;
label_583498:
    // 0x583498: 0xc160c36  jal         func_5830D8
    ctx->pc = 0x583498u;
    SET_GPR_U32(ctx, 31, 0x5834A0u);
    ctx->pc = 0x58349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583498u;
    // 0x58349c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5830D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5830D8u, 0x583498u, 0x5834A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5834A0u;
label_5834a0:
    // 0x5834a0: 0xae0201b4  sw          $v0, 0x1B4($s0)
    ctx->pc = 0x5834a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 2));
    // 0x5834a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5834a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5834a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834ac: 0xc1de5c6  jal         func_779718
    ctx->pc = 0x5834ACu;
    SET_GPR_U32(ctx, 31, 0x5834B4u);
    ctx->pc = 0x5834B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5834ACu;
    // 0x5834b0: 0x26050454  addiu       $a1, $s0, 0x454 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779718u, 0x5834ACu, 0x5834B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5834B4u;
label_5834b4:
    // 0x5834b4: 0xc1de62a  jal         func_7798A8
    ctx->pc = 0x5834B4u;
    SET_GPR_U32(ctx, 31, 0x5834BCu);
    ctx->pc = 0x5834B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5834B4u;
    // 0x5834b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7798A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7798A8u, 0x5834B4u, 0x5834BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5834BCu;
label_5834bc:
    // 0x5834bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5834bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5834c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5834c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5834c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5834c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5834c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5834c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5834cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5834ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5834d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5834d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5834d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5834D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5834D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5834D4u;
        // 0x5834d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5834D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5834DCu;
    // 0x5834dc: 0x0  nop
    ctx->pc = 0x5834dcu;
    // NOP
    // 0x5834e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5834e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5834e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5834e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5834e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5834ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5834ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5834f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5834f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5834f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834f8: 0x263001c0  addiu       $s0, $s1, 0x1C0
    ctx->pc = 0x5834f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    // 0x5834fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5834fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x583500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583504: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x583504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583508: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x583508u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58350c: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x58350Cu;
    SET_GPR_U32(ctx, 31, 0x583514u);
    ctx->pc = 0x583510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58350Cu;
    // 0x583510: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x58350Cu, 0x583514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583514u;
label_583514:
    // 0x583514: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x583514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583518: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x583518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58351c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58351cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583520: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x583520u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583524: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x583524u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583528: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x583528u;
    SET_GPR_U32(ctx, 31, 0x583530u);
    ctx->pc = 0x58352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583528u;
    // 0x58352c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x583528u, 0x583530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583530u;
label_583530:
    // 0x583530: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x583530u;
    SET_GPR_U32(ctx, 31, 0x583538u);
    ctx->pc = 0x583534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583530u;
    // 0x583534: 0x262406d0  addiu       $a0, $s1, 0x6D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x583530u, 0x583538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583538u;
label_583538:
    // 0x583538: 0xc205064  jal         func_814190
    ctx->pc = 0x583538u;
    SET_GPR_U32(ctx, 31, 0x583540u);
    ctx->pc = 0x58353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583538u;
    // 0x58353c: 0x26240720  addiu       $a0, $s1, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x583538u, 0x583540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583540u;
label_583540:
    // 0x583540: 0xc20541e  jal         func_815078
    ctx->pc = 0x583540u;
    SET_GPR_U32(ctx, 31, 0x583548u);
    ctx->pc = 0x583544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583540u;
    // 0x583544: 0x262401d8  addiu       $a0, $s1, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583540u, 0x583548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583548u;
label_583548:
    // 0x583548: 0xc20541e  jal         func_815078
    ctx->pc = 0x583548u;
    SET_GPR_U32(ctx, 31, 0x583550u);
    ctx->pc = 0x58354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583548u;
    // 0x58354c: 0x262402ac  addiu       $a0, $s1, 0x2AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583548u, 0x583550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583550u;
label_583550:
    // 0x583550: 0xc20541e  jal         func_815078
    ctx->pc = 0x583550u;
    SET_GPR_U32(ctx, 31, 0x583558u);
    ctx->pc = 0x583554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583550u;
    // 0x583554: 0x26240380  addiu       $a0, $s1, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583550u, 0x583558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583558u;
label_583558:
    // 0x583558: 0x8e2201b8  lw          $v0, 0x1B8($s1)
    ctx->pc = 0x583558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
    // 0x58355c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x58355Cu;
    {
        const bool branch_taken_0x58355c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58355c) {
            ctx->pc = 0x583560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58355Cu;
            // 0x583560: 0x8e2201b4  lw          $v0, 0x1B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58359Cu;
            goto label_58359c;
        }
    }
    ctx->pc = 0x583564u;
    // 0x583564: 0x8e2201bc  lw          $v0, 0x1BC($s1)
    ctx->pc = 0x583564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
    // 0x583568: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x583568u;
    {
        const bool branch_taken_0x583568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x583568) {
            ctx->pc = 0x58356Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583568u;
            // 0x58356c: 0x8e2201b4  lw          $v0, 0x1B4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58359Cu;
            goto label_58359c;
        }
    }
    ctx->pc = 0x583570u;
    // 0x583570: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x583570u;
    SET_GPR_U32(ctx, 31, 0x583578u);
    ctx->pc = 0x583574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583570u;
    // 0x583574: 0x262406f8  addiu       $a0, $s1, 0x6F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x583570u, 0x583578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583578u;
label_583578:
    // 0x583578: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x583578u;
    SET_GPR_U32(ctx, 31, 0x583580u);
    ctx->pc = 0x58357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583578u;
    // 0x58357c: 0x2624070c  addiu       $a0, $s1, 0x70C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1804));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x583578u, 0x583580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583580u;
label_583580:
    // 0x583580: 0xc205064  jal         func_814190
    ctx->pc = 0x583580u;
    SET_GPR_U32(ctx, 31, 0x583588u);
    ctx->pc = 0x583584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583580u;
    // 0x583584: 0x26240740  addiu       $a0, $s1, 0x740 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x583580u, 0x583588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583588u;
label_583588:
    // 0x583588: 0xc20541e  jal         func_815078
    ctx->pc = 0x583588u;
    SET_GPR_U32(ctx, 31, 0x583590u);
    ctx->pc = 0x58358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583588u;
    // 0x58358c: 0x26240528  addiu       $a0, $s1, 0x528 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583588u, 0x583590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583590u;
label_583590:
    // 0x583590: 0xc20541e  jal         func_815078
    ctx->pc = 0x583590u;
    SET_GPR_U32(ctx, 31, 0x583598u);
    ctx->pc = 0x583594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583590u;
    // 0x583594: 0x262405fc  addiu       $a0, $s1, 0x5FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x583590u, 0x583598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583598u;
label_583598:
    // 0x583598: 0x8e2201b4  lw          $v0, 0x1B4($s1)
    ctx->pc = 0x583598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
label_58359c:
    // 0x58359c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58359Cu;
    {
        const bool branch_taken_0x58359c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58359c) {
            ctx->pc = 0x5835C4u;
            goto label_5835c4;
        }
    }
    ctx->pc = 0x5835A4u;
    // 0x5835a4: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x5835A4u;
    SET_GPR_U32(ctx, 31, 0x5835ACu);
    ctx->pc = 0x5835A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835A4u;
    // 0x5835a8: 0x262406e4  addiu       $a0, $s1, 0x6E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x5835A4u, 0x5835ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835ACu;
label_5835ac:
    // 0x5835ac: 0xc205064  jal         func_814190
    ctx->pc = 0x5835ACu;
    SET_GPR_U32(ctx, 31, 0x5835B4u);
    ctx->pc = 0x5835B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835ACu;
    // 0x5835b0: 0x26240730  addiu       $a0, $s1, 0x730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x5835ACu, 0x5835B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835B4u;
label_5835b4:
    // 0x5835b4: 0xc20541e  jal         func_815078
    ctx->pc = 0x5835B4u;
    SET_GPR_U32(ctx, 31, 0x5835BCu);
    ctx->pc = 0x5835B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835B4u;
    // 0x5835b8: 0x26240454  addiu       $a0, $s1, 0x454 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x5835B4u, 0x5835BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835BCu;
label_5835bc:
    // 0x5835bc: 0xc205390  jal         func_814E40
    ctx->pc = 0x5835BCu;
    SET_GPR_U32(ctx, 31, 0x5835C4u);
    ctx->pc = 0x5835C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835BCu;
    // 0x5835c0: 0x26240110  addiu       $a0, $s1, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814E40u, 0x5835BCu, 0x5835C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835C4u;
label_5835c4:
    // 0x5835c4: 0xc1607de  jal         func_581F78
    ctx->pc = 0x5835C4u;
    SET_GPR_U32(ctx, 31, 0x5835CCu);
    ctx->pc = 0x5835C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5835C4u;
    // 0x5835c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x5835C4u, 0x5835CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5835CCu;
label_5835cc:
    // 0x5835cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5835ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5835d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5835d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5835d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5835d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5835d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5835D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5835DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5835D8u;
        // 0x5835dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5835D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5835E0u;
}
