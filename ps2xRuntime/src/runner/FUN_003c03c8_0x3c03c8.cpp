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

// Function: FUN_003c03c8
// Address: 0x3c03c8 - 0x3c0414
void FUN_003c03c8_0x3c03c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c03c8_0x3c03c8");
#endif

    switch (ctx->pc) {
        case 0x3c03f0u: goto label_3c03f0;
        case 0x3c0404u: goto label_3c0404;
        default: break;
    }

    ctx->pc = 0x3c03c8u;

    // 0x3c03c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c03c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c03cc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3c03ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c03d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c03d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c03d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c03d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c03d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c03d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c03dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c03dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3c03e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c03e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c03e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3c03e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3c03e8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3C03E8u;
    SET_GPR_U32(ctx, 31, 0x3C03F0u);
    ctx->pc = 0x3C03ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C03E8u;
    // 0x3c03ec: 0x24c62180  addiu       $a2, $a2, 0x2180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C03E8u, 0x3C03F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C03F0u;
label_3c03f0:
    // 0x3c03f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c03f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c03f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c03f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c03f8: 0x24a59910  addiu       $a1, $a1, -0x66F0
    ctx->pc = 0x3c03f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940944));
    // 0x3c03fc: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C03FCu;
    SET_GPR_U32(ctx, 31, 0x3C0404u);
    ctx->pc = 0x3C0400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C03FCu;
    // 0x3c0400: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C03FCu, 0x3C0404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0404u;
label_3c0404:
    // 0x3c0404: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c0408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c0408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c040c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C040Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C040Cu;
        // 0x3c0410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C040Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0414u;
}
