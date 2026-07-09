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

// Function: FUN_003d4a78
// Address: 0x3d4a78 - 0x3d4ae8
void FUN_003d4a78_0x3d4a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4a78_0x3d4a78");
#endif

    switch (ctx->pc) {
        case 0x3d4aa0u: goto label_3d4aa0;
        case 0x3d4ad4u: goto label_3d4ad4;
        default: break;
    }

    ctx->pc = 0x3d4a78u;

    // 0x3d4a78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d4a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d4a7c: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3d4a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3d4a80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d4a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d4a84: 0x3c06636f  lui         $a2, 0x636F
    ctx->pc = 0x3d4a84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25455 << 16));
    // 0x3d4a88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d4a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4a8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d4a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d4a90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4a94: 0x34a57574  ori         $a1, $a1, 0x7574
    ctx->pc = 0x3d4a94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30068);
    // 0x3d4a98: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D4A98u;
    SET_GPR_U32(ctx, 31, 0x3D4AA0u);
    ctx->pc = 0x3D4A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4A98u;
    // 0x3d4a9c: 0x34c66d70  ori         $a2, $a2, 0x6D70 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28016);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D4A98u, 0x3D4AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4AA0u;
label_3d4aa0:
    // 0x3d4aa0: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3d4aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d4aa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d4aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4aa8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d4aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4aac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d4aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d4ab0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3d4ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3d4ab4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d4ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d4ab8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d4ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4abc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d4abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4ac0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d4ac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4ac4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d4ac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4ac8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d4ac8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4acc: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D4ACCu;
    SET_GPR_U32(ctx, 31, 0x3D4AD4u);
    ctx->pc = 0x3D4AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4ACCu;
    // 0x3d4ad0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D4ACCu, 0x3D4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4AD4u;
label_3d4ad4:
    // 0x3d4ad4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3d4ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4ad8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d4ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d4adc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d4adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4AE0u;
        // 0x3d4ae4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4AE8u;
}
