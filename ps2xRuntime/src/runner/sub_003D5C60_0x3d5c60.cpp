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

// Function: sub_003D5C60
// Address: 0x3d5c60 - 0x3d5ca8
void sub_003D5C60_0x3d5c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D5C60_0x3d5c60");
#endif

    switch (ctx->pc) {
        case 0x3d5c70u: goto label_3d5c70;
        default: break;
    }

    ctx->pc = 0x3d5c60u;

    // 0x3d5c60: 0x24841a80  addiu       $a0, $a0, 0x1A80
    ctx->pc = 0x3d5c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6784));
    // 0x3d5c64: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3d5c64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5c68: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x3d5c68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d5c6c: 0x0  nop
    ctx->pc = 0x3d5c6cu;
    // NOP
label_3d5c70:
    // 0x3d5c70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3d5c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d5c74: 0x54480006  bnel        $v0, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D5C74u;
    {
        const bool branch_taken_0x3d5c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x3d5c74) {
            ctx->pc = 0x3D5C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D5C74u;
            // 0x3d5c78: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D5C90u;
            goto label_3d5c90;
        }
    }
    ctx->pc = 0x3D5C7Cu;
    // 0x3d5c7c: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x3d5c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x3d5c80: 0x34621000  ori         $v0, $v1, 0x1000
    ctx->pc = 0x3d5c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
    // 0x3d5c84: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x3d5c84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x3d5c88: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5C88u;
        // 0x3d5c8c: 0xac860004  sw          $a2, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5C90u;
label_3d5c90:
    // 0x3d5c90: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x3d5c90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x3d5c94: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D5C94u;
    {
        const bool branch_taken_0x3d5c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5C94u;
        // 0x3d5c98: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5c94) {
            ctx->pc = 0x3D5C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d5c70;
        }
    }
    ctx->pc = 0x3D5C9Cu;
    // 0x3d5c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5C9Cu;
        // 0x3d5ca0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5CA4u;
    // 0x3d5ca4: 0x0  nop
    ctx->pc = 0x3d5ca4u;
    // NOP
}
