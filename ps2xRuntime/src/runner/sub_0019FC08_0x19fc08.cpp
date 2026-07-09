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

// Function: sub_0019FC08
// Address: 0x19fc08 - 0x19fc40
void sub_0019FC08_0x19fc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FC08_0x19fc08");
#endif

    switch (ctx->pc) {
        case 0x19fc30u: goto label_19fc30;
        default: break;
    }

    ctx->pc = 0x19fc08u;

    // 0x19fc08: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x19fc08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fc0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fc10: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x19fc10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc14: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x19fc14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc18: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19fc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19fc1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fc20: 0x24a59210  addiu       $a1, $a1, -0x6DF0
    ctx->pc = 0x19fc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939152));
    // 0x19fc24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19fc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fc28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19FC28u;
    SET_GPR_U32(ctx, 31, 0x19FC30u);
    ctx->pc = 0x19FC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FC28u;
    // 0x19fc2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19FC28u, 0x19FC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FC30u;
label_19fc30:
    // 0x19fc30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fc34: 0x3e00008  jr          $ra
    ctx->pc = 0x19FC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FC34u;
        // 0x19fc38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FC3Cu;
    // 0x19fc3c: 0x0  nop
    ctx->pc = 0x19fc3cu;
    // NOP
}
