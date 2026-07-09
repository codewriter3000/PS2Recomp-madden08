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

// Function: sub_0022A3D0
// Address: 0x22a3d0 - 0x22a408
void sub_0022A3D0_0x22a3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A3D0_0x22a3d0");
#endif

    ctx->pc = 0x22a3d0u;

    // 0x22a3d0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22a3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22a3d4: 0x24450370  addiu       $a1, $v0, 0x370
    ctx->pc = 0x22a3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x22a3d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22a3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22a3dc: 0x8ca400c0  lw          $a0, 0xC0($a1)
    ctx->pc = 0x22a3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x940430u));
    // 0x22a3e0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22A3E0u;
    {
        const bool branch_taken_0x22a3e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x22A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3E0u;
        // 0x22a3e4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a3e0) {
            ctx->pc = 0x22A3F0u;
            goto label_22a3f0;
        }
    }
    ctx->pc = 0x22A3E8u;
    // 0x22a3e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22A3E8u;
    {
        const bool branch_taken_0x22a3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3E8u;
        // 0x22a3ec: 0x8ca600ac  lw          $a2, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a3e8) {
            ctx->pc = 0x22A3FCu;
            goto label_22a3fc;
        }
    }
    ctx->pc = 0x22A3F0u;
label_22a3f0:
    // 0x22a3f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22a3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22a3f4: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x22A3F4u;
    {
        const bool branch_taken_0x22a3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22a3f4) {
            ctx->pc = 0x22A3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A3F4u;
            // 0x22a3f8: 0x8ca600a8  lw          $a2, 0xA8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A3FCu;
            goto label_22a3fc;
        }
    }
    ctx->pc = 0x22A3FCu;
label_22a3fc:
    // 0x22a3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x22A3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A3FCu;
        // 0x22a400: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A404u;
    // 0x22a404: 0x0  nop
    ctx->pc = 0x22a404u;
    // NOP
}
