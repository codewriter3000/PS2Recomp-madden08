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

// Function: FUN_001d36e8
// Address: 0x1d36e8 - 0x1d3738
void FUN_001d36e8_0x1d36e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d36e8_0x1d36e8");
#endif

    switch (ctx->pc) {
        case 0x1d3714u: goto label_1d3714;
        default: break;
    }

    ctx->pc = 0x1d36e8u;

    // 0x1d36e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d36e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d36ec: 0x9382d7ec  lbu         $v0, -0x2814($gp)
    ctx->pc = 0x1d36ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957036)));
    // 0x1d36f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d36f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d36f4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D36F4u;
    {
        const bool branch_taken_0x1d36f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D36F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36F4u;
        // 0x1d36f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36f4) {
            ctx->pc = 0x1D3728u;
            goto label_1d3728;
        }
    }
    ctx->pc = 0x1D36FCu;
    // 0x1d36fc: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d36fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d3700: 0x3c054c52  lui         $a1, 0x4C52
    ctx->pc = 0x1d3700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19538 << 16));
    // 0x1d3704: 0x24c635a8  addiu       $a2, $a2, 0x35A8
    ctx->pc = 0x1d3704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13736));
    // 0x1d3708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d370c: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x1D370Cu;
    SET_GPR_U32(ctx, 31, 0x1D3714u);
    ctx->pc = 0x1D3710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D370Cu;
    // 0x1d3710: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x1D370Cu, 0x1D3714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3714u;
label_1d3714:
    // 0x1d3714: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d3714u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3718: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3718u;
    {
        const bool branch_taken_0x1d3718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3718u;
        // 0x1d371c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3718) {
            ctx->pc = 0x1D372Cu;
            goto label_1d372c;
        }
    }
    ctx->pc = 0x1D3720u;
    // 0x1d3720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3724: 0xa382d7ec  sb          $v0, -0x2814($gp)
    ctx->pc = 0x1d3724u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957036), (uint8_t)GPR_U32(ctx, 2));
label_1d3728:
    // 0x1d3728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d3728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d372c:
    // 0x1d372c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1d372cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3730: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3730u;
        // 0x1d3734: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3738u;
}
