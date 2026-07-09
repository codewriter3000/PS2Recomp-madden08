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

// Function: FUN_0072edd8
// Address: 0x72edd8 - 0x72ee20
void FUN_0072edd8_0x72edd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072edd8_0x72edd8");
#endif

    switch (ctx->pc) {
        case 0x72edf0u: goto label_72edf0;
        default: break;
    }

    ctx->pc = 0x72edd8u;

    // 0x72edd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x72edd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x72eddc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72eddcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72ede0: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x72ede0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x72ede4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72ede4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72ede8: 0xc16c316  jal         func_5B0C58
    ctx->pc = 0x72EDE8u;
    SET_GPR_U32(ctx, 31, 0x72EDF0u);
    ctx->pc = 0x5B0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C58u, 0x72EDE8u, 0x72EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EDF0u;
label_72edf0:
    // 0x72edf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72edf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72edf4: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x72edf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x72edf8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72EDF8u;
    {
        const bool branch_taken_0x72edf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EDF8u;
        // 0x72edfc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72edf8) {
            ctx->pc = 0x72EE10u;
            goto label_72ee10;
        }
    }
    ctx->pc = 0x72EE00u;
    // 0x72ee00: 0x2c630007  sltiu       $v1, $v1, 0x7
    ctx->pc = 0x72ee00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x72ee04: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x72ee04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72ee08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72ee08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72ee0c: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x72ee0cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_72ee10:
    // 0x72ee10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72ee10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72ee14: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x72ee14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ee18: 0x3e00008  jr          $ra
    ctx->pc = 0x72EE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EE18u;
        // 0x72ee1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72EE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72EE20u;
}
