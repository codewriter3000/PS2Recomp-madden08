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

// Function: FUN_006110e0
// Address: 0x6110e0 - 0x611120
void FUN_006110e0_0x6110e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006110e0_0x6110e0");
#endif

    switch (ctx->pc) {
        case 0x6110f0u: goto label_6110f0;
        case 0x6110f8u: goto label_6110f8;
        default: break;
    }

    ctx->pc = 0x6110e0u;

    // 0x6110e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6110e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6110e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6110e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6110e8: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x6110E8u;
    SET_GPR_U32(ctx, 31, 0x6110F0u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x6110E8u, 0x6110F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6110F0u;
label_6110f0:
    // 0x6110f0: 0x2445016a  addiu       $a1, $v0, 0x16A
    ctx->pc = 0x6110f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 362));
    // 0x6110f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6110f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6110f8:
    // 0x6110f8: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x6110f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6110fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6110fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x611100: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x611100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x611104: 0x0  nop
    ctx->pc = 0x611104u;
    // NOP
    // 0x611108: 0x0  nop
    ctx->pc = 0x611108u;
    // NOP
    // 0x61110c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x61110Cu;
    {
        const bool branch_taken_0x61110c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x611110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61110Cu;
        // 0x611110: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61110c) {
            ctx->pc = 0x6110F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6110f8;
        }
    }
    ctx->pc = 0x611114u;
    // 0x611114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611118: 0x3e00008  jr          $ra
    ctx->pc = 0x611118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611118u;
        // 0x61111c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611120u;
}
