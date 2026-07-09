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

// Function: FUN_00264db8
// Address: 0x264db8 - 0x264e28
void FUN_00264db8_0x264db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264db8_0x264db8");
#endif

    switch (ctx->pc) {
        case 0x264dd0u: goto label_264dd0;
        case 0x264ddcu: goto label_264ddc;
        case 0x264e14u: goto label_264e14;
        default: break;
    }

    ctx->pc = 0x264db8u;

    // 0x264db8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x264db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x264dbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264dc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x264dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x264dc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x264dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x264dc8: 0xc09931c  jal         func_264C70
    ctx->pc = 0x264DC8u;
    SET_GPR_U32(ctx, 31, 0x264DD0u);
    ctx->pc = 0x264DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264DC8u;
    // 0x264dcc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264C70u, 0x264DC8u, 0x264DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264DD0u;
label_264dd0:
    // 0x264dd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x264dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264dd4: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264DD4u;
    SET_GPR_U32(ctx, 31, 0x264DDCu);
    ctx->pc = 0x264DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264DD4u;
    // 0x264dd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264DD4u, 0x264DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264DDCu;
label_264ddc:
    // 0x264ddc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x264ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x264de0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x264de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x264de4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x264de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x264de8: 0x24630ee8  addiu       $v1, $v1, 0xEE8
    ctx->pc = 0x264de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3816));
    // 0x264dec: 0x8c6401a0  lw          $a0, 0x1A0($v1)
    ctx->pc = 0x264decu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x941088u));
    // 0x264df0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x264df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264df4: 0x8c680028  lw          $t0, 0x28($v1)
    ctx->pc = 0x264df4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x940F10u));
    // 0x264df8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x264df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264dfc: 0x8c650194  lw          $a1, 0x194($v1)
    ctx->pc = 0x264dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x94107Cu));
    // 0x264e00: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x264e00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x264e04: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x264e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x264e08: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x264e08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x264e0c: 0xc0680b8  jal         func_1A02E0
    ctx->pc = 0x264E0Cu;
    SET_GPR_U32(ctx, 31, 0x264E14u);
    ctx->pc = 0x264E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264E0Cu;
    // 0x264e10: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02E0u, 0x264E0Cu, 0x264E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264E14u;
label_264e14:
    // 0x264e14: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x264e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264e18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x264e18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x264e1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x264e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264e20: 0x3e00008  jr          $ra
    ctx->pc = 0x264E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264E20u;
        // 0x264e24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264E28u;
}
