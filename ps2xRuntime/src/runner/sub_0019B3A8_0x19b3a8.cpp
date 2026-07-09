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

// Function: sub_0019B3A8
// Address: 0x19b3a8 - 0x19b3f0
void sub_0019B3A8_0x19b3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B3A8_0x19b3a8");
#endif

    switch (ctx->pc) {
        case 0x19b3c8u: goto label_19b3c8;
        case 0x19b3dcu: goto label_19b3dc;
        default: break;
    }

    ctx->pc = 0x19b3a8u;

    // 0x19b3a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b3ac: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x19b3acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
    // 0x19b3b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19b3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19b3b4: 0x34a55043  ori         $a1, $a1, 0x5043
    ctx->pc = 0x19b3b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20547);
    // 0x19b3b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19b3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b3bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19b3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19b3c0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x19B3C0u;
    SET_GPR_U32(ctx, 31, 0x19B3C8u);
    ctx->pc = 0x19B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B3C0u;
    // 0x19b3c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x19B3C0u, 0x19B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B3C8u;
label_19b3c8:
    // 0x19b3c8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b3cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19b3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b3d0: 0x24a578b0  addiu       $a1, $a1, 0x78B0
    ctx->pc = 0x19b3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30896));
    // 0x19b3d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B3D4u;
    SET_GPR_U32(ctx, 31, 0x19B3DCu);
    ctx->pc = 0x19B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B3D4u;
    // 0x19b3d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B3D4u, 0x19B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B3DCu;
label_19b3dc:
    // 0x19b3dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19b3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19b3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x19B3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B3E4u;
        // 0x19b3e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B3ECu;
    // 0x19b3ec: 0x0  nop
    ctx->pc = 0x19b3ecu;
    // NOP
}
