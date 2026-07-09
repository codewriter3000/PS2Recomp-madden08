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

// Function: sub_0053C2D0
// Address: 0x53c2d0 - 0x53c310
void sub_0053C2D0_0x53c2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053C2D0_0x53c2d0");
#endif

    switch (ctx->pc) {
        case 0x53c2e0u: goto label_53c2e0;
        case 0x53c2ecu: goto label_53c2ec;
        default: break;
    }

    ctx->pc = 0x53c2d0u;

    // 0x53c2d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53c2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53c2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53c2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53c2d8: 0xc14ef58  jal         func_53BD60
    ctx->pc = 0x53C2D8u;
    SET_GPR_U32(ctx, 31, 0x53C2E0u);
    ctx->pc = 0x53BD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53BD60u, 0x53C2D8u, 0x53C2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C2E0u;
label_53c2e0:
    // 0x53c2e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x53c2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53c2e4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x53C2E4u;
    SET_GPR_U32(ctx, 31, 0x53C2ECu);
    ctx->pc = 0x53C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C2E4u;
    // 0x53c2e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x53C2E4u, 0x53C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C2ECu;
label_53c2ec:
    // 0x53c2ec: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x53c2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x53c2f0: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x53c2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x53c2f4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x53c2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x53c2f8: 0xaf828e14  sw          $v0, -0x71EC($gp)
    ctx->pc = 0x53c2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938132), GPR_U32(ctx, 2));
    // 0x53c2fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53c2fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53c300: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x53c300u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x53c304: 0x3e00008  jr          $ra
    ctx->pc = 0x53C304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C304u;
        // 0x53c308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C30Cu;
    // 0x53c30c: 0x0  nop
    ctx->pc = 0x53c30cu;
    // NOP
}
