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

// Function: FUN_002c78c0
// Address: 0x2c78c0 - 0x2c78fc
void FUN_002c78c0_0x2c78c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c78c0_0x2c78c0");
#endif

    switch (ctx->pc) {
        case 0x2c78d4u: goto label_2c78d4;
        case 0x2c78dcu: goto label_2c78dc;
        case 0x2c78ecu: goto label_2c78ec;
        default: break;
    }

    ctx->pc = 0x2c78c0u;

    // 0x2c78c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c78c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c78c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c78c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c78c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c78c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c78cc: 0xc1da184  jal         func_768610
    ctx->pc = 0x2C78CCu;
    SET_GPR_U32(ctx, 31, 0x2C78D4u);
    ctx->pc = 0x2C78D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C78CCu;
    // 0x2c78d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768610u, 0x2C78CCu, 0x2C78D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C78D4u;
label_2c78d4:
    // 0x2c78d4: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x2C78D4u;
    SET_GPR_U32(ctx, 31, 0x2C78DCu);
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x2C78D4u, 0x2C78DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C78DCu;
label_2c78dc:
    // 0x2c78dc: 0x8e060444  lw          $a2, 0x444($s0)
    ctx->pc = 0x2c78dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1092)));
    // 0x2c78e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c78e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c78e4: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C78E4u;
    SET_GPR_U32(ctx, 31, 0x2C78ECu);
    ctx->pc = 0x2C78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C78E4u;
    // 0x2c78e8: 0x8e050440  lw          $a1, 0x440($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1088)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C78E4u, 0x2C78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C78ECu;
label_2c78ec:
    // 0x2c78ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c78ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c78f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c78f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c78f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C78F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C78F4u;
        // 0x2c78f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C78F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C78FCu;
}
