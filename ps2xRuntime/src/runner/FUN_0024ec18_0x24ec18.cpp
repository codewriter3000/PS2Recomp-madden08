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

// Function: FUN_0024ec18
// Address: 0x24ec18 - 0x24ec50
void FUN_0024ec18_0x24ec18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024ec18_0x24ec18");
#endif

    switch (ctx->pc) {
        case 0x24ec3cu: goto label_24ec3c;
        default: break;
    }

    ctx->pc = 0x24ec18u;

    // 0x24ec18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24ec18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24ec1c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24ec20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24ec20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24ec24: 0x24a52268  addiu       $a1, $a1, 0x2268
    ctx->pc = 0x24ec24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8808));
    // 0x24ec28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24ec28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24ec2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24ec2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24ec30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24EC34u;
    SET_GPR_U32(ctx, 31, 0x24EC3Cu);
    ctx->pc = 0x24EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC34u;
    // 0x24ec38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24EC34u, 0x24EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC3Cu;
label_24ec3c:
    // 0x24ec3c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24ec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ec40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24ec40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ec44: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x24ec44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x24ec48: 0x3e00008  jr          $ra
    ctx->pc = 0x24EC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC48u;
        // 0x24ec4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EC50u;
}
