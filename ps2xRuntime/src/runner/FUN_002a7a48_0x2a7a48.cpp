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

// Function: FUN_002a7a48
// Address: 0x2a7a48 - 0x2a7aa8
void FUN_002a7a48_0x2a7a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a7a48_0x2a7a48");
#endif

    switch (ctx->pc) {
        case 0x2a7a64u: goto label_2a7a64;
        case 0x2a7a78u: goto label_2a7a78;
        case 0x2a7a84u: goto label_2a7a84;
        case 0x2a7a8cu: goto label_2a7a8c;
        case 0x2a7a94u: goto label_2a7a94;
        default: break;
    }

    ctx->pc = 0x2a7a48u;

    // 0x2a7a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a7a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a7a4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a7a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a7a50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a7a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a7a54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a7a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a7a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a7a5c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2A7A5Cu;
    SET_GPR_U32(ctx, 31, 0x2A7A64u);
    ctx->pc = 0x2A7A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7A5Cu;
    // 0x2a7a60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2A7A5Cu, 0x2A7A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7A64u;
label_2a7a64:
    // 0x2a7a64: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2a7a64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a7a68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A7A68u;
    {
        const bool branch_taken_0x2a7a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7a68) {
            ctx->pc = 0x2A7A7Cu;
            goto label_2a7a7c;
        }
    }
    ctx->pc = 0x2A7A70u;
    // 0x2a7a70: 0xc194700  jal         func_651C00
    ctx->pc = 0x2A7A70u;
    SET_GPR_U32(ctx, 31, 0x2A7A78u);
    ctx->pc = 0x2A7A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7A70u;
    // 0x2a7a74: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2A7A70u, 0x2A7A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7A78u;
label_2a7a78:
    // 0x2a7a78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2a7a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2a7a7c:
    // 0x2a7a7c: 0xc0a9e58  jal         func_2A7960
    ctx->pc = 0x2A7A7Cu;
    SET_GPR_U32(ctx, 31, 0x2A7A84u);
    ctx->pc = 0x2A7960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7960u, 0x2A7A7Cu, 0x2A7A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7A84u;
label_2a7a84:
    // 0x2a7a84: 0xc0a9df8  jal         func_2A77E0
    ctx->pc = 0x2A7A84u;
    SET_GPR_U32(ctx, 31, 0x2A7A8Cu);
    ctx->pc = 0x2A7A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7A84u;
    // 0x2a7a88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A77E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A77E0u, 0x2A7A84u, 0x2A7A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7A8Cu;
label_2a7a8c:
    // 0x2a7a8c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7A8Cu;
    SET_GPR_U32(ctx, 31, 0x2A7A94u);
    ctx->pc = 0x2A7A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7A8Cu;
    // 0x2a7a90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7A8Cu, 0x2A7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7A94u;
label_2a7a94:
    // 0x2a7a94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a7a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a7a98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a7a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a7a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a7a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7AA0u;
        // 0x2a7aa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7AA8u;
}
