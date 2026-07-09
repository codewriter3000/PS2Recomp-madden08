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

// Function: sub_005C3518
// Address: 0x5c3518 - 0x5c35b8
void sub_005C3518_0x5c3518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3518_0x5c3518");
#endif

    switch (ctx->pc) {
        case 0x5c3544u: goto label_5c3544;
        case 0x5c3554u: goto label_5c3554;
        case 0x5c3564u: goto label_5c3564;
        case 0x5c3574u: goto label_5c3574;
        case 0x5c3584u: goto label_5c3584;
        case 0x5c3594u: goto label_5c3594;
        case 0x5c359cu: goto label_5c359c;
        case 0x5c35a4u: goto label_5c35a4;
        default: break;
    }

    ctx->pc = 0x5c3518u;

    // 0x5c3518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c3518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c351c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x5c351cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x5c3520: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c3524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c3528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c3528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c352c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x5c352cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5c3530: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x5c3530u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c3534: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C3534u;
    {
        const bool branch_taken_0x5c3534 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c3534) {
            ctx->pc = 0x5C354Cu;
            goto label_5c354c;
        }
    }
    ctx->pc = 0x5C353Cu;
    // 0x5c353c: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x5C353Cu;
    SET_GPR_U32(ctx, 31, 0x5C3544u);
    ctx->pc = 0x5C3540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C353Cu;
    // 0x5c3540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x5C353Cu, 0x5C3544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3544u;
label_5c3544:
    // 0x5c3544: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5C3544u;
    {
        const bool branch_taken_0x5c3544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3544u;
        // 0x5c3548: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3544) {
            ctx->pc = 0x5C35A8u;
            goto label_5c35a8;
        }
    }
    ctx->pc = 0x5C354Cu;
label_5c354c:
    // 0x5c354c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5C354Cu;
    SET_GPR_U32(ctx, 31, 0x5C3554u);
    ctx->pc = 0x5C3550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C354Cu;
    // 0x5c3550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5C354Cu, 0x5C3554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3554u;
label_5c3554:
    // 0x5c3554: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5C3554u;
    {
        const bool branch_taken_0x5c3554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c3554) {
            ctx->pc = 0x5C3558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3554u;
            // 0x5c3558: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3588u;
            goto label_5c3588;
        }
    }
    ctx->pc = 0x5C355Cu;
    // 0x5c355c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5C355Cu;
    SET_GPR_U32(ctx, 31, 0x5C3564u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5C355Cu, 0x5C3564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3564u;
label_5c3564:
    // 0x5c3564: 0x54500008  bnel        $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C3564u;
    {
        const bool branch_taken_0x5c3564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5c3564) {
            ctx->pc = 0x5C3568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3564u;
            // 0x5c3568: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C3588u;
            goto label_5c3588;
        }
    }
    ctx->pc = 0x5C356Cu;
    // 0x5c356c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5C356Cu;
    SET_GPR_U32(ctx, 31, 0x5C3574u);
    ctx->pc = 0x5C3570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C356Cu;
    // 0x5c3570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5C356Cu, 0x5C3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3574u;
label_5c3574:
    // 0x5c3574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c3574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3578: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5c3578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c357c: 0xc147406  jal         func_51D018
    ctx->pc = 0x5C357Cu;
    SET_GPR_U32(ctx, 31, 0x5C3584u);
    ctx->pc = 0x5C3580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C357Cu;
    // 0x5c3580: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5C357Cu, 0x5C3584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3584u;
label_5c3584:
    // 0x5c3584: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5c3584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_5c3588:
    // 0x5c3588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c3588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c358c: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x5C358Cu;
    SET_GPR_U32(ctx, 31, 0x5C3594u);
    ctx->pc = 0x5C3590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C358Cu;
    // 0x5c3590: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x5C358Cu, 0x5C3594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3594u;
label_5c3594:
    // 0x5c3594: 0xc170da2  jal         func_5C3688
    ctx->pc = 0x5C3594u;
    SET_GPR_U32(ctx, 31, 0x5C359Cu);
    ctx->pc = 0x5C3598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3594u;
    // 0x5c3598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3688u, 0x5C3594u, 0x5C359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C359Cu;
label_5c359c:
    // 0x5c359c: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x5C359Cu;
    SET_GPR_U32(ctx, 31, 0x5C35A4u);
    ctx->pc = 0x5C35A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C359Cu;
    // 0x5c35a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x5C359Cu, 0x5C35A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C35A4u;
label_5c35a4:
    // 0x5c35a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c35a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5c35a8:
    // 0x5c35a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c35a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c35ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5C35ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C35ACu;
        // 0x5c35b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C35ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C35B4u;
    // 0x5c35b4: 0x0  nop
    ctx->pc = 0x5c35b4u;
    // NOP
}
