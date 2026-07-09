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

// Function: FUN_002aac70
// Address: 0x2aac70 - 0x2aacc0
void FUN_002aac70_0x2aac70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aac70_0x2aac70");
#endif

    switch (ctx->pc) {
        case 0x2aac88u: goto label_2aac88;
        case 0x2aac94u: goto label_2aac94;
        case 0x2aacacu: goto label_2aacac;
        default: break;
    }

    ctx->pc = 0x2aac70u;

    // 0x2aac70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aac70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aac74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2aac74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2aac78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aac78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aac7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2aac7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2aac80: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AAC80u;
    SET_GPR_U32(ctx, 31, 0x2AAC88u);
    ctx->pc = 0x2AAC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAC80u;
    // 0x2aac84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AAC80u, 0x2AAC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAC88u;
label_2aac88:
    // 0x2aac88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2aac88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aac8c: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AAC8Cu;
    SET_GPR_U32(ctx, 31, 0x2AAC94u);
    ctx->pc = 0x2AAC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAC8Cu;
    // 0x2aac90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AAC8Cu, 0x2AAC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAC94u;
label_2aac94:
    // 0x2aac94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2aac94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aac98: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2aac98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aac9c: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AAC9Cu;
    {
        const bool branch_taken_0x2aac9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAC9Cu;
        // 0x2aaca0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aac9c) {
            ctx->pc = 0x2AACB0u;
            goto label_2aacb0;
        }
    }
    ctx->pc = 0x2AACA4u;
    // 0x2aaca4: 0xc07e492  jal         func_1F9248
    ctx->pc = 0x2AACA4u;
    SET_GPR_U32(ctx, 31, 0x2AACACu);
    ctx->pc = 0x2AACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AACA4u;
    // 0x2aaca8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9248u, 0x2AACA4u, 0x2AACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AACACu;
label_2aacac:
    // 0x2aacac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2aacacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2aacb0:
    // 0x2aacb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aacb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aacb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aacb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aacb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AACB8u;
        // 0x2aacbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AACB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AACC0u;
}
