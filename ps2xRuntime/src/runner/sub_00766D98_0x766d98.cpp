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

// Function: sub_00766D98
// Address: 0x766d98 - 0x766de0
void sub_00766D98_0x766d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00766D98_0x766d98");
#endif

    switch (ctx->pc) {
        case 0x766db0u: goto label_766db0;
        case 0x766db8u: goto label_766db8;
        default: break;
    }

    ctx->pc = 0x766d98u;

    // 0x766d98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x766d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x766d9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x766d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x766da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x766da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x766da4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x766da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766da8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x766da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766dac: 0x0  nop
    ctx->pc = 0x766dacu;
    // NOP
label_766db0:
    // 0x766db0: 0xc1fb81e  jal         func_7EE078
    ctx->pc = 0x766DB0u;
    SET_GPR_U32(ctx, 31, 0x766DB8u);
    ctx->pc = 0x766DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766DB0u;
    // 0x766db4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE078u, 0x766DB0u, 0x766DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766DB8u;
label_766db8:
    // 0x766db8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x766db8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x766dbc: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x766dbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x766dc0: 0x0  nop
    ctx->pc = 0x766dc0u;
    // NOP
    // 0x766dc4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x766DC4u;
    {
        const bool branch_taken_0x766dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x766DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766DC4u;
        // 0x766dc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766dc4) {
            ctx->pc = 0x766DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766db0;
        }
    }
    ctx->pc = 0x766DCCu;
    // 0x766dcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x766dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x766dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x766dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x766dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x766DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766DD4u;
        // 0x766dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x766DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766DDCu;
    // 0x766ddc: 0x0  nop
    ctx->pc = 0x766ddcu;
    // NOP
}
