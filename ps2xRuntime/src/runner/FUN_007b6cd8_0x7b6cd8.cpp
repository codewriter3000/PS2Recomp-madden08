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

// Function: FUN_007b6cd8
// Address: 0x7b6cd8 - 0x7b6d28
void FUN_007b6cd8_0x7b6cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b6cd8_0x7b6cd8");
#endif

    switch (ctx->pc) {
        case 0x7b6cecu: goto label_7b6cec;
        case 0x7b6cf4u: goto label_7b6cf4;
        case 0x7b6d00u: goto label_7b6d00;
        default: break;
    }

    ctx->pc = 0x7b6cd8u;

    // 0x7b6cd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b6cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b6cdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b6cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b6ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b6ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b6ce4: 0xc1edfd8  jal         func_7B7F60
    ctx->pc = 0x7B6CE4u;
    SET_GPR_U32(ctx, 31, 0x7B6CECu);
    ctx->pc = 0x7B6CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6CE4u;
    // 0x7b6ce8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7B6CE4u, 0x7B6CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6CECu;
label_7b6cec:
    // 0x7b6cec: 0xc1ede8e  jal         func_7B7A38
    ctx->pc = 0x7B6CECu;
    SET_GPR_U32(ctx, 31, 0x7B6CF4u);
    ctx->pc = 0x7B6CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6CECu;
    // 0x7b6cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7A38u, 0x7B6CECu, 0x7B6CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6CF4u;
label_7b6cf4:
    // 0x7b6cf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b6cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b6cf8: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B6CF8u;
    SET_GPR_U32(ctx, 31, 0x7B6D00u);
    ctx->pc = 0x7B6CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B6CF8u;
    // 0x7b6cfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B6CF8u, 0x7B6D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6D00u;
label_7b6d00:
    // 0x7b6d00: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B6D00u;
    {
        const bool branch_taken_0x7b6d00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6D00u;
        // 0x7b6d04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6d00) {
            ctx->pc = 0x7B6D18u;
            goto label_7b6d18;
        }
    }
    ctx->pc = 0x7B6D08u;
    // 0x7b6d08: 0x8f821ad8  lw          $v0, 0x1AD8($gp)
    ctx->pc = 0x7b6d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6872)));
    // 0x7b6d0c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7b6d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7b6d10: 0xaf821ad8  sw          $v0, 0x1AD8($gp)
    ctx->pc = 0x7b6d10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6872), GPR_U32(ctx, 2));
    // 0x7b6d14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b6d14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b6d18:
    // 0x7b6d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6d1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b6d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6d20: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6D20u;
        // 0x7b6d24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6D28u;
}
