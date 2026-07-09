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

// Function: sub_0068E3B0
// Address: 0x68e3b0 - 0x68e3e0
void sub_0068E3B0_0x68e3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E3B0_0x68e3b0");
#endif

    switch (ctx->pc) {
        case 0x68e3d0u: goto label_68e3d0;
        default: break;
    }

    ctx->pc = 0x68e3b0u;

    // 0x68e3b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68e3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68e3b4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x68e3b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e3b8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x68e3b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e3bc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68e3c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68e3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68e3c4: 0x2445d148  addiu       $a1, $v0, -0x2EB8
    ctx->pc = 0x68e3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955336));
    // 0x68e3c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68E3C8u;
    SET_GPR_U32(ctx, 31, 0x68E3D0u);
    ctx->pc = 0x68E3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E3C8u;
    // 0x68e3cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68E3C8u, 0x68E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E3D0u;
label_68e3d0:
    // 0x68e3d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68e3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x68E3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E3D4u;
        // 0x68e3d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E3DCu;
    // 0x68e3dc: 0x0  nop
    ctx->pc = 0x68e3dcu;
    // NOP
}
