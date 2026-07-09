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

// Function: sub_00435DB0
// Address: 0x435db0 - 0x435df0
void sub_00435DB0_0x435db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435DB0_0x435db0");
#endif

    ctx->pc = 0x435db0u;

    // 0x435db0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x435db0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x435db4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x435DB4u;
    {
        const bool branch_taken_0x435db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x435DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435DB4u;
        // 0x435db8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435db4) {
            ctx->pc = 0x435DD8u;
            goto label_435dd8;
        }
    }
    ctx->pc = 0x435DBCu;
    // 0x435dbc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x435dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x435dc0: 0x8c448880  lw          $a0, -0x7780($v0)
    ctx->pc = 0x435dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936704)));
    // 0x435dc4: 0x3463feff  ori         $v1, $v1, 0xFEFF
    ctx->pc = 0x435dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65279);
    // 0x435dc8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x435dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x435dcc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x435dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x435dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x435DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435DD0u;
        // 0x435dd4: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435DD8u;
label_435dd8:
    // 0x435dd8: 0x8c448880  lw          $a0, -0x7780($v0)
    ctx->pc = 0x435dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294936704)));
    // 0x435ddc: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x435ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x435de0: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x435de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x435de4: 0x3e00008  jr          $ra
    ctx->pc = 0x435DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435DE4u;
        // 0x435de8: 0xac830018  sw          $v1, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435DECu;
    // 0x435dec: 0x0  nop
    ctx->pc = 0x435decu;
    // NOP
}
