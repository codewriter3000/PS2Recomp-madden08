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

// Function: FUN_003e9280
// Address: 0x3e9280 - 0x3e92c8
void FUN_003e9280_0x3e9280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9280_0x3e9280");
#endif

    switch (ctx->pc) {
        case 0x3e929cu: goto label_3e929c;
        case 0x3e92b0u: goto label_3e92b0;
        default: break;
    }

    ctx->pc = 0x3e9280u;

    // 0x3e9280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e9280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e9284: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e9284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e9288: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e928c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E928Cu;
    {
        const bool branch_taken_0x3e928c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E928Cu;
        // 0x3e9290: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e928c) {
            ctx->pc = 0x3E92B8u;
            goto label_3e92b8;
        }
    }
    ctx->pc = 0x3E9294u;
    // 0x3e9294: 0xc0f9bb2  jal         func_3E6EC8
    ctx->pc = 0x3E9294u;
    SET_GPR_U32(ctx, 31, 0x3E929Cu);
    ctx->pc = 0x3E6EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6EC8u, 0x3E9294u, 0x3E929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E929Cu;
label_3e929c:
    // 0x3e929c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e929cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e92a0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E92A0u;
    {
        const bool branch_taken_0x3e92a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e92a0) {
            ctx->pc = 0x3E92A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E92A0u;
            // 0x3e92a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E92BCu;
            goto label_3e92bc;
        }
    }
    ctx->pc = 0x3E92A8u;
    // 0x3e92a8: 0xc1010d6  jal         func_404358
    ctx->pc = 0x3E92A8u;
    SET_GPR_U32(ctx, 31, 0x3E92B0u);
    ctx->pc = 0x404358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404358u, 0x3E92A8u, 0x3E92B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E92B0u;
label_3e92b0:
    // 0x3e92b0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3e92b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x3e92b4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3e92b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_3e92b8:
    // 0x3e92b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e92b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e92bc:
    // 0x3e92bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e92bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e92c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E92C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E92C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E92C0u;
        // 0x3e92c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E92C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E92C8u;
}
