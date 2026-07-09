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

// Function: FUN_0059f1b8
// Address: 0x59f1b8 - 0x59f1fc
void FUN_0059f1b8_0x59f1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059f1b8_0x59f1b8");
#endif

    switch (ctx->pc) {
        case 0x59f1d0u: goto label_59f1d0;
        default: break;
    }

    ctx->pc = 0x59f1b8u;

    // 0x59f1b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59f1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59f1bc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x59f1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x59f1c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59f1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59f1c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f1c8: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F1C8u;
    SET_GPR_U32(ctx, 31, 0x59F1D0u);
    ctx->pc = 0x59F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F1C8u;
    // 0x59f1cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F1C8u, 0x59F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F1D0u;
label_59f1d0:
    // 0x59f1d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59f1d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f1d4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x59f1d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x59f1d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59F1D8u;
    {
        const bool branch_taken_0x59f1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F1D8u;
        // 0x59f1dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f1d8) {
            ctx->pc = 0x59F1ECu;
            goto label_59f1ec;
        }
    }
    ctx->pc = 0x59F1E0u;
    // 0x59f1e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x59f1e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59f1e4: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x59f1e4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x59f1e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x59f1e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_59f1ec:
    // 0x59f1ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f1f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59f1f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x59F1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F1F4u;
        // 0x59f1f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F1FCu;
}
