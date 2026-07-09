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

// Function: FUN_006f6a48
// Address: 0x6f6a48 - 0x6f6a98
void FUN_006f6a48_0x6f6a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6a48_0x6f6a48");
#endif

    switch (ctx->pc) {
        case 0x6f6a5cu: goto label_6f6a5c;
        case 0x6f6a6cu: goto label_6f6a6c;
        case 0x6f6a80u: goto label_6f6a80;
        default: break;
    }

    ctx->pc = 0x6f6a48u;

    // 0x6f6a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6f6a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6f6a4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6f6a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6f6a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f6a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f6a54: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6F6A54u;
    SET_GPR_U32(ctx, 31, 0x6F6A5Cu);
    ctx->pc = 0x6F6A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6A54u;
    // 0x6f6a58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6F6A54u, 0x6F6A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6A5Cu;
label_6f6a5c:
    // 0x6f6a5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F6A5Cu;
    {
        const bool branch_taken_0x6f6a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F6A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6A5Cu;
        // 0x6f6a60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6a5c) {
            ctx->pc = 0x6F6A88u;
            goto label_6f6a88;
        }
    }
    ctx->pc = 0x6F6A64u;
    // 0x6f6a64: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F6A64u;
    SET_GPR_U32(ctx, 31, 0x6F6A6Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F6A64u, 0x6F6A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6A6Cu;
label_6f6a6c:
    // 0x6f6a6c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f6a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f6a70: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F6A70u;
    {
        const bool branch_taken_0x6f6a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F6A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6A70u;
        // 0x6f6a74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f6a70) {
            ctx->pc = 0x6F6A88u;
            goto label_6f6a88;
        }
    }
    ctx->pc = 0x6F6A78u;
    // 0x6f6a78: 0xc1bd4bc  jal         func_6F52F0
    ctx->pc = 0x6F6A78u;
    SET_GPR_U32(ctx, 31, 0x6F6A80u);
    ctx->pc = 0x6F6A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6A78u;
    // 0x6f6a7c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F52F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F52F0u, 0x6F6A78u, 0x6F6A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6A80u;
label_6f6a80:
    // 0x6f6a80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f6a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f6a84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6f6a84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f6a88:
    // 0x6f6a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f6a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f6a8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6f6a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f6a90: 0x3e00008  jr          $ra
    ctx->pc = 0x6F6A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6A90u;
        // 0x6f6a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F6A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F6A98u;
}
