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

// Function: FUN_00441d28
// Address: 0x441d28 - 0x441d98
void FUN_00441d28_0x441d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441d28_0x441d28");
#endif

    switch (ctx->pc) {
        case 0x441d54u: goto label_441d54;
        case 0x441d84u: goto label_441d84;
        default: break;
    }

    ctx->pc = 0x441d28u;

    // 0x441d28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x441d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x441d2c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x441d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x441d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x441d34: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x441d38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x441d38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x441d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x441d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x441d44: 0x2445e1f0  addiu       $a1, $v0, -0x1E10
    ctx->pc = 0x441d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959600));
    // 0x441d48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x441d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x441d4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441D4Cu;
    SET_GPR_U32(ctx, 31, 0x441D54u);
    ctx->pc = 0x441D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441D4Cu;
    // 0x441d50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441D4Cu, 0x441D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441D54u;
label_441d54:
    // 0x441d54: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x441d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x441d58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x441d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441d5c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x441d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x441d60: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x441d60u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x441d64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x441d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x441d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x441d6c: 0x24c6e230  addiu       $a2, $a2, -0x1DD0
    ctx->pc = 0x441d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959664));
    // 0x441d70: 0x24e71190  addiu       $a3, $a3, 0x1190
    ctx->pc = 0x441d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4496));
    // 0x441d74: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x441d74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x441d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x441d7c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x441D7Cu;
    SET_GPR_U32(ctx, 31, 0x441D84u);
    ctx->pc = 0x441D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441D7Cu;
    // 0x441d80: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x441D7Cu, 0x441D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441D84u;
label_441d84:
    // 0x441d84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x441d84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441d88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x441d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441d8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x441d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x441d90: 0x3e00008  jr          $ra
    ctx->pc = 0x441D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441D90u;
        // 0x441d94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441D98u;
}
