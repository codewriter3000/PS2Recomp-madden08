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

// Function: sub_003D2150
// Address: 0x3d2150 - 0x3d21b0
void sub_003D2150_0x3d2150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2150_0x3d2150");
#endif

    switch (ctx->pc) {
        case 0x3d2160u: goto label_3d2160;
        default: break;
    }

    ctx->pc = 0x3d2150u;

    // 0x3d2150: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d2150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d2154: 0x2443e9a0  addiu       $v1, $v0, -0x1660
    ctx->pc = 0x3d2154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961568));
    // 0x3d2158: 0x24670100  addiu       $a3, $v1, 0x100
    ctx->pc = 0x3d2158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x3d215c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x3d215cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3d2160:
    // 0x3d2160: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3d2160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d2164: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D2164u;
    {
        const bool branch_taken_0x3d2164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x3d2164) {
            ctx->pc = 0x3D2168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2164u;
            // 0x3d2168: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2180u;
            goto label_3d2180;
        }
    }
    ctx->pc = 0x3D216Cu;
    // 0x3d216c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3d216cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3d2170: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D2170u;
    {
        const bool branch_taken_0x3d2170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3d2170) {
            ctx->pc = 0x3D2174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2170u;
            // 0x3d2174: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2180u;
            goto label_3d2180;
        }
    }
    ctx->pc = 0x3D2178u;
    // 0x3d2178: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2178u;
        // 0x3d217c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2180u;
label_3d2180:
    // 0x3d2180: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D2180u;
    {
        const bool branch_taken_0x3d2180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d2180) {
            ctx->pc = 0x3D2184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2180u;
            // 0x3d2184: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D2198u;
            goto label_3d2198;
        }
    }
    ctx->pc = 0x3D2188u;
    // 0x3d2188: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x3d2188u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x3d218c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d218cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2190: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2190u;
        // 0x3d2194: 0xac650004  sw          $a1, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2198u;
label_3d2198:
    // 0x3d2198: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x3d2198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3d219c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3D219Cu;
    {
        const bool branch_taken_0x3d219c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D219Cu;
        // 0x3d21a0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d219c) {
            ctx->pc = 0x3D2160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2160;
        }
    }
    ctx->pc = 0x3D21A4u;
    // 0x3d21a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D21A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D21A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D21A4u;
        // 0x3d21a8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D21A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D21ACu;
    // 0x3d21ac: 0x0  nop
    ctx->pc = 0x3d21acu;
    // NOP
}
