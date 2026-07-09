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

// Function: FUN_0067c498
// Address: 0x67c498 - 0x67c4c8
void FUN_0067c498_0x67c498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067c498_0x67c498");
#endif

    ctx->pc = 0x67c498u;

    // 0x67c498: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x67c498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x67c49c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67C49Cu;
    {
        const bool branch_taken_0x67c49c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C49Cu;
        // 0x67c4a0: 0x8f83a5cc  lw          $v1, -0x5A34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c49c) {
            ctx->pc = 0x67C4C0u;
            goto label_67c4c0;
        }
    }
    ctx->pc = 0x67C4A4u;
    // 0x67c4a4: 0x28620065  slti        $v0, $v1, 0x65
    ctx->pc = 0x67c4a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x67c4a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67C4A8u;
    {
        const bool branch_taken_0x67c4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C4A8u;
        // 0x67c4ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c4a8) {
            ctx->pc = 0x67C4B8u;
            goto label_67c4b8;
        }
    }
    ctx->pc = 0x67C4B0u;
    // 0x67c4b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67C4B0u;
    {
        const bool branch_taken_0x67c4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67C4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C4B0u;
        // 0x67c4b4: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67c4b0) {
            ctx->pc = 0x67C4C0u;
            goto label_67c4c0;
        }
    }
    ctx->pc = 0x67C4B8u;
label_67c4b8:
    // 0x67c4b8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x67c4b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x67c4bc: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x67c4bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_67c4c0:
    // 0x67c4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x67C4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67C4C0u;
        // 0x67c4c4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67C4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67C4C8u;
}
