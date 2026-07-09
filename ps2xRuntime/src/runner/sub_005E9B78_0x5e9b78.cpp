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

// Function: sub_005E9B78
// Address: 0x5e9b78 - 0x5e9bd8
void sub_005E9B78_0x5e9b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E9B78_0x5e9b78");
#endif

    switch (ctx->pc) {
        case 0x5e9b94u: goto label_5e9b94;
        case 0x5e9b9cu: goto label_5e9b9c;
        case 0x5e9bb0u: goto label_5e9bb0;
        case 0x5e9bc4u: goto label_5e9bc4;
        default: break;
    }

    ctx->pc = 0x5e9b78u;

    // 0x5e9b78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e9b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e9b7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e9b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9b80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e9b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e9b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e9b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e9b88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5e9b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9b8c: 0xc179de2  jal         func_5E7788
    ctx->pc = 0x5E9B8Cu;
    SET_GPR_U32(ctx, 31, 0x5E9B94u);
    ctx->pc = 0x5E9B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9B8Cu;
    // 0x5e9b90: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7788u, 0x5E9B8Cu, 0x5E9B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9B94u;
label_5e9b94:
    // 0x5e9b94: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9B94u;
    SET_GPR_U32(ctx, 31, 0x5E9B9Cu);
    ctx->pc = 0x5E9B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9B94u;
    // 0x5e9b98: 0xa2000048  sb          $zero, 0x48($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9B94u, 0x5E9B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9B9Cu;
label_5e9b9c:
    // 0x5e9b9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e9b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e9ba0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E9BA0u;
    {
        const bool branch_taken_0x5e9ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e9ba0) {
            ctx->pc = 0x5E9BBCu;
            goto label_5e9bbc;
        }
    }
    ctx->pc = 0x5E9BA8u;
    // 0x5e9ba8: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E9BA8u;
    SET_GPR_U32(ctx, 31, 0x5E9BB0u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E9BA8u, 0x5E9BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9BB0u;
label_5e9bb0:
    // 0x5e9bb0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e9bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e9bb4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E9BB4u;
    {
        const bool branch_taken_0x5e9bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E9BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9BB4u;
        // 0x5e9bb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9bb4) {
            ctx->pc = 0x5E9BC8u;
            goto label_5e9bc8;
        }
    }
    ctx->pc = 0x5E9BBCu;
label_5e9bbc:
    // 0x5e9bbc: 0xc124890  jal         func_492240
    ctx->pc = 0x5E9BBCu;
    SET_GPR_U32(ctx, 31, 0x5E9BC4u);
    ctx->pc = 0x5E9BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9BBCu;
    // 0x5e9bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5E9BBCu, 0x5E9BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9BC4u;
label_5e9bc4:
    // 0x5e9bc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e9bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e9bc8:
    // 0x5e9bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e9bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e9bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E9BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E9BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9BCCu;
        // 0x5e9bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E9BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9BD4u;
    // 0x5e9bd4: 0x0  nop
    ctx->pc = 0x5e9bd4u;
    // NOP
}
