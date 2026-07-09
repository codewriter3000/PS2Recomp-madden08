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

// Function: sub_006C2980
// Address: 0x6c2980 - 0x6c29b8
void sub_006C2980_0x6c2980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2980_0x6c2980");
#endif

    ctx->pc = 0x6c2980u;

    // 0x6c2980: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C2980u;
    {
        const bool branch_taken_0x6c2980 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2980u;
        // 0x6c2984: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2980) {
            ctx->pc = 0x6C299Cu;
            goto label_6c299c;
        }
    }
    ctx->pc = 0x6C2988u;
    // 0x6c2988: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c298c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C298Cu;
    {
        const bool branch_taken_0x6c298c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C298Cu;
        // 0x6c2990: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c298c) {
            ctx->pc = 0x6C29A4u;
            goto label_6c29a4;
        }
    }
    ctx->pc = 0x6C2994u;
    // 0x6c2994: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2994u;
    {
        const bool branch_taken_0x6c2994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2994) {
            ctx->pc = 0x6C29ACu;
            goto label_6c29ac;
        }
    }
    ctx->pc = 0x6C299Cu;
label_6c299c:
    // 0x6c299c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C299Cu;
    {
        const bool branch_taken_0x6c299c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C29A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C299Cu;
        // 0x6c29a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c299c) {
            ctx->pc = 0x6C29A8u;
            goto label_6c29a8;
        }
    }
    ctx->pc = 0x6C29A4u;
label_6c29a4:
    // 0x6c29a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c29a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c29a8:
    // 0x6c29a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c29a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6c29ac:
    // 0x6c29ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6C29ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C29ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C29B4u;
    // 0x6c29b4: 0x0  nop
    ctx->pc = 0x6c29b4u;
    // NOP
}
