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

// Function: FUN_0067a3a8
// Address: 0x67a3a8 - 0x67a3e0
void FUN_0067a3a8_0x67a3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a3a8_0x67a3a8");
#endif

    switch (ctx->pc) {
        case 0x67a3ccu: goto label_67a3cc;
        default: break;
    }

    ctx->pc = 0x67a3a8u;

    // 0x67a3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67a3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67a3ac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a3b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67a3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67a3b4: 0x24a583b0  addiu       $a1, $a1, -0x7C50
    ctx->pc = 0x67a3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935472));
    // 0x67a3b8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x67a3b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x67a3bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67a3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67a3c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x67a3c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a3c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A3C4u;
    SET_GPR_U32(ctx, 31, 0x67A3CCu);
    ctx->pc = 0x67A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A3C4u;
    // 0x67a3c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A3C4u, 0x67A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A3CCu;
label_67a3cc:
    // 0x67a3cc: 0xa390a594  sb          $s0, -0x5A6C($gp)
    ctx->pc = 0x67a3ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944148), (uint8_t)GPR_U32(ctx, 16));
    // 0x67a3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67a3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67a3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x67A3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A3D8u;
        // 0x67a3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A3E0u;
}
