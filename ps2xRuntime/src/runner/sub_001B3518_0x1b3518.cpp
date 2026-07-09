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

// Function: sub_001B3518
// Address: 0x1b3518 - 0x1b3598
void sub_001B3518_0x1b3518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3518_0x1b3518");
#endif

    switch (ctx->pc) {
        case 0x1b3538u: goto label_1b3538;
        case 0x1b3550u: goto label_1b3550;
        case 0x1b3568u: goto label_1b3568;
        default: break;
    }

    ctx->pc = 0x1b3518u;

    // 0x1b3518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b3518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b351c: 0x9382d734  lbu         $v0, -0x28CC($gp)
    ctx->pc = 0x1b351cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956852)));
    // 0x1b3520: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b3524: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b3524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3528: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3528u;
    {
        const bool branch_taken_0x1b3528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1B352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3528u;
        // 0x1b352c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3528) {
            ctx->pc = 0x1B353Cu;
            goto label_1b353c;
        }
    }
    ctx->pc = 0x1B3530u;
    // 0x1b3530: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x1B3530u;
    SET_GPR_U32(ctx, 31, 0x1B3538u);
    ctx->pc = 0x1B3534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3530u;
    // 0x1b3534: 0x8f84d72c  lw          $a0, -0x28D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x1B3530u, 0x1B3538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3538u;
label_1b3538:
    // 0x1b3538: 0xa380d734  sb          $zero, -0x28CC($gp)
    ctx->pc = 0x1b3538u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956852), (uint8_t)GPR_U32(ctx, 0));
label_1b353c:
    // 0x1b353c: 0x9382d735  lbu         $v0, -0x28CB($gp)
    ctx->pc = 0x1b353cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956853)));
    // 0x1b3540: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3540u;
    {
        const bool branch_taken_0x1b3540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1B3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3540u;
        // 0x1b3544: 0x9382d736  lbu         $v0, -0x28CA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956854)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3540) {
            ctx->pc = 0x1B3558u;
            goto label_1b3558;
        }
    }
    ctx->pc = 0x1B3548u;
    // 0x1b3548: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x1B3548u;
    SET_GPR_U32(ctx, 31, 0x1B3550u);
    ctx->pc = 0x1B354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3548u;
    // 0x1b354c: 0x8f84a07c  lw          $a0, -0x5F84($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x1B3548u, 0x1B3550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3550u;
label_1b3550:
    // 0x1b3550: 0xa380d735  sb          $zero, -0x28CB($gp)
    ctx->pc = 0x1b3550u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956853), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b3554: 0x9382d736  lbu         $v0, -0x28CA($gp)
    ctx->pc = 0x1b3554u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956854)));
label_1b3558:
    // 0x1b3558: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3558u;
    {
        const bool branch_taken_0x1b3558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1B355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3558u;
        // 0x1b355c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3558) {
            ctx->pc = 0x1B3570u;
            goto label_1b3570;
        }
    }
    ctx->pc = 0x1B3560u;
    // 0x1b3560: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x1B3560u;
    SET_GPR_U32(ctx, 31, 0x1B3568u);
    ctx->pc = 0x1B3564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3560u;
    // 0x1b3564: 0x8f84d730  lw          $a0, -0x28D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x1B3560u, 0x1B3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3568u;
label_1b3568:
    // 0x1b3568: 0xa380d736  sb          $zero, -0x28CA($gp)
    ctx->pc = 0x1b3568u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956854), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b356c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b356cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b3570:
    // 0x1b3570: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b3570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b3574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3578: 0xaf80d730  sw          $zero, -0x28D0($gp)
    ctx->pc = 0x1b3578u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956848), GPR_U32(ctx, 0));
    // 0x1b357c: 0xaf82d738  sw          $v0, -0x28C8($gp)
    ctx->pc = 0x1b357cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956856), GPR_U32(ctx, 2));
    // 0x1b3580: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x1b3580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x1b3584: 0xac2077ec  sw          $zero, 0x77EC($at)
    ctx->pc = 0x1b3584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9077ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9077ECu, _value); } while (0);
    // 0x1b3588: 0xaf80d72c  sw          $zero, -0x28D4($gp)
    ctx->pc = 0x1b3588u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956844), GPR_U32(ctx, 0));
    // 0x1b358c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B358Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B358Cu;
        // 0x1b3590: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B358Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3594u;
    // 0x1b3594: 0x0  nop
    ctx->pc = 0x1b3594u;
    // NOP
}
