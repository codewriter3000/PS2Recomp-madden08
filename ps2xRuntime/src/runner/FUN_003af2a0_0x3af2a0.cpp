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

// Function: FUN_003af2a0
// Address: 0x3af2a0 - 0x3af2e4
void FUN_003af2a0_0x3af2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af2a0_0x3af2a0");
#endif

    switch (ctx->pc) {
        case 0x3af2bcu: goto label_3af2bc;
        case 0x3af2ccu: goto label_3af2cc;
        case 0x3af2d4u: goto label_3af2d4;
        default: break;
    }

    ctx->pc = 0x3af2a0u;

    // 0x3af2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3af2a4: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3af2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3af2a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3af2ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3af2b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3af2b4: 0xc0ec210  jal         func_3B0840
    ctx->pc = 0x3AF2B4u;
    SET_GPR_U32(ctx, 31, 0x3AF2BCu);
    ctx->pc = 0x3AF2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF2B4u;
    // 0x3af2b8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AF2B4u, 0x3AF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF2BCu;
label_3af2bc:
    // 0x3af2bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AF2BCu;
    {
        const bool branch_taken_0x3af2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af2bc) {
            ctx->pc = 0x3AF2CCu;
            goto label_3af2cc;
        }
    }
    ctx->pc = 0x3AF2C4u;
    // 0x3af2c4: 0xc0fdd78  jal         func_3F75E0
    ctx->pc = 0x3AF2C4u;
    SET_GPR_U32(ctx, 31, 0x3AF2CCu);
    ctx->pc = 0x3AF2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF2C4u;
    // 0x3af2c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AF2C4u, 0x3AF2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF2CCu;
label_3af2cc:
    // 0x3af2cc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3AF2CCu;
    SET_GPR_U32(ctx, 31, 0x3AF2D4u);
    ctx->pc = 0x3AF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF2CCu;
    // 0x3af2d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF2CCu, 0x3AF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF2D4u;
label_3af2d4:
    // 0x3af2d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3af2d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3af2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3AF2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF2DCu;
        // 0x3af2e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF2E4u;
}
