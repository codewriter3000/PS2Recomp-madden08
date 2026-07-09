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

// Function: sub_0068D3A8
// Address: 0x68d3a8 - 0x68d3e8
void sub_0068D3A8_0x68d3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D3A8_0x68d3a8");
#endif

    switch (ctx->pc) {
        case 0x68d3d0u: goto label_68d3d0;
        case 0x68d3d8u: goto label_68d3d8;
        default: break;
    }

    ctx->pc = 0x68d3a8u;

    // 0x68d3a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68d3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68d3ac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d3b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68d3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68d3b4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x68d3b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d3b8: 0x2442b620  addiu       $v0, $v0, -0x49E0
    ctx->pc = 0x68d3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68d3bc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x68d3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d3c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d3c4: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x68d3c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B634u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B634u, _value); } while (0);
    // 0x68d3c8: 0xc1a316c  jal         func_68C5B0
    ctx->pc = 0x68D3C8u;
    SET_GPR_U32(ctx, 31, 0x68D3D0u);
    ctx->pc = 0x68D3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D3C8u;
    // 0x68d3cc: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C5B0u, 0x68D3C8u, 0x68D3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D3D0u;
label_68d3d0:
    // 0x68d3d0: 0xc1a3496  jal         func_68D258
    ctx->pc = 0x68D3D0u;
    SET_GPR_U32(ctx, 31, 0x68D3D8u);
    ctx->pc = 0x68D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D3D0u;
    // 0x68d3d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D258u, 0x68D3D0u, 0x68D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D3D8u;
label_68d3d8:
    // 0x68d3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68d3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x68D3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D3DCu;
        // 0x68d3e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D3E4u;
    // 0x68d3e4: 0x0  nop
    ctx->pc = 0x68d3e4u;
    // NOP
}
