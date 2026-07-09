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

// Function: FUN_00741de0
// Address: 0x741de0 - 0x741e28
void FUN_00741de0_0x741de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741de0_0x741de0");
#endif

    switch (ctx->pc) {
        case 0x741e00u: goto label_741e00;
        case 0x741e10u: goto label_741e10;
        default: break;
    }

    ctx->pc = 0x741de0u;

    // 0x741de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741de4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x741de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x741de8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741dec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741df0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741df8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x741DF8u;
    SET_GPR_U32(ctx, 31, 0x741E00u);
    ctx->pc = 0x741DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741DF8u;
    // 0x741dfc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x741DF8u, 0x741E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741E00u;
label_741e00:
    // 0x741e00: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x741e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741e04: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x741e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x741e08: 0xc1f0ade  jal         func_7C2B78
    ctx->pc = 0x741E08u;
    SET_GPR_U32(ctx, 31, 0x741E10u);
    ctx->pc = 0x741E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741E08u;
    // 0x741e0c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B78u, 0x741E08u, 0x741E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741E10u;
label_741e10:
    // 0x741e10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x741e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x741e18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x741e18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741e20: 0x3e00008  jr          $ra
    ctx->pc = 0x741E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741E20u;
        // 0x741e24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741E28u;
}
