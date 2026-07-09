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

// Function: sub_00561B90
// Address: 0x561b90 - 0x561bc8
void sub_00561B90_0x561b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561B90_0x561b90");
#endif

    switch (ctx->pc) {
        case 0x561ba0u: goto label_561ba0;
        default: break;
    }

    ctx->pc = 0x561b90u;

    // 0x561b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x561b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x561b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561b98: 0xc15709a  jal         func_55C268
    ctx->pc = 0x561B98u;
    SET_GPR_U32(ctx, 31, 0x561BA0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x561B98u, 0x561BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561BA0u;
label_561ba0:
    // 0x561ba0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x561ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x561ba4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x561BA4u;
    {
        const bool branch_taken_0x561ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x561BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561BA4u;
        // 0x561ba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561ba4) {
            ctx->pc = 0x561BB8u;
            goto label_561bb8;
        }
    }
    ctx->pc = 0x561BACu;
    // 0x561bac: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x561bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561bb0: 0x8c620154  lw          $v0, 0x154($v1)
    ctx->pc = 0x561bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 340)));
    // 0x561bb4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x561bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_561bb8:
    // 0x561bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x561BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561BBCu;
        // 0x561bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561BC4u;
    // 0x561bc4: 0x0  nop
    ctx->pc = 0x561bc4u;
    // NOP
}
