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

// Function: sub_0046DB60
// Address: 0x46db60 - 0x46dba8
void sub_0046DB60_0x46db60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046DB60_0x46db60");
#endif

    switch (ctx->pc) {
        case 0x46db74u: goto label_46db74;
        case 0x46db80u: goto label_46db80;
        default: break;
    }

    ctx->pc = 0x46db60u;

    // 0x46db60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46db60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46db64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46db64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46db68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46db68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46db6c: 0xc11b562  jal         func_46D588
    ctx->pc = 0x46DB6Cu;
    SET_GPR_U32(ctx, 31, 0x46DB74u);
    ctx->pc = 0x46DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DB6Cu;
    // 0x46db70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D588u, 0x46DB6Cu, 0x46DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DB74u;
label_46db74:
    // 0x46db74: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x46db74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x46db78: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x46DB78u;
    SET_GPR_U32(ctx, 31, 0x46DB80u);
    ctx->pc = 0x46DB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DB78u;
    // 0x46db7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x46DB78u, 0x46DB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DB80u;
label_46db80:
    // 0x46db80: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46DB80u;
    {
        const bool branch_taken_0x46db80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46db80) {
            ctx->pc = 0x46DB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46DB80u;
            // 0x46db84: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46DB88u;
            goto label_46db88;
        }
    }
    ctx->pc = 0x46DB88u;
label_46db88:
    // 0x46db88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x46db88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46db8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46db8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46db90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46db90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46db94: 0x3e00008  jr          $ra
    ctx->pc = 0x46DB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DB94u;
        // 0x46db98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DB9Cu;
    // 0x46db9c: 0x0  nop
    ctx->pc = 0x46db9cu;
    // NOP
    // 0x46dba0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x46dba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x46dba4: 0x0  nop
    ctx->pc = 0x46dba4u;
    // NOP
}
