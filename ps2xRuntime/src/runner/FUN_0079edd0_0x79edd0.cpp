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

// Function: FUN_0079edd0
// Address: 0x79edd0 - 0x79ee00
void FUN_0079edd0_0x79edd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079edd0_0x79edd0");
#endif

    switch (ctx->pc) {
        case 0x79edf0u: goto label_79edf0;
        default: break;
    }

    ctx->pc = 0x79edd0u;

    // 0x79edd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x79edd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79edd4: 0x24a3000f  addiu       $v1, $a1, 0xF
    ctx->pc = 0x79edd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x79edd8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x79edd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x79eddc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79eddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79ede0: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x79ede0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x79ede4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79ede4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79ede8: 0xc1e8262  jal         func_7A0988
    ctx->pc = 0x79EDE8u;
    SET_GPR_U32(ctx, 31, 0x79EDF0u);
    ctx->pc = 0x79EDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79EDE8u;
    // 0x79edec: 0x32903  sra         $a1, $v1, 4 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0988u, 0x79EDE8u, 0x79EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79EDF0u;
label_79edf0:
    // 0x79edf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79edf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79edf4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x79edf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x79edf8: 0x3e00008  jr          $ra
    ctx->pc = 0x79EDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EDF8u;
        // 0x79edfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79EDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79EE00u;
}
