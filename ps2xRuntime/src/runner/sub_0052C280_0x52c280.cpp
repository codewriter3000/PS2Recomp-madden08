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

// Function: sub_0052C280
// Address: 0x52c280 - 0x52c2c8
void sub_0052C280_0x52c280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052C280_0x52c280");
#endif

    switch (ctx->pc) {
        case 0x52c290u: goto label_52c290;
        default: break;
    }

    ctx->pc = 0x52c280u;

    // 0x52c280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52c280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52c284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52c284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52c288: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x52C288u;
    SET_GPR_U32(ctx, 31, 0x52C290u);
    ctx->pc = 0x52C28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C288u;
    // 0x52c28c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x52C288u, 0x52C290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C290u;
label_52c290:
    // 0x52c290: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x52c290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x52c294: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x52c294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x52c298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52c298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52c29c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x52c29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x52c2a0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x52c2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x52c2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x52C2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C2A4u;
        // 0x52c2a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C2ACu;
    // 0x52c2ac: 0x0  nop
    ctx->pc = 0x52c2acu;
    // NOP
    // 0x52c2b0: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x52c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x52c2b4: 0x2442c308  addiu       $v0, $v0, -0x3CF8
    ctx->pc = 0x52c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951688));
    // 0x52c2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x52C2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C2B8u;
        // 0x52c2bc: 0xac8200dc  sw          $v0, 0xDC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C2C0u;
    // 0x52c2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x52C2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C2C8u;
}
