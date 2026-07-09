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

// Function: FUN_005f9240
// Address: 0x5f9240 - 0x5f9424
void FUN_005f9240_0x5f9240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9240_0x5f9240");
#endif

    switch (ctx->pc) {
        case 0x5f9260u: goto label_5f9260;
        case 0x5f9270u: goto label_5f9270;
        case 0x5f9280u: goto label_5f9280;
        case 0x5f928cu: goto label_5f928c;
        case 0x5f92a0u: goto label_5f92a0;
        case 0x5f92acu: goto label_5f92ac;
        case 0x5f92bcu: goto label_5f92bc;
        case 0x5f92c8u: goto label_5f92c8;
        case 0x5f92d0u: goto label_5f92d0;
        case 0x5f92dcu: goto label_5f92dc;
        case 0x5f92f0u: goto label_5f92f0;
        case 0x5f92fcu: goto label_5f92fc;
        case 0x5f9304u: goto label_5f9304;
        case 0x5f930cu: goto label_5f930c;
        case 0x5f9358u: goto label_5f9358;
        case 0x5f9360u: goto label_5f9360;
        case 0x5f9370u: goto label_5f9370;
        case 0x5f9378u: goto label_5f9378;
        case 0x5f9380u: goto label_5f9380;
        case 0x5f938cu: goto label_5f938c;
        case 0x5f93a0u: goto label_5f93a0;
        case 0x5f93a8u: goto label_5f93a8;
        case 0x5f93c0u: goto label_5f93c0;
        case 0x5f93d0u: goto label_5f93d0;
        case 0x5f93d8u: goto label_5f93d8;
        case 0x5f93e0u: goto label_5f93e0;
        case 0x5f93e8u: goto label_5f93e8;
        case 0x5f93f4u: goto label_5f93f4;
        case 0x5f93fcu: goto label_5f93fc;
        case 0x5f9404u: goto label_5f9404;
        case 0x5f940cu: goto label_5f940c;
        default: break;
    }

    ctx->pc = 0x5f9240u;

    // 0x5f9240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5f9240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5f9244: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5f9244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5f9248: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5f9248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5f924c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5f924cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9250: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5f9250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5f9254: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5f9254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5f9258: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F9258u;
    SET_GPR_U32(ctx, 31, 0x5F9260u);
    ctx->pc = 0x5F925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9258u;
    // 0x5f925c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F9258u, 0x5F9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9260u;
label_5f9260:
    // 0x5f9260: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f9260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f9264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9268: 0xc147406  jal         func_51D018
    ctx->pc = 0x5F9268u;
    SET_GPR_U32(ctx, 31, 0x5F9270u);
    ctx->pc = 0x5F926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9268u;
    // 0x5f926c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5F9268u, 0x5F9270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9270u;
label_5f9270:
    // 0x5f9270: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5f9270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5f9274: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5f9274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5f9278: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F9278u;
    SET_GPR_U32(ctx, 31, 0x5F9280u);
    ctx->pc = 0x5F927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9278u;
    // 0x5f927c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F9278u, 0x5F9280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9280u;
label_5f9280:
    // 0x5f9280: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5f9280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9284: 0xc147514  jal         func_51D450
    ctx->pc = 0x5F9284u;
    SET_GPR_U32(ctx, 31, 0x5F928Cu);
    ctx->pc = 0x5F9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9284u;
    // 0x5f9288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x5F9284u, 0x5F928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F928Cu;
label_5f928c:
    // 0x5f928c: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x5f928cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x5f9290: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5f9290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5f9294: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5f9294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5f9298: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5F9298u;
    SET_GPR_U32(ctx, 31, 0x5F92A0u);
    ctx->pc = 0x5F929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9298u;
    // 0x5f929c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5F9298u, 0x5F92A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92A0u;
label_5f92a0:
    // 0x5f92a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f92a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f92a4: 0xc148036  jal         func_5200D8
    ctx->pc = 0x5F92A4u;
    SET_GPR_U32(ctx, 31, 0x5F92ACu);
    ctx->pc = 0x5F92A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92A4u;
    // 0x5f92a8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x5F92A4u, 0x5F92ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92ACu;
label_5f92ac:
    // 0x5f92ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f92acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f92b0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x5f92b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x5f92b4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5F92B4u;
    SET_GPR_U32(ctx, 31, 0x5F92BCu);
    ctx->pc = 0x5F92B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92B4u;
    // 0x5f92b8: 0xa222001c  sb          $v0, 0x1C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5F92B4u, 0x5F92BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92BCu;
label_5f92bc:
    // 0x5f92bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F92BCu;
    {
        const bool branch_taken_0x5f92bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F92BCu;
        // 0x5f92c0: 0x3c120090  lui         $s2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f92bc) {
            ctx->pc = 0x5F92D4u;
            goto label_5f92d4;
        }
    }
    ctx->pc = 0x5F92C4u;
    // 0x5f92c4: 0x0  nop
    ctx->pc = 0x5f92c4u;
    // NOP
label_5f92c8:
    // 0x5f92c8: 0xc179dd6  jal         func_5E7758
    ctx->pc = 0x5F92C8u;
    SET_GPR_U32(ctx, 31, 0x5F92D0u);
    ctx->pc = 0x5F92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92C8u;
    // 0x5f92cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7758u, 0x5F92C8u, 0x5F92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92D0u;
label_5f92d0:
    // 0x5f92d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5f92d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5f92d4:
    // 0x5f92d4: 0xc179d5c  jal         func_5E7570
    ctx->pc = 0x5F92D4u;
    SET_GPR_U32(ctx, 31, 0x5F92DCu);
    ctx->pc = 0x5E7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7570u, 0x5F92D4u, 0x5F92DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92DCu;
label_5f92dc:
    // 0x5f92dc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5f92dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5f92e0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5F92E0u;
    {
        const bool branch_taken_0x5f92e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F92E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F92E0u;
        // 0x5f92e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f92e0) {
            ctx->pc = 0x5F92C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f92c8;
        }
    }
    ctx->pc = 0x5F92E8u;
    // 0x5f92e8: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F92E8u;
    SET_GPR_U32(ctx, 31, 0x5F92F0u);
    ctx->pc = 0x5F92ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92E8u;
    // 0x5f92ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F92E8u, 0x5F92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92F0u;
label_5f92f0:
    // 0x5f92f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f92f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f92f4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F92F4u;
    SET_GPR_U32(ctx, 31, 0x5F92FCu);
    ctx->pc = 0x5F92F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92F4u;
    // 0x5f92f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F92F4u, 0x5F92FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F92FCu;
label_5f92fc:
    // 0x5f92fc: 0xc10f684  jal         func_43DA10
    ctx->pc = 0x5F92FCu;
    SET_GPR_U32(ctx, 31, 0x5F9304u);
    ctx->pc = 0x5F9300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F92FCu;
    // 0x5f9300: 0x264471b8  addiu       $a0, $s2, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA10u, 0x5F92FCu, 0x5F9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9304u;
label_5f9304:
    // 0x5f9304: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F9304u;
    SET_GPR_U32(ctx, 31, 0x5F930Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F9304u, 0x5F930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F930Cu;
label_5f930c:
    // 0x5f930c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5F930Cu;
    {
        const bool branch_taken_0x5f930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f930c) {
            ctx->pc = 0x5F93C8u;
            goto label_5f93c8;
        }
    }
    ctx->pc = 0x5F9314u;
    // 0x5f9314: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x5f9314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5f9318: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x5f9318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5f931c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f931cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f9320: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f9320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f9324: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5f9324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5f9328: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f9328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f932c: 0x2c630032  sltiu       $v1, $v1, 0x32
    ctx->pc = 0x5f932cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5f9330: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5F9330u;
    {
        const bool branch_taken_0x5f9330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F9334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9330u;
        // 0x5f9334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9330) {
            ctx->pc = 0x5F9368u;
            goto label_5f9368;
        }
    }
    ctx->pc = 0x5F9338u;
    // 0x5f9338: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x5f9338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5f933c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F933Cu;
    {
        const bool branch_taken_0x5f933c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f933c) {
            ctx->pc = 0x5F9350u;
            goto label_5f9350;
        }
    }
    ctx->pc = 0x5F9344u;
    // 0x5f9344: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5f9344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5f9348: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5f9348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5f934c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5f934cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5f9350:
    // 0x5f9350: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F9350u;
    SET_GPR_U32(ctx, 31, 0x5F9358u);
    ctx->pc = 0x5F9354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9350u;
    // 0x5f9354: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F9350u, 0x5F9358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9358u;
label_5f9358:
    // 0x5f9358: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5F9358u;
    SET_GPR_U32(ctx, 31, 0x5F9360u);
    ctx->pc = 0x5F935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9358u;
    // 0x5f935c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5F9358u, 0x5F9360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9360u;
label_5f9360:
    // 0x5f9360: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5F9360u;
    {
        const bool branch_taken_0x5f9360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f9360) {
            ctx->pc = 0x5F9404u;
            goto label_5f9404;
        }
    }
    ctx->pc = 0x5F9368u;
label_5f9368:
    // 0x5f9368: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F9368u;
    SET_GPR_U32(ctx, 31, 0x5F9370u);
    ctx->pc = 0x5F936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9368u;
    // 0x5f936c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F9368u, 0x5F9370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9370u;
label_5f9370:
    // 0x5f9370: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5f9370u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f9374: 0x0  nop
    ctx->pc = 0x5f9374u;
    // NOP
label_5f9378:
    // 0x5f9378: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F9378u;
    SET_GPR_U32(ctx, 31, 0x5F9380u);
    ctx->pc = 0x5F937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9378u;
    // 0x5f937c: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F9378u, 0x5F9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9380u;
label_5f9380:
    // 0x5f9380: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f9380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f9384: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F9384u;
    SET_GPR_U32(ctx, 31, 0x5F938Cu);
    ctx->pc = 0x5F9388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9384u;
    // 0x5f9388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F9384u, 0x5F938Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F938Cu;
label_5f938c:
    // 0x5f938c: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5f938cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5f9390: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F9390u;
    {
        const bool branch_taken_0x5f9390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5F9394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9390u;
        // 0x5f9394: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9390) {
            ctx->pc = 0x5F93A8u;
            goto label_5f93a8;
        }
    }
    ctx->pc = 0x5F9398u;
    // 0x5f9398: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F9398u;
    SET_GPR_U32(ctx, 31, 0x5F93A0u);
    ctx->pc = 0x5F939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F9398u;
    // 0x5f939c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F9398u, 0x5F93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93A0u;
label_5f93a0:
    // 0x5f93a0: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x5F93A0u;
    SET_GPR_U32(ctx, 31, 0x5F93A8u);
    ctx->pc = 0x5F93A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93A0u;
    // 0x5f93a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x5F93A0u, 0x5F93A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93A8u;
label_5f93a8:
    // 0x5f93a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5f93a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5f93ac: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5f93acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f93b0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5F93B0u;
    {
        const bool branch_taken_0x5f93b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f93b0) {
            ctx->pc = 0x5F9378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f9378;
        }
    }
    ctx->pc = 0x5F93B8u;
    // 0x5f93b8: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5F93B8u;
    SET_GPR_U32(ctx, 31, 0x5F93C0u);
    ctx->pc = 0x5F93BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93B8u;
    // 0x5f93bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5F93B8u, 0x5F93C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93C0u;
label_5f93c0:
    // 0x5f93c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5F93C0u;
    {
        const bool branch_taken_0x5f93c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f93c0) {
            ctx->pc = 0x5F9404u;
            goto label_5f9404;
        }
    }
    ctx->pc = 0x5F93C8u;
label_5f93c8:
    // 0x5f93c8: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F93C8u;
    SET_GPR_U32(ctx, 31, 0x5F93D0u);
    ctx->pc = 0x5F93CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93C8u;
    // 0x5f93cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F93C8u, 0x5F93D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93D0u;
label_5f93d0:
    // 0x5f93d0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F93D0u;
    SET_GPR_U32(ctx, 31, 0x5F93D8u);
    ctx->pc = 0x5F93D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93D0u;
    // 0x5f93d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F93D0u, 0x5F93D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93D8u;
label_5f93d8:
    // 0x5f93d8: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5F93D8u;
    SET_GPR_U32(ctx, 31, 0x5F93E0u);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5F93D8u, 0x5F93E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93E0u;
label_5f93e0:
    // 0x5f93e0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5F93E0u;
    SET_GPR_U32(ctx, 31, 0x5F93E8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5F93E0u, 0x5F93E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93E8u;
label_5f93e8:
    // 0x5f93e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5f93e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f93ec: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5F93ECu;
    SET_GPR_U32(ctx, 31, 0x5F93F4u);
    ctx->pc = 0x5F93F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93ECu;
    // 0x5f93f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5F93ECu, 0x5F93F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93F4u;
label_5f93f4:
    // 0x5f93f4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5F93F4u;
    SET_GPR_U32(ctx, 31, 0x5F93FCu);
    ctx->pc = 0x5F93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93F4u;
    // 0x5f93f8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5F93F4u, 0x5F93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F93FCu;
label_5f93fc:
    // 0x5f93fc: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5F93FCu;
    SET_GPR_U32(ctx, 31, 0x5F9404u);
    ctx->pc = 0x5F9400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F93FCu;
    // 0x5f9400: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5F93FCu, 0x5F9404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9404u;
label_5f9404:
    // 0x5f9404: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5F9404u;
    SET_GPR_U32(ctx, 31, 0x5F940Cu);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5F9404u, 0x5F940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F940Cu;
label_5f940c:
    // 0x5f940c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5f940cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f9410: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5f9410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f9414: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5f9414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f9418: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5f9418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f941c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F941Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F941Cu;
        // 0x5f9420: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F941Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9424u;
}
