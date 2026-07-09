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

// Function: sub_007BF7E8
// Address: 0x7bf7e8 - 0x7bf830
void sub_007BF7E8_0x7bf7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF7E8_0x7bf7e8");
#endif

    switch (ctx->pc) {
        case 0x7bf7f8u: goto label_7bf7f8;
        case 0x7bf800u: goto label_7bf800;
        case 0x7bf814u: goto label_7bf814;
        default: break;
    }

    ctx->pc = 0x7bf7e8u;

    // 0x7bf7e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bf7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bf7ec: 0x8f821bd8  lw          $v0, 0x1BD8($gp)
    ctx->pc = 0x7bf7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
    // 0x7bf7f0: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BF7F0u;
    {
        const bool branch_taken_0x7bf7f0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7BF7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF7F0u;
        // 0x7bf7f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf7f0) {
            ctx->pc = 0x7BF80Cu;
            goto label_7bf80c;
        }
    }
    ctx->pc = 0x7BF7F8u;
label_7bf7f8:
    // 0x7bf7f8: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BF7F8u;
    SET_GPR_U32(ctx, 31, 0x7BF800u);
    ctx->pc = 0x7BF7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF7F8u;
    // 0x7bf7fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BF7F8u, 0x7BF800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF800u;
label_7bf800:
    // 0x7bf800: 0x8f831bd8  lw          $v1, 0x1BD8($gp)
    ctx->pc = 0x7bf800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7128)));
    // 0x7bf804: 0x1c60fffc  bgtz        $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7BF804u;
    {
        const bool branch_taken_0x7bf804 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x7bf804) {
            ctx->pc = 0x7BF7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bf7f8;
        }
    }
    ctx->pc = 0x7BF80Cu;
label_7bf80c:
    // 0x7bf80c: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7BF80Cu;
    SET_GPR_U32(ctx, 31, 0x7BF814u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7BF80Cu, 0x7BF814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF814u;
label_7bf814:
    // 0x7bf814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf818: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF818u;
        // 0x7bf81c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF820u;
    // 0x7bf820: 0x0  nop
    ctx->pc = 0x7bf820u;
    // NOP
    // 0x7bf824: 0x0  nop
    ctx->pc = 0x7bf824u;
    // NOP
    // 0x7bf828: 0x0  nop
    ctx->pc = 0x7bf828u;
    // NOP
    // 0x7bf82c: 0x0  nop
    ctx->pc = 0x7bf82cu;
    // NOP
}
