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

// Function: FUN_003c4d38
// Address: 0x3c4d38 - 0x3c4d80
void FUN_003c4d38_0x3c4d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4d38_0x3c4d38");
#endif

    switch (ctx->pc) {
        case 0x3c4d58u: goto label_3c4d58;
        case 0x3c4d6cu: goto label_3c4d6c;
        default: break;
    }

    ctx->pc = 0x3c4d38u;

    // 0x3c4d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c4d3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c4d40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c4d44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4d48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4d50: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C4D50u;
    SET_GPR_U32(ctx, 31, 0x3C4D58u);
    ctx->pc = 0x3C4D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4D50u;
    // 0x3c4d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4D50u, 0x3C4D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D58u;
label_3c4d58:
    // 0x3c4d58: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c4d58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c4d5c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C4D5Cu;
    {
        const bool branch_taken_0x3c4d5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D5Cu;
        // 0x3c4d60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4d5c) {
            ctx->pc = 0x3C4D70u;
            goto label_3c4d70;
        }
    }
    ctx->pc = 0x3C4D64u;
    // 0x3c4d64: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C4D64u;
    SET_GPR_U32(ctx, 31, 0x3C4D6Cu);
    ctx->pc = 0x3C4D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4D64u;
    // 0x3c4d68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4D64u, 0x3C4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D6Cu;
label_3c4d6c:
    // 0x3c4d6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4d70:
    // 0x3c4d70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4d70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4d78: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D78u;
        // 0x3c4d7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4D80u;
}
