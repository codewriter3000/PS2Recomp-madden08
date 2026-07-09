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

// Function: FUN_0024fcf0
// Address: 0x24fcf0 - 0x24fd30
void FUN_0024fcf0_0x24fcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024fcf0_0x24fcf0");
#endif

    switch (ctx->pc) {
        case 0x24fd0cu: goto label_24fd0c;
        case 0x24fd1cu: goto label_24fd1c;
        default: break;
    }

    ctx->pc = 0x24fcf0u;

    // 0x24fcf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fcf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24fcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24fcf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24fcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24fcfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24fcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fd04: 0xc08869c  jal         func_221A70
    ctx->pc = 0x24FD04u;
    SET_GPR_U32(ctx, 31, 0x24FD0Cu);
    ctx->pc = 0x24FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD04u;
    // 0x24fd08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221A70u, 0x24FD04u, 0x24FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD0Cu;
label_24fd0c:
    // 0x24fd0c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x24fd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24fd10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24fd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd14: 0xc09447c  jal         func_2511F0
    ctx->pc = 0x24FD14u;
    SET_GPR_U32(ctx, 31, 0x24FD1Cu);
    ctx->pc = 0x24FD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD14u;
    // 0x24fd18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2511F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2511F0u, 0x24FD14u, 0x24FD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD1Cu;
label_24fd1c:
    // 0x24fd1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24fd1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fd20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24fd20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fd24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fd24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fd28: 0x3e00008  jr          $ra
    ctx->pc = 0x24FD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD28u;
        // 0x24fd2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FD30u;
}
