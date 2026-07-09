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

// Function: sub_007DFA58
// Address: 0x7dfa58 - 0x7dfaa8
void sub_007DFA58_0x7dfa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DFA58_0x7dfa58");
#endif

    switch (ctx->pc) {
        case 0x7dfa6cu: goto label_7dfa6c;
        default: break;
    }

    ctx->pc = 0x7dfa58u;

    // 0x7dfa58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dfa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7dfa5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7dfa5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7dfa60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7dfa60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfa64: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DFA64u;
    SET_GPR_U32(ctx, 31, 0x7DFA6Cu);
    ctx->pc = 0x7DFA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFA64u;
    // 0x7dfa68: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DFA64u, 0x7DFA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFA6Cu;
label_7dfa6c:
    // 0x7dfa6c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DFA6Cu;
    {
        const bool branch_taken_0x7dfa6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFA6Cu;
        // 0x7dfa70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfa6c) {
            ctx->pc = 0x7DFA98u;
            goto label_7dfa98;
        }
    }
    ctx->pc = 0x7DFA74u;
    // 0x7dfa74: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7dfa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dfa78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7dfa78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfa7c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x7dfa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x7dfa80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DFA80u;
    {
        const bool branch_taken_0x7dfa80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFA80u;
        // 0x7dfa84: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfa80) {
            ctx->pc = 0x7DFA98u;
            goto label_7dfa98;
        }
    }
    ctx->pc = 0x7DFA88u;
    // 0x7dfa88: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7dfa88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7dfa8c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7dfa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7dfa90: 0x2c640001  sltiu       $a0, $v1, 0x1
    ctx->pc = 0x7dfa90u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7dfa94: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7dfa94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7dfa98:
    // 0x7dfa98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7dfa98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dfa9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFA9Cu;
        // 0x7dfaa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFAA4u;
    // 0x7dfaa4: 0x0  nop
    ctx->pc = 0x7dfaa4u;
    // NOP
}
