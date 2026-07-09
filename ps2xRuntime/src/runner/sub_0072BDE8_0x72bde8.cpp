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

// Function: sub_0072BDE8
// Address: 0x72bde8 - 0x72be10
void sub_0072BDE8_0x72bde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072BDE8_0x72bde8");
#endif

    switch (ctx->pc) {
        case 0x72be00u: goto label_72be00;
        default: break;
    }

    ctx->pc = 0x72bde8u;

    // 0x72bde8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72bde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72bdec: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x72bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x72bdf0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72BDF0u;
    {
        const bool branch_taken_0x72bdf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BDF0u;
        // 0x72bdf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bdf0) {
            ctx->pc = 0x72BE00u;
            goto label_72be00;
        }
    }
    ctx->pc = 0x72BDF8u;
    // 0x72bdf8: 0xc1caf84  jal         func_72BE10
    ctx->pc = 0x72BDF8u;
    SET_GPR_U32(ctx, 31, 0x72BE00u);
    ctx->pc = 0x72BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BDF8u;
    // 0x72bdfc: 0x94840b1e  lhu         $a0, 0xB1E($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x72BDF8u, 0x72BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BE00u;
label_72be00:
    // 0x72be00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72be00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72be04: 0x3e00008  jr          $ra
    ctx->pc = 0x72BE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72BE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BE04u;
        // 0x72be08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72BE0Cu;
    // 0x72be0c: 0x0  nop
    ctx->pc = 0x72be0cu;
    // NOP
}
