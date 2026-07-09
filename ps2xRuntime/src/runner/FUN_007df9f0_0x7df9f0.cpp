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

// Function: FUN_007df9f0
// Address: 0x7df9f0 - 0x7dfa20
void FUN_007df9f0_0x7df9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007df9f0_0x7df9f0");
#endif

    switch (ctx->pc) {
        case 0x7dfa04u: goto label_7dfa04;
        default: break;
    }

    ctx->pc = 0x7df9f0u;

    // 0x7df9f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7df9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7df9f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df9f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7df9f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df9fc: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF9FCu;
    SET_GPR_U32(ctx, 31, 0x7DFA04u);
    ctx->pc = 0x7DFA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF9FCu;
    // 0x7dfa00: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF9FCu, 0x7DFA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFA04u;
label_7dfa04:
    // 0x7dfa04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DFA04u;
    {
        const bool branch_taken_0x7dfa04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFA04u;
        // 0x7dfa08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfa04) {
            ctx->pc = 0x7DFA14u;
            goto label_7dfa14;
        }
    }
    ctx->pc = 0x7DFA0Cu;
    // 0x7dfa0c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7dfa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7dfa10: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7dfa10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7dfa14:
    // 0x7dfa14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7dfa14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dfa18: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFA18u;
        // 0x7dfa1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFA20u;
}
