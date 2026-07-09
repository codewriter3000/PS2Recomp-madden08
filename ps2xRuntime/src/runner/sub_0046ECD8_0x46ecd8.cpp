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

// Function: sub_0046ECD8
// Address: 0x46ecd8 - 0x46ed10
void sub_0046ECD8_0x46ecd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046ECD8_0x46ecd8");
#endif

    switch (ctx->pc) {
        case 0x46ecf4u: goto label_46ecf4;
        case 0x46ecfcu: goto label_46ecfc;
        default: break;
    }

    ctx->pc = 0x46ecd8u;

    // 0x46ecd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46ecd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46ecdc: 0x8f82826c  lw          $v0, -0x7D94($gp)
    ctx->pc = 0x46ecdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    // 0x46ece0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46ECE0u;
    {
        const bool branch_taken_0x46ece0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ECE0u;
        // 0x46ece4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ece0) {
            ctx->pc = 0x46ED00u;
            goto label_46ed00;
        }
    }
    ctx->pc = 0x46ECE8u;
    // 0x46ece8: 0x24040150  addiu       $a0, $zero, 0x150
    ctx->pc = 0x46ece8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x46ecec: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x46ECECu;
    SET_GPR_U32(ctx, 31, 0x46ECF4u);
    ctx->pc = 0x46ECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46ECECu;
    // 0x46ecf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x46ECECu, 0x46ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46ECF4u;
label_46ecf4:
    // 0x46ecf4: 0xc11b8e6  jal         func_46E398
    ctx->pc = 0x46ECF4u;
    SET_GPR_U32(ctx, 31, 0x46ECFCu);
    ctx->pc = 0x46ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46ECF4u;
    // 0x46ecf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E398u, 0x46ECF4u, 0x46ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46ECFCu;
label_46ecfc:
    // 0x46ecfc: 0xaf82826c  sw          $v0, -0x7D94($gp)
    ctx->pc = 0x46ecfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935148), GPR_U32(ctx, 2));
label_46ed00:
    // 0x46ed00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46ed00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46ed04: 0x3e00008  jr          $ra
    ctx->pc = 0x46ED04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46ED04u;
        // 0x46ed08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46ED04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46ED0Cu;
    // 0x46ed0c: 0x0  nop
    ctx->pc = 0x46ed0cu;
    // NOP
}
