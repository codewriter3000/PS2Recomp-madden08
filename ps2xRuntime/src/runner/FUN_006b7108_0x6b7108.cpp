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

// Function: FUN_006b7108
// Address: 0x6b7108 - 0x6b7160
void FUN_006b7108_0x6b7108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7108_0x6b7108");
#endif

    switch (ctx->pc) {
        case 0x6b7130u: goto label_6b7130;
        case 0x6b7140u: goto label_6b7140;
        case 0x6b7150u: goto label_6b7150;
        default: break;
    }

    ctx->pc = 0x6b7108u;

    // 0x6b7108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b7108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b710c: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b710cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7110: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b7110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b7114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b7114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b7118: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b7118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b711c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6b711cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6b7120: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B7120u;
    {
        const bool branch_taken_0x6b7120 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6b7120) {
            ctx->pc = 0x6B7124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B7120u;
            // 0x6b7124: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B7154u;
            goto label_6b7154;
        }
    }
    ctx->pc = 0x6B7128u;
    // 0x6b7128: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B7128u;
    SET_GPR_U32(ctx, 31, 0x6B7130u);
    ctx->pc = 0x6B712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7128u;
    // 0x6b712c: 0xac700018  sw          $s0, 0x18($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B7128u, 0x6B7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7130u;
label_6b7130:
    // 0x6b7130: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B7130u;
    {
        const bool branch_taken_0x6b7130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7130u;
        // 0x6b7134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7130) {
            ctx->pc = 0x6B7148u;
            goto label_6b7148;
        }
    }
    ctx->pc = 0x6B7138u;
    // 0x6b7138: 0xc16b0e4  jal         func_5AC390
    ctx->pc = 0x6B7138u;
    SET_GPR_U32(ctx, 31, 0x6B7140u);
    ctx->pc = 0x6B713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7138u;
    // 0x6b713c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC390u, 0x6B7138u, 0x6B7140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7140u;
label_6b7140:
    // 0x6b7140: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B7140u;
    {
        const bool branch_taken_0x6b7140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7140u;
        // 0x6b7144: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7140) {
            ctx->pc = 0x6B7154u;
            goto label_6b7154;
        }
    }
    ctx->pc = 0x6B7148u;
label_6b7148:
    // 0x6b7148: 0xc16b0ee  jal         func_5AC3B8
    ctx->pc = 0x6B7148u;
    SET_GPR_U32(ctx, 31, 0x6B7150u);
    ctx->pc = 0x6B714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7148u;
    // 0x6b714c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC3B8u, 0x6B7148u, 0x6B7150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7150u;
label_6b7150:
    // 0x6b7150: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b7150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6b7154:
    // 0x6b7154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7158: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7158u;
        // 0x6b715c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7160u;
}
