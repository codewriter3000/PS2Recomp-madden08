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

// Function: sub_0048F3B0
// Address: 0x48f3b0 - 0x48f400
void sub_0048F3B0_0x48f3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048F3B0_0x48f3b0");
#endif

    switch (ctx->pc) {
        case 0x48f3c8u: goto label_48f3c8;
        case 0x48f3dcu: goto label_48f3dc;
        case 0x48f3e8u: goto label_48f3e8;
        default: break;
    }

    ctx->pc = 0x48f3b0u;

    // 0x48f3b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48f3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48f3b4: 0x8f8489f0  lw          $a0, -0x7610($gp)
    ctx->pc = 0x48f3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937072)));
    // 0x48f3b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48f3bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48f3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48f3c0: 0xc206a62  jal         func_81A988
    ctx->pc = 0x48F3C0u;
    SET_GPR_U32(ctx, 31, 0x48F3C8u);
    ctx->pc = 0x81A988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A988u, 0x48F3C0u, 0x48F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F3C8u;
label_48f3c8:
    // 0x48f3c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x48f3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f3cc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x48f3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x48f3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48f3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f3d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x48F3D4u;
    SET_GPR_U32(ctx, 31, 0x48F3DCu);
    ctx->pc = 0x48F3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F3D4u;
    // 0x48f3d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x48F3D4u, 0x48F3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F3DCu;
label_48f3dc:
    // 0x48f3dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x48f3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f3e0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x48F3E0u;
    SET_GPR_U32(ctx, 31, 0x48F3E8u);
    ctx->pc = 0x48F3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F3E0u;
    // 0x48f3e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x48F3E0u, 0x48F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F3E8u;
label_48f3e8:
    // 0x48f3e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x48f3e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f3ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48f3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48f3f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48f3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48f3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x48F3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F3F4u;
        // 0x48f3f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F3FCu;
    // 0x48f3fc: 0x0  nop
    ctx->pc = 0x48f3fcu;
    // NOP
}
