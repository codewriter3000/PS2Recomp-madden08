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

// Function: sub_001E0D08
// Address: 0x1e0d08 - 0x1e0d38
void sub_001E0D08_0x1e0d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0D08_0x1e0d08");
#endif

    switch (ctx->pc) {
        case 0x1e0d28u: goto label_1e0d28;
        default: break;
    }

    ctx->pc = 0x1e0d08u;

    // 0x1e0d08: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1e0d08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0d0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e0d0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e0d10: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1e0d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0d14: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e0d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e0d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e0d1c: 0x24a59c68  addiu       $a1, $a1, -0x6398
    ctx->pc = 0x1e0d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941800));
    // 0x1e0d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E0D20u;
    SET_GPR_U32(ctx, 31, 0x1E0D28u);
    ctx->pc = 0x1E0D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0D20u;
    // 0x1e0d24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0D20u, 0x1E0D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D28u;
label_1e0d28:
    // 0x1e0d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e0d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D2Cu;
        // 0x1e0d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0D34u;
    // 0x1e0d34: 0x0  nop
    ctx->pc = 0x1e0d34u;
    // NOP
}
