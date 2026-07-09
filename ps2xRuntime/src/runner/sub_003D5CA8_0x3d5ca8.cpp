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

// Function: sub_003D5CA8
// Address: 0x3d5ca8 - 0x3d5cf0
void sub_003D5CA8_0x3d5ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D5CA8_0x3d5ca8");
#endif

    ctx->pc = 0x3d5ca8u;

    // 0x3d5ca8: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x3d5ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x3d5cac: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x3d5cacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x3d5cb0: 0x2ca20020  sltiu       $v0, $a1, 0x20
    ctx->pc = 0x3d5cb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3d5cb4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D5CB4u;
    {
        const bool branch_taken_0x3d5cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5CB4u;
        // 0x3d5cb8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5cb4) {
            ctx->pc = 0x3D5CE4u;
            goto label_3d5ce4;
        }
    }
    ctx->pc = 0x3D5CBCu;
    // 0x3d5cbc: 0x24841a80  addiu       $a0, $a0, 0x1A80
    ctx->pc = 0x3d5cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6784));
    // 0x3d5cc0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x3d5cc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3d5cc4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d5cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d5cc8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3d5cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3d5ccc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3d5cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3d5cd0: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D5CD0u;
    {
        const bool branch_taken_0x3d5cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x3d5cd0) {
            ctx->pc = 0x3D5CE4u;
            goto label_3d5ce4;
        }
    }
    ctx->pc = 0x3D5CD8u;
    // 0x3d5cd8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x3d5cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x3d5cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5CDCu;
        // 0x3d5ce0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5CE4u;
label_3d5ce4:
    // 0x3d5ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5CE4u;
        // 0x3d5ce8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5CECu;
    // 0x3d5cec: 0x0  nop
    ctx->pc = 0x3d5cecu;
    // NOP
}
