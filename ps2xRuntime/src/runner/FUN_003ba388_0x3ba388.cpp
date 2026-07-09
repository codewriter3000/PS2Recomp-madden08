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

// Function: FUN_003ba388
// Address: 0x3ba388 - 0x3ba3e0
void FUN_003ba388_0x3ba388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba388_0x3ba388");
#endif

    switch (ctx->pc) {
        case 0x3ba3a4u: goto label_3ba3a4;
        case 0x3ba3b4u: goto label_3ba3b4;
        case 0x3ba3d0u: goto label_3ba3d0;
        default: break;
    }

    ctx->pc = 0x3ba388u;

    // 0x3ba388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ba38c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba390: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ba394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba398: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba39c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA39Cu;
    SET_GPR_U32(ctx, 31, 0x3BA3A4u);
    ctx->pc = 0x3BA3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA39Cu;
    // 0x3ba3a0: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA39Cu, 0x3BA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA3A4u;
label_3ba3a4:
    // 0x3ba3a4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3ba3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x3ba3a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba3a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba3ac: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA3ACu;
    SET_GPR_U32(ctx, 31, 0x3BA3B4u);
    ctx->pc = 0x3BA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA3ACu;
    // 0x3ba3b0: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA3ACu, 0x3BA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA3B4u;
label_3ba3b4:
    // 0x3ba3b4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba3b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba3bc: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3ba3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x3ba3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba3c4: 0x24a59118  addiu       $a1, $a1, -0x6EE8
    ctx->pc = 0x3ba3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938904));
    // 0x3ba3c8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA3C8u;
    SET_GPR_U32(ctx, 31, 0x3BA3D0u);
    ctx->pc = 0x3BA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA3C8u;
    // 0x3ba3cc: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA3C8u, 0x3BA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA3D0u;
label_3ba3d0:
    // 0x3ba3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA3D8u;
        // 0x3ba3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA3E0u;
}
