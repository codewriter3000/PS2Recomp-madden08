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

// Function: FUN_00393dd8
// Address: 0x393dd8 - 0x393e24
void FUN_00393dd8_0x393dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393dd8_0x393dd8");
#endif

    switch (ctx->pc) {
        case 0x393e00u: goto label_393e00;
        case 0x393e14u: goto label_393e14;
        default: break;
    }

    ctx->pc = 0x393dd8u;

    // 0x393dd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x393ddc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x393ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393de0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x393de4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393de4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393de8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393dec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x393df0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x393df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393df4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x393df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x393df8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x393DF8u;
    SET_GPR_U32(ctx, 31, 0x393E00u);
    ctx->pc = 0x393DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393DF8u;
    // 0x393dfc: 0x24c60bb8  addiu       $a2, $a2, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x393DF8u, 0x393E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393E00u;
label_393e00:
    // 0x393e00: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x393e04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393e08: 0x24a512e8  addiu       $a1, $a1, 0x12E8
    ctx->pc = 0x393e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4840));
    // 0x393e0c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393E0Cu;
    SET_GPR_U32(ctx, 31, 0x393E14u);
    ctx->pc = 0x393E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393E0Cu;
    // 0x393e10: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393E0Cu, 0x393E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393E14u;
label_393e14:
    // 0x393e14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x393e18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x393e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x393E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393E1Cu;
        // 0x393e20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393E24u;
}
