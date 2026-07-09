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

// Function: FUN_0024ef08
// Address: 0x24ef08 - 0x24ef38
void FUN_0024ef08_0x24ef08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024ef08_0x24ef08");
#endif

    switch (ctx->pc) {
        case 0x24ef20u: goto label_24ef20;
        default: break;
    }

    ctx->pc = 0x24ef08u;

    // 0x24ef08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ef08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ef0c: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x24ef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x24ef10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ef10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ef14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ef14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef18: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x24EF18u;
    SET_GPR_U32(ctx, 31, 0x24EF20u);
    ctx->pc = 0x24EF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EF18u;
    // 0x24ef1c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x24EF18u, 0x24EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF20u;
label_24ef20:
    // 0x24ef20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24ef20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ef24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ef24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ef28: 0x3842007f  xori        $v0, $v0, 0x7F
    ctx->pc = 0x24ef28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)127);
    // 0x24ef2c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x24ef2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24ef30: 0x3e00008  jr          $ra
    ctx->pc = 0x24EF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EF30u;
        // 0x24ef34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EF38u;
}
