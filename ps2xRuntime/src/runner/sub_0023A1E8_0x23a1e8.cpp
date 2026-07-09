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

// Function: sub_0023A1E8
// Address: 0x23a1e8 - 0x23a220
void sub_0023A1E8_0x23a1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A1E8_0x23a1e8");
#endif

    switch (ctx->pc) {
        case 0x23a1f8u: goto label_23a1f8;
        case 0x23a208u: goto label_23a208;
        case 0x23a210u: goto label_23a210;
        default: break;
    }

    ctx->pc = 0x23a1e8u;

    // 0x23a1e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a1ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a1f0: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x23A1F0u;
    SET_GPR_U32(ctx, 31, 0x23A1F8u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x23A1F0u, 0x23A1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A1F8u;
label_23a1f8:
    // 0x23a1f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23a1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a1fc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x23a1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23a200: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x23A200u;
    SET_GPR_U32(ctx, 31, 0x23A208u);
    ctx->pc = 0x23A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A200u;
    // 0x23a204: 0xa383de99  sb          $v1, -0x2167($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958745), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x23A200u, 0x23A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A208u;
label_23a208:
    // 0x23a208: 0xc1b6bcc  jal         func_6DAF30
    ctx->pc = 0x23A208u;
    SET_GPR_U32(ctx, 31, 0x23A210u);
    ctx->pc = 0x23A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A208u;
    // 0x23a20c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAF30u, 0x23A208u, 0x23A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A210u;
label_23a210:
    // 0x23a210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a214: 0x3e00008  jr          $ra
    ctx->pc = 0x23A214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A214u;
        // 0x23a218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A21Cu;
    // 0x23a21c: 0x0  nop
    ctx->pc = 0x23a21cu;
    // NOP
}
