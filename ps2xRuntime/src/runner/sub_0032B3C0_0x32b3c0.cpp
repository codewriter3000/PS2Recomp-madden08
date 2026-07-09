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

// Function: sub_0032B3C0
// Address: 0x32b3c0 - 0x32b400
void sub_0032B3C0_0x32b3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B3C0_0x32b3c0");
#endif

    switch (ctx->pc) {
        case 0x32b3ecu: goto label_32b3ec;
        default: break;
    }

    ctx->pc = 0x32b3c0u;

    // 0x32b3c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x32b3c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32b3c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32b3c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32b3c8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x32b3c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32b3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32b3d0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x32b3d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x32b3d4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x32b3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32b3d8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x32B3D8u;
    {
        const bool branch_taken_0x32b3d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x32B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B3D8u;
        // 0x32b3dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b3d8) {
            ctx->pc = 0x32B3E4u;
            goto label_32b3e4;
        }
    }
    ctx->pc = 0x32B3E0u;
    // 0x32b3e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32b3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32b3e4:
    // 0x32b3e4: 0xc0b5ea0  jal         func_2D7A80
    ctx->pc = 0x32B3E4u;
    SET_GPR_U32(ctx, 31, 0x32B3ECu);
    ctx->pc = 0x32B3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32B3E4u;
    // 0x32b3e8: 0x24460002  addiu       $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7A80u, 0x32B3E4u, 0x32B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B3ECu;
label_32b3ec:
    // 0x32b3ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x32B3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B3F0u;
        // 0x32b3f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B3F8u;
    // 0x32b3f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32b3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32b3fc: 0x0  nop
    ctx->pc = 0x32b3fcu;
    // NOP
}
