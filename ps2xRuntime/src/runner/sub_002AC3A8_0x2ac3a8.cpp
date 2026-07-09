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

// Function: sub_002AC3A8
// Address: 0x2ac3a8 - 0x2ac3e0
void sub_002AC3A8_0x2ac3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC3A8_0x2ac3a8");
#endif

    switch (ctx->pc) {
        case 0x2ac3d0u: goto label_2ac3d0;
        default: break;
    }

    ctx->pc = 0x2ac3a8u;

    // 0x2ac3a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ac3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ac3ac: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2ac3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2ac3b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ac3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ac3b4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2ac3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ac3b8: 0x244261c0  addiu       $v0, $v0, 0x61C0
    ctx->pc = 0x2ac3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25024));
    // 0x2ac3bc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2ac3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac3c0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2ac3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ac3c4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2ac3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac3c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AC3C8u;
    SET_GPR_U32(ctx, 31, 0x2AC3D0u);
    ctx->pc = 0x2AC3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC3C8u;
    // 0x2ac3cc: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AC3C8u, 0x2AC3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC3D0u;
label_2ac3d0:
    // 0x2ac3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ac3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC3D4u;
        // 0x2ac3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC3DCu;
    // 0x2ac3dc: 0x0  nop
    ctx->pc = 0x2ac3dcu;
    // NOP
}
