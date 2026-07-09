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

// Function: FUN_00819ef0
// Address: 0x819ef0 - 0x819f38
void FUN_00819ef0_0x819ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00819ef0_0x819ef0");
#endif

    switch (ctx->pc) {
        case 0x819f08u: goto label_819f08;
        case 0x819f20u: goto label_819f20;
        case 0x819f28u: goto label_819f28;
        default: break;
    }

    ctx->pc = 0x819ef0u;

    // 0x819ef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x819ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x819ef4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x819ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x819ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819efc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x819efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819f00: 0xc1f1bac  jal         func_7C6EB0
    ctx->pc = 0x819F00u;
    SET_GPR_U32(ctx, 31, 0x819F08u);
    ctx->pc = 0x819F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819F00u;
    // 0x819f04: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6EB0u, 0x819F00u, 0x819F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819F08u;
label_819f08:
    // 0x819f08: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x819f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x819f0c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x819F0Cu;
    {
        const bool branch_taken_0x819f0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x819f0c) {
            ctx->pc = 0x819F20u;
            goto label_819f20;
        }
    }
    ctx->pc = 0x819F14u;
    // 0x819f14: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x819f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x819f18: 0xc20673a  jal         func_819CE8
    ctx->pc = 0x819F18u;
    SET_GPR_U32(ctx, 31, 0x819F20u);
    ctx->pc = 0x819F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819F18u;
    // 0x819f1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819CE8u, 0x819F18u, 0x819F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819F20u;
label_819f20:
    // 0x819f20: 0xc2066d6  jal         func_819B58
    ctx->pc = 0x819F20u;
    SET_GPR_U32(ctx, 31, 0x819F28u);
    ctx->pc = 0x819F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819F20u;
    // 0x819f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819B58u, 0x819F20u, 0x819F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819F28u;
label_819f28:
    // 0x819f28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x819f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x819f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819f30: 0x3e00008  jr          $ra
    ctx->pc = 0x819F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819F30u;
        // 0x819f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819F38u;
}
