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

// Function: sub_00232078
// Address: 0x232078 - 0x2320a8
void sub_00232078_0x232078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232078_0x232078");
#endif

    switch (ctx->pc) {
        case 0x23208cu: goto label_23208c;
        case 0x232094u: goto label_232094;
        default: break;
    }

    ctx->pc = 0x232078u;

    // 0x232078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23207c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23207cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232080: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x232080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232084: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x232084u;
    SET_GPR_U32(ctx, 31, 0x23208Cu);
    ctx->pc = 0x232088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232084u;
    // 0x232088: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x232084u, 0x23208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23208Cu;
label_23208c:
    // 0x23208c: 0xc087644  jal         func_21D910
    ctx->pc = 0x23208Cu;
    SET_GPR_U32(ctx, 31, 0x232094u);
    ctx->pc = 0x232090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23208Cu;
    // 0x232090: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D910u, 0x23208Cu, 0x232094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232094u;
label_232094:
    // 0x232094: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232098: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x232098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x23209c: 0x3e00008  jr          $ra
    ctx->pc = 0x23209Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2320A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23209Cu;
        // 0x2320a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23209Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2320A4u;
    // 0x2320a4: 0x0  nop
    ctx->pc = 0x2320a4u;
    // NOP
}
