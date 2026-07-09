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

// Function: sub_0055F2F0
// Address: 0x55f2f0 - 0x55f3e0
void sub_0055F2F0_0x55f2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055F2F0_0x55f2f0");
#endif

    switch (ctx->pc) {
        case 0x55f308u: goto label_55f308;
        case 0x55f310u: goto label_55f310;
        case 0x55f318u: goto label_55f318;
        case 0x55f328u: goto label_55f328;
        case 0x55f338u: goto label_55f338;
        case 0x55f360u: goto label_55f360;
        case 0x55f370u: goto label_55f370;
        case 0x55f398u: goto label_55f398;
        case 0x55f3a8u: goto label_55f3a8;
        default: break;
    }

    ctx->pc = 0x55f2f0u;

    // 0x55f2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55f2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55f2f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55f2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55f2f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55f2fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f300: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F300u;
    SET_GPR_U32(ctx, 31, 0x55F308u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F300u, 0x55F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F308u;
label_55f308:
    // 0x55f308: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F308u;
    SET_GPR_U32(ctx, 31, 0x55F310u);
    ctx->pc = 0x55F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F308u;
    // 0x55f30c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F308u, 0x55F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F310u;
label_55f310:
    // 0x55f310: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x55F310u;
    SET_GPR_U32(ctx, 31, 0x55F318u);
    ctx->pc = 0x55F314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F310u;
    // 0x55f314: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x55F310u, 0x55F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F318u;
label_55f318:
    // 0x55f318: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x55F318u;
    {
        const bool branch_taken_0x55f318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F318u;
        // 0x55f31c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f318) {
            ctx->pc = 0x55F3C8u;
            goto label_55f3c8;
        }
    }
    ctx->pc = 0x55F320u;
    // 0x55f320: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F320u;
    SET_GPR_U32(ctx, 31, 0x55F328u);
    ctx->pc = 0x55F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F320u;
    // 0x55f324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F320u, 0x55F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F328u;
label_55f328:
    // 0x55f328: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55F328u;
    {
        const bool branch_taken_0x55f328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f328) {
            ctx->pc = 0x55F358u;
            goto label_55f358;
        }
    }
    ctx->pc = 0x55F330u;
    // 0x55f330: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F330u;
    SET_GPR_U32(ctx, 31, 0x55F338u);
    ctx->pc = 0x55F334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F330u;
    // 0x55f334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F330u, 0x55F338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F338u;
label_55f338:
    // 0x55f338: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55F338u;
    {
        const bool branch_taken_0x55f338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F338u;
        // 0x55f33c: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f338) {
            ctx->pc = 0x55F358u;
            goto label_55f358;
        }
    }
    ctx->pc = 0x55F340u;
    // 0x55f340: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x55f340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55f344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55f344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f348: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x55f348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55f34c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x55f34cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x55f350: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x55F350u;
    {
        const bool branch_taken_0x55f350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F350u;
        // 0x55f354: 0xa3100b  movn        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f350) {
            ctx->pc = 0x55F3C8u;
            goto label_55f3c8;
        }
    }
    ctx->pc = 0x55F358u;
label_55f358:
    // 0x55f358: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F358u;
    SET_GPR_U32(ctx, 31, 0x55F360u);
    ctx->pc = 0x55F35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F358u;
    // 0x55f35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F358u, 0x55F360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F360u;
label_55f360:
    // 0x55f360: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55F360u;
    {
        const bool branch_taken_0x55f360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f360) {
            ctx->pc = 0x55F390u;
            goto label_55f390;
        }
    }
    ctx->pc = 0x55F368u;
    // 0x55f368: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F368u;
    SET_GPR_U32(ctx, 31, 0x55F370u);
    ctx->pc = 0x55F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F368u;
    // 0x55f36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F368u, 0x55F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F370u;
label_55f370:
    // 0x55f370: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55F370u;
    {
        const bool branch_taken_0x55f370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F370u;
        // 0x55f374: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f370) {
            ctx->pc = 0x55F390u;
            goto label_55f390;
        }
    }
    ctx->pc = 0x55F378u;
    // 0x55f378: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x55f378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55f37c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f380: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x55f380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55f384: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x55f384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x55f388: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x55F388u;
    {
        const bool branch_taken_0x55f388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F388u;
        // 0x55f38c: 0xa3100a  movz        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f388) {
            ctx->pc = 0x55F3C8u;
            goto label_55f3c8;
        }
    }
    ctx->pc = 0x55F390u;
label_55f390:
    // 0x55f390: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F390u;
    SET_GPR_U32(ctx, 31, 0x55F398u);
    ctx->pc = 0x55F394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F390u;
    // 0x55f394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F390u, 0x55F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F398u;
label_55f398:
    // 0x55f398: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55F398u;
    {
        const bool branch_taken_0x55f398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F398u;
        // 0x55f39c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f398) {
            ctx->pc = 0x55F3C8u;
            goto label_55f3c8;
        }
    }
    ctx->pc = 0x55F3A0u;
    // 0x55f3a0: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F3A0u;
    SET_GPR_U32(ctx, 31, 0x55F3A8u);
    ctx->pc = 0x55F3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F3A0u;
    // 0x55f3a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F3A0u, 0x55F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F3A8u;
label_55f3a8:
    // 0x55f3a8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x55F3A8u;
    {
        const bool branch_taken_0x55f3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55f3a8) {
            ctx->pc = 0x55F3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55F3A8u;
            // 0x55f3ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55F3C8u;
            goto label_55f3c8;
        }
    }
    ctx->pc = 0x55F3B0u;
    // 0x55f3b0: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55f3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f3b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x55f3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f3b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x55f3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55f3bc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x55f3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55f3c0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x55f3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x55f3c4: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x55f3c4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_55f3c8:
    // 0x55f3c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55f3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55f3cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55f3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x55F3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F3D4u;
        // 0x55f3d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F3DCu;
    // 0x55f3dc: 0x0  nop
    ctx->pc = 0x55f3dcu;
    // NOP
}
