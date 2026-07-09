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

// Function: FUN_00743460
// Address: 0x743460 - 0x7434b0
void FUN_00743460_0x743460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743460_0x743460");
#endif

    switch (ctx->pc) {
        case 0x743478u: goto label_743478;
        case 0x7434a0u: goto label_7434a0;
        default: break;
    }

    ctx->pc = 0x743460u;

    // 0x743460: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x743460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x743464: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x743464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x743468: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x743468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74346c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x74346cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x743470: 0xc1d1316  jal         func_744C58
    ctx->pc = 0x743470u;
    SET_GPR_U32(ctx, 31, 0x743478u);
    ctx->pc = 0x743474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743470u;
    // 0x743474: 0x260404c0  addiu       $a0, $s0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744C58u, 0x743470u, 0x743478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743478u;
label_743478:
    // 0x743478: 0x3c025449  lui         $v0, 0x5449
    ctx->pc = 0x743478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21577 << 16));
    // 0x74347c: 0x26030114  addiu       $v1, $s0, 0x114
    ctx->pc = 0x74347cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
    // 0x743480: 0x34424d45  ori         $v0, $v0, 0x4D45
    ctx->pc = 0x743480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19781);
    // 0x743484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743488: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x743488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x74348c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x74348cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743490: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x743490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x743494: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x743494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x743498: 0xc1d0d2c  jal         func_7434B0
    ctx->pc = 0x743498u;
    SET_GPR_U32(ctx, 31, 0x7434A0u);
    ctx->pc = 0x74349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743498u;
    // 0x74349c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7434B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7434B0u, 0x743498u, 0x7434A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7434A0u;
label_7434a0:
    // 0x7434a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7434a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7434a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7434a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7434a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7434A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7434ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7434A8u;
        // 0x7434ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7434A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7434B0u;
}
