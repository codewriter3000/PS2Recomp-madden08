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

// Function: sub_0047CDC8
// Address: 0x47cdc8 - 0x47cdf8
void sub_0047CDC8_0x47cdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047CDC8_0x47cdc8");
#endif

    switch (ctx->pc) {
        case 0x47cde0u: goto label_47cde0;
        case 0x47cde8u: goto label_47cde8;
        default: break;
    }

    ctx->pc = 0x47cdc8u;

    // 0x47cdc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47cdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47cdcc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47cdccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x47cdd0: 0x8c84269c  lw          $a0, 0x269C($a0)
    ctx->pc = 0x47cdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91269Cu));
    // 0x47cdd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47cdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47cdd8: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x47CDD8u;
    SET_GPR_U32(ctx, 31, 0x47CDE0u);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x47CDD8u, 0x47CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CDE0u;
label_47cde0:
    // 0x47cde0: 0xc1d4786  jal         func_751E18
    ctx->pc = 0x47CDE0u;
    SET_GPR_U32(ctx, 31, 0x47CDE8u);
    ctx->pc = 0x47CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CDE0u;
    // 0x47cde4: 0xaf804f2c  sw          $zero, 0x4F2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20268), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751E18u, 0x47CDE0u, 0x47CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CDE8u;
label_47cde8:
    // 0x47cde8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cdec: 0x3e00008  jr          $ra
    ctx->pc = 0x47CDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CDECu;
        // 0x47cdf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CDF4u;
    // 0x47cdf4: 0x0  nop
    ctx->pc = 0x47cdf4u;
    // NOP
}
