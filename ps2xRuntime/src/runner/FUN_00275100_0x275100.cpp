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

// Function: FUN_00275100
// Address: 0x275100 - 0x275140
void FUN_00275100_0x275100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275100_0x275100");
#endif

    switch (ctx->pc) {
        case 0x275110u: goto label_275110;
        case 0x275118u: goto label_275118;
        case 0x275120u: goto label_275120;
        case 0x275134u: goto label_275134;
        default: break;
    }

    ctx->pc = 0x275100u;

    // 0x275100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x275100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x275104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x275104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x275108: 0xc09d392  jal         func_274E48
    ctx->pc = 0x275108u;
    SET_GPR_U32(ctx, 31, 0x275110u);
    ctx->pc = 0x274E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274E48u, 0x275108u, 0x275110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275110u;
label_275110:
    // 0x275110: 0xc09d404  jal         func_275010
    ctx->pc = 0x275110u;
    SET_GPR_U32(ctx, 31, 0x275118u);
    ctx->pc = 0x275010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275010u, 0x275110u, 0x275118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275118u;
label_275118:
    // 0x275118: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x275118u;
    SET_GPR_U32(ctx, 31, 0x275120u);
    ctx->pc = 0x27511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275118u;
    // 0x27511c: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x275118u, 0x275120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275120u;
label_275120:
    // 0x275120: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x275120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x275124: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x275124u;
    {
        const bool branch_taken_0x275124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x275128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275124u;
        // 0x275128: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275124) {
            ctx->pc = 0x275138u;
            goto label_275138;
        }
    }
    ctx->pc = 0x27512Cu;
    // 0x27512c: 0xc1b27bc  jal         func_6C9EF0
    ctx->pc = 0x27512Cu;
    SET_GPR_U32(ctx, 31, 0x275134u);
    ctx->pc = 0x6C9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9EF0u, 0x27512Cu, 0x275134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275134u;
label_275134:
    // 0x275134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x275134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_275138:
    // 0x275138: 0x3e00008  jr          $ra
    ctx->pc = 0x275138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275138u;
        // 0x27513c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275140u;
}
