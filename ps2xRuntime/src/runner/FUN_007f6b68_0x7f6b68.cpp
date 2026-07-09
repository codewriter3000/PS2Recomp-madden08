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

// Function: FUN_007f6b68
// Address: 0x7f6b68 - 0x7f6bb0
void FUN_007f6b68_0x7f6b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6b68_0x7f6b68");
#endif

    switch (ctx->pc) {
        case 0x7f6b7cu: goto label_7f6b7c;
        case 0x7f6b94u: goto label_7f6b94;
        case 0x7f6b9cu: goto label_7f6b9c;
        default: break;
    }

    ctx->pc = 0x7f6b68u;

    // 0x7f6b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f6b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f6b6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f6b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f6b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6b74: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F6B74u;
    SET_GPR_U32(ctx, 31, 0x7F6B7Cu);
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F6B74u, 0x7F6B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6B7Cu;
label_7f6b7c:
    // 0x7f6b7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f6b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6b80: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f6b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f6b84: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F6B84u;
    {
        const bool branch_taken_0x7f6b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f6b84) {
            ctx->pc = 0x7F6B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F6B84u;
            // 0x7f6b88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F6BA4u;
            goto label_7f6ba4;
        }
    }
    ctx->pc = 0x7F6B8Cu;
    // 0x7f6b8c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7F6B8Cu;
    SET_GPR_U32(ctx, 31, 0x7F6B94u);
    ctx->pc = 0x7F6B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6B8Cu;
    // 0x7f6b90: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7F6B8Cu, 0x7F6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6B94u;
label_7f6b94:
    // 0x7f6b94: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7F6B94u;
    SET_GPR_U32(ctx, 31, 0x7F6B9Cu);
    ctx->pc = 0x7F6B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6B94u;
    // 0x7f6b98: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7F6B94u, 0x7F6B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6B9Cu;
label_7f6b9c:
    // 0x7f6b9c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7f6b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7f6ba0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f6ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7f6ba4:
    // 0x7f6ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6BA8u;
        // 0x7f6bac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6BB0u;
}
