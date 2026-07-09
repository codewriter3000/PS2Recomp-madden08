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

// Function: sub_0077FD00
// Address: 0x77fd00 - 0x77fd38
void sub_0077FD00_0x77fd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077FD00_0x77fd00");
#endif

    switch (ctx->pc) {
        case 0x77fd10u: goto label_77fd10;
        case 0x77fd20u: goto label_77fd20;
        case 0x77fd28u: goto label_77fd28;
        default: break;
    }

    ctx->pc = 0x77fd00u;

    // 0x77fd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x77fd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x77fd04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77fd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77fd08: 0xc1da3da  jal         func_768F68
    ctx->pc = 0x77FD08u;
    SET_GPR_U32(ctx, 31, 0x77FD10u);
    ctx->pc = 0x768F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768F68u, 0x77FD08u, 0x77FD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD10u;
label_77fd10:
    // 0x77fd10: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77FD10u;
    {
        const bool branch_taken_0x77fd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FD10u;
        // 0x77fd14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fd10) {
            ctx->pc = 0x77FD2Cu;
            goto label_77fd2c;
        }
    }
    ctx->pc = 0x77FD18u;
    // 0x77fd18: 0xc1da3f4  jal         func_768FD0
    ctx->pc = 0x77FD18u;
    SET_GPR_U32(ctx, 31, 0x77FD20u);
    ctx->pc = 0x768FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768FD0u, 0x77FD18u, 0x77FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD20u;
label_77fd20:
    // 0x77fd20: 0xc1da3dc  jal         func_768F70
    ctx->pc = 0x77FD20u;
    SET_GPR_U32(ctx, 31, 0x77FD28u);
    ctx->pc = 0x77FD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD20u;
    // 0x77fd24: 0x8f84d658  lw          $a0, -0x29A8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768F70u, 0x77FD20u, 0x77FD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD28u;
label_77fd28:
    // 0x77fd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77fd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_77fd2c:
    // 0x77fd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x77FD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FD2Cu;
        // 0x77fd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77FD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77FD34u;
    // 0x77fd34: 0x0  nop
    ctx->pc = 0x77fd34u;
    // NOP
}
