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

// Function: sub_00654548
// Address: 0x654548 - 0x654600
void sub_00654548_0x654548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00654548_0x654548");
#endif

    switch (ctx->pc) {
        case 0x65456cu: goto label_65456c;
        case 0x65457cu: goto label_65457c;
        case 0x65458cu: goto label_65458c;
        case 0x654594u: goto label_654594;
        case 0x65459cu: goto label_65459c;
        case 0x6545a8u: goto label_6545a8;
        case 0x6545b0u: goto label_6545b0;
        case 0x6545b8u: goto label_6545b8;
        case 0x6545d8u: goto label_6545d8;
        case 0x6545e8u: goto label_6545e8;
        default: break;
    }

    ctx->pc = 0x654548u;

    // 0x654548: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x654548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x65454c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65454cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654550: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x654550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x654554: 0x24a59da0  addiu       $a1, $a1, -0x6260
    ctx->pc = 0x654554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942112));
    // 0x654558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x654558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x65455c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65455cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x654560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x654564: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654564u;
    SET_GPR_U32(ctx, 31, 0x65456Cu);
    ctx->pc = 0x654568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654564u;
    // 0x654568: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654564u, 0x65456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65456Cu;
label_65456c:
    // 0x65456c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65456cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654574u;
    SET_GPR_U32(ctx, 31, 0x65457Cu);
    ctx->pc = 0x654578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654574u;
    // 0x654578: 0x24a59db8  addiu       $a1, $a1, -0x6248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654574u, 0x65457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65457Cu;
label_65457c:
    // 0x65457c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65457cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654584u;
    SET_GPR_U32(ctx, 31, 0x65458Cu);
    ctx->pc = 0x654588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654584u;
    // 0x654588: 0x24a59dd0  addiu       $a1, $a1, -0x6230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654584u, 0x65458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65458Cu;
label_65458c:
    // 0x65458c: 0xc195044  jal         func_654110
    ctx->pc = 0x65458Cu;
    SET_GPR_U32(ctx, 31, 0x654594u);
    ctx->pc = 0x654590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65458Cu;
    // 0x654590: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654110u, 0x65458Cu, 0x654594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654594u;
label_654594:
    // 0x654594: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x654594u;
    SET_GPR_U32(ctx, 31, 0x65459Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x654594u, 0x65459Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65459Cu;
label_65459c:
    // 0x65459c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65459cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6545a0: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x6545A0u;
    {
        const bool branch_taken_0x6545a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6545A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6545A0u;
        // 0x6545a4: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6545a0) {
            ctx->pc = 0x6545CCu;
            goto label_6545cc;
        }
    }
    ctx->pc = 0x6545A8u;
label_6545a8:
    // 0x6545a8: 0xc194700  jal         func_651C00
    ctx->pc = 0x6545A8u;
    SET_GPR_U32(ctx, 31, 0x6545B0u);
    ctx->pc = 0x6545ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6545A8u;
    // 0x6545ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6545A8u, 0x6545B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6545B0u;
label_6545b0:
    // 0x6545b0: 0xc195044  jal         func_654110
    ctx->pc = 0x6545B0u;
    SET_GPR_U32(ctx, 31, 0x6545B8u);
    ctx->pc = 0x6545B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6545B0u;
    // 0x6545b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654110u, 0x6545B0u, 0x6545B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6545B8u;
label_6545b8:
    // 0x6545b8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6545b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6545bc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6545bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6545c0: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x6545c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6545c4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6545C4u;
    {
        const bool branch_taken_0x6545c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6545C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6545C4u;
        // 0x6545c8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6545c4) {
            ctx->pc = 0x6545A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6545a8;
        }
    }
    ctx->pc = 0x6545CCu;
label_6545cc:
    // 0x6545cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6545ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6545d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6545D0u;
    SET_GPR_U32(ctx, 31, 0x6545D8u);
    ctx->pc = 0x6545D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6545D0u;
    // 0x6545d4: 0x24a59de8  addiu       $a1, $a1, -0x6218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6545D0u, 0x6545D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6545D8u;
label_6545d8:
    // 0x6545d8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6545d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6545dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6545dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6545e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6545E0u;
    SET_GPR_U32(ctx, 31, 0x6545E8u);
    ctx->pc = 0x6545E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6545E0u;
    // 0x6545e4: 0x24a59e00  addiu       $a1, $a1, -0x6200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6545E0u, 0x6545E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6545E8u;
label_6545e8:
    // 0x6545e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6545e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6545ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6545ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6545f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6545f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6545f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6545F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6545F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6545F4u;
        // 0x6545f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6545F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6545FCu;
    // 0x6545fc: 0x0  nop
    ctx->pc = 0x6545fcu;
    // NOP
}
