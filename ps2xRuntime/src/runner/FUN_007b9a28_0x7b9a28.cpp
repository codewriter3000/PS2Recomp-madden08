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

// Function: FUN_007b9a28
// Address: 0x7b9a28 - 0x7b9a80
void FUN_007b9a28_0x7b9a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b9a28_0x7b9a28");
#endif

    switch (ctx->pc) {
        case 0x7b9a58u: goto label_7b9a58;
        default: break;
    }

    ctx->pc = 0x7b9a28u;

    // 0x7b9a28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b9a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b9a2c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7b9a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7b9a30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b9a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b9a34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b9a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b9a38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7b9a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b9a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b9a40: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7b9a40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7b9a44: 0x8c62c928  lw          $v0, -0x36D8($v1)
    ctx->pc = 0x7b9a44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C928u));
    // 0x7b9a48: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B9A48u;
    {
        const bool branch_taken_0x7b9a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9A48u;
        // 0x7b9a4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9a48) {
            ctx->pc = 0x7B9A68u;
            goto label_7b9a68;
        }
    }
    ctx->pc = 0x7B9A50u;
    // 0x7b9a50: 0xc1eebba  jal         func_7BAEE8
    ctx->pc = 0x7B9A50u;
    SET_GPR_U32(ctx, 31, 0x7B9A58u);
    ctx->pc = 0x7BAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAEE8u, 0x7B9A50u, 0x7B9A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9A58u;
label_7b9a58:
    // 0x7b9a58: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B9A58u;
    {
        const bool branch_taken_0x7b9a58 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7b9a58) {
            ctx->pc = 0x7B9A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B9A58u;
            // 0x7b9a5c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B9A6Cu;
            goto label_7b9a6c;
        }
    }
    ctx->pc = 0x7B9A60u;
    // 0x7b9a60: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7b9a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7b9a64: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b9a64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9a68:
    // 0x7b9a68: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b9a68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7b9a6c:
    // 0x7b9a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b9a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b9a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b9a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b9a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b9a78: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9A78u;
        // 0x7b9a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9A80u;
}
