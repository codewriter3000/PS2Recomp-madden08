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

// Function: FUN_0029d398
// Address: 0x29d398 - 0x29d3f0
void FUN_0029d398_0x29d398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029d398_0x29d398");
#endif

    switch (ctx->pc) {
        case 0x29d3b4u: goto label_29d3b4;
        case 0x29d3bcu: goto label_29d3bc;
        case 0x29d3c8u: goto label_29d3c8;
        case 0x29d3d0u: goto label_29d3d0;
        case 0x29d3e4u: goto label_29d3e4;
        default: break;
    }

    ctx->pc = 0x29d398u;

    // 0x29d398: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29d398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29d39c: 0x8f86fd44  lw          $a2, -0x2BC($gp)
    ctx->pc = 0x29d39cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29d3a0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29d3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29d3a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29d3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29d3a8: 0x24a5b4f0  addiu       $a1, $a1, -0x4B10
    ctx->pc = 0x29d3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948080));
    // 0x29d3ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29D3ACu;
    SET_GPR_U32(ctx, 31, 0x29D3B4u);
    ctx->pc = 0x29D3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D3ACu;
    // 0x29d3b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29D3ACu, 0x29D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D3B4u;
label_29d3b4:
    // 0x29d3b4: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x29D3B4u;
    SET_GPR_U32(ctx, 31, 0x29D3BCu);
    ctx->pc = 0x29D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D3B4u;
    // 0x29d3b8: 0x8f84fd44  lw          $a0, -0x2BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x29D3B4u, 0x29D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D3BCu;
label_29d3bc:
    // 0x29d3bc: 0x8f84fd44  lw          $a0, -0x2BC($gp)
    ctx->pc = 0x29d3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29d3c0: 0xc06f32e  jal         func_1BCCB8
    ctx->pc = 0x29D3C0u;
    SET_GPR_U32(ctx, 31, 0x29D3C8u);
    ctx->pc = 0x29D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D3C0u;
    // 0x29d3c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCCB8u, 0x29D3C0u, 0x29D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D3C8u;
label_29d3c8:
    // 0x29d3c8: 0xc0a74a2  jal         func_29D288
    ctx->pc = 0x29D3C8u;
    SET_GPR_U32(ctx, 31, 0x29D3D0u);
    ctx->pc = 0x29D3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D3C8u;
    // 0x29d3cc: 0x8f84fd44  lw          $a0, -0x2BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D288u, 0x29D3C8u, 0x29D3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D3D0u;
label_29d3d0:
    // 0x29d3d0: 0x8f82fd44  lw          $v0, -0x2BC($gp)
    ctx->pc = 0x29d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29d3d4: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x29d3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29d3d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29d3d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d3dc: 0xc197a10  jal         func_65E840
    ctx->pc = 0x29D3DCu;
    SET_GPR_U32(ctx, 31, 0x29D3E4u);
    ctx->pc = 0x29D3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D3DCu;
    // 0x29d3e0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x29D3DCu, 0x29D3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D3E4u;
label_29d3e4:
    // 0x29d3e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29d3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29d3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x29D3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D3E8u;
        // 0x29d3ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D3F0u;
}
