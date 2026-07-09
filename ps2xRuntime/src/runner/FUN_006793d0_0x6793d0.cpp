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

// Function: FUN_006793d0
// Address: 0x6793d0 - 0x679530
void FUN_006793d0_0x6793d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006793d0_0x6793d0");
#endif

    switch (ctx->pc) {
        case 0x6793e4u: goto label_6793e4;
        case 0x6793ecu: goto label_6793ec;
        case 0x679400u: goto label_679400;
        case 0x679414u: goto label_679414;
        case 0x679428u: goto label_679428;
        case 0x67943cu: goto label_67943c;
        case 0x679450u: goto label_679450;
        case 0x679464u: goto label_679464;
        case 0x679478u: goto label_679478;
        case 0x67948cu: goto label_67948c;
        case 0x6794a0u: goto label_6794a0;
        case 0x6794b4u: goto label_6794b4;
        case 0x6794d4u: goto label_6794d4;
        case 0x6794f4u: goto label_6794f4;
        case 0x67951cu: goto label_67951c;
        default: break;
    }

    ctx->pc = 0x6793d0u;

    // 0x6793d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6793d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6793d4: 0xaf84a598  sw          $a0, -0x5A68($gp)
    ctx->pc = 0x6793d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944152), GPR_U32(ctx, 4));
    // 0x6793d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6793d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6793dc: 0xc194b5c  jal         func_652D70
    ctx->pc = 0x6793DCu;
    SET_GPR_U32(ctx, 31, 0x6793E4u);
    ctx->pc = 0x6793E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6793DCu;
    // 0x6793e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652D70u, 0x6793DCu, 0x6793E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6793E4u;
label_6793e4:
    // 0x6793e4: 0xc087c56  jal         func_21F158
    ctx->pc = 0x6793E4u;
    SET_GPR_U32(ctx, 31, 0x6793ECu);
    ctx->pc = 0x21F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F158u, 0x6793E4u, 0x6793ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6793ECu;
label_6793ec:
    // 0x6793ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6793ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6793f0: 0x1460004c  bnez        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x6793F0u;
    {
        const bool branch_taken_0x6793f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6793F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6793F0u;
        // 0x6793f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6793f0) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x6793F8u;
    // 0x6793f8: 0xc0880e4  jal         func_220390
    ctx->pc = 0x6793F8u;
    SET_GPR_U32(ctx, 31, 0x679400u);
    ctx->pc = 0x220390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220390u, 0x6793F8u, 0x679400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679400u;
label_679400:
    // 0x679400: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x679400u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679404: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x679404u;
    {
        const bool branch_taken_0x679404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x679408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679404u;
        // 0x679408: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679404) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x67940Cu;
    // 0x67940c: 0xc088b54  jal         func_222D50
    ctx->pc = 0x67940Cu;
    SET_GPR_U32(ctx, 31, 0x679414u);
    ctx->pc = 0x222D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222D50u, 0x67940Cu, 0x679414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679414u;
label_679414:
    // 0x679414: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x679414u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679418: 0x14600042  bnez        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x679418u;
    {
        const bool branch_taken_0x679418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679418u;
        // 0x67941c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679418) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x679420u;
    // 0x679420: 0xc089416  jal         func_225058
    ctx->pc = 0x679420u;
    SET_GPR_U32(ctx, 31, 0x679428u);
    ctx->pc = 0x225058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225058u, 0x679420u, 0x679428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679428u;
label_679428:
    // 0x679428: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x679428u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67942c: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x67942Cu;
    {
        const bool branch_taken_0x67942c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x679430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67942Cu;
        // 0x679430: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67942c) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x679434u;
    // 0x679434: 0xc19e938  jal         func_67A4E0
    ctx->pc = 0x679434u;
    SET_GPR_U32(ctx, 31, 0x67943Cu);
    ctx->pc = 0x67A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A4E0u, 0x679434u, 0x67943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67943Cu;
label_67943c:
    // 0x67943c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x67943cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679440: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x679440u;
    {
        const bool branch_taken_0x679440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x679444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679440u;
        // 0x679444: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679440) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x679448u;
    // 0x679448: 0xc088762  jal         func_221D88
    ctx->pc = 0x679448u;
    SET_GPR_U32(ctx, 31, 0x679450u);
    ctx->pc = 0x221D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221D88u, 0x679448u, 0x679450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679450u;
label_679450:
    // 0x679450: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x679450u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679454: 0x14600033  bnez        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x679454u;
    {
        const bool branch_taken_0x679454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x679458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679454u;
        // 0x679458: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679454) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x67945Cu;
    // 0x67945c: 0xc08964e  jal         func_225938
    ctx->pc = 0x67945Cu;
    SET_GPR_U32(ctx, 31, 0x679464u);
    ctx->pc = 0x225938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225938u, 0x67945Cu, 0x679464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679464u;
label_679464:
    // 0x679464: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x679464u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679468: 0x1460002e  bnez        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x679468u;
    {
        const bool branch_taken_0x679468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679468u;
        // 0x67946c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679468) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x679470u;
    // 0x679470: 0xc089c2c  jal         func_2270B0
    ctx->pc = 0x679470u;
    SET_GPR_U32(ctx, 31, 0x679478u);
    ctx->pc = 0x2270B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2270B0u, 0x679470u, 0x679478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679478u;
label_679478:
    // 0x679478: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x679478u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67947c: 0x14600029  bnez        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x67947Cu;
    {
        const bool branch_taken_0x67947c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x679480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67947Cu;
        // 0x679480: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67947c) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x679484u;
    // 0x679484: 0xc089eac  jal         func_227AB0
    ctx->pc = 0x679484u;
    SET_GPR_U32(ctx, 31, 0x67948Cu);
    ctx->pc = 0x227AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227AB0u, 0x679484u, 0x67948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67948Cu;
label_67948c:
    // 0x67948c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x67948cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679490: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x679490u;
    {
        const bool branch_taken_0x679490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x679494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679490u;
        // 0x679494: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679490) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x679498u;
    // 0x679498: 0xc19ed40  jal         func_67B500
    ctx->pc = 0x679498u;
    SET_GPR_U32(ctx, 31, 0x6794A0u);
    ctx->pc = 0x67B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B500u, 0x679498u, 0x6794A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6794A0u;
label_6794a0:
    // 0x6794a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6794a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6794a4: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6794A4u;
    {
        const bool branch_taken_0x6794a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6794A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6794A4u;
        // 0x6794a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6794a4) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x6794ACu;
    // 0x6794ac: 0xc19f28e  jal         func_67CA38
    ctx->pc = 0x6794ACu;
    SET_GPR_U32(ctx, 31, 0x6794B4u);
    ctx->pc = 0x67CA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CA38u, 0x6794ACu, 0x6794B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6794B4u;
label_6794b4:
    // 0x6794b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6794b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6794b8: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6794B8u;
    {
        const bool branch_taken_0x6794b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6794BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6794B8u;
        // 0x6794bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6794b8) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x6794C0u;
    // 0x6794c0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6794c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6794c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6794c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6794c8: 0x2786a594  addiu       $a2, $gp, -0x5A6C
    ctx->pc = 0x6794c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944148));
    // 0x6794cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6794CCu;
    SET_GPR_U32(ctx, 31, 0x6794D4u);
    ctx->pc = 0x6794D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6794CCu;
    // 0x6794d0: 0x24a57cb0  addiu       $a1, $a1, 0x7CB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6794CCu, 0x6794D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6794D4u;
label_6794d4:
    // 0x6794d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6794d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6794d8: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6794D8u;
    {
        const bool branch_taken_0x6794d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6794DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6794D8u;
        // 0x6794dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6794d8) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x6794E0u;
    // 0x6794e0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6794e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6794e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6794e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6794e8: 0x2786a596  addiu       $a2, $gp, -0x5A6A
    ctx->pc = 0x6794e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944150));
    // 0x6794ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6794ECu;
    SET_GPR_U32(ctx, 31, 0x6794F4u);
    ctx->pc = 0x6794F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6794ECu;
    // 0x6794f0: 0x24a57cd8  addiu       $a1, $a1, 0x7CD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6794ECu, 0x6794F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6794F4u;
label_6794f4:
    // 0x6794f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6794f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6794f8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6794F8u;
    {
        const bool branch_taken_0x6794f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6794FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6794F8u;
        // 0x6794fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6794f8) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x679500u;
    // 0x679500: 0x9382a596  lbu         $v0, -0x5A6A($gp)
    ctx->pc = 0x679500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944150)));
    // 0x679504: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x679504u;
    {
        const bool branch_taken_0x679504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x679508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679504u;
        // 0x679508: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679504) {
            ctx->pc = 0x679524u;
            goto label_679524;
        }
    }
    ctx->pc = 0x67950Cu;
    // 0x67950c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67950cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679510: 0x24a57d00  addiu       $a1, $a1, 0x7D00
    ctx->pc = 0x679510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32000));
    // 0x679514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679514u;
    SET_GPR_U32(ctx, 31, 0x67951Cu);
    ctx->pc = 0x679518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679514u;
    // 0x679518: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679514u, 0x67951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67951Cu;
label_67951c:
    // 0x67951c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x67951cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x679520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_679524:
    // 0x679524: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x679524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679528: 0x3e00008  jr          $ra
    ctx->pc = 0x679528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679528u;
        // 0x67952c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679530u;
}
