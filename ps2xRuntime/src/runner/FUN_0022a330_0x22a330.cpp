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

// Function: FUN_0022a330
// Address: 0x22a330 - 0x22a370
void FUN_0022a330_0x22a330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a330_0x22a330");
#endif

    switch (ctx->pc) {
        case 0x22a354u: goto label_22a354;
        default: break;
    }

    ctx->pc = 0x22a330u;

    // 0x22a330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22a330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22a334: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22a334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22a338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22a338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22a33c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22a33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a340: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x22a340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x22a344: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22a344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22a348: 0x90b10000  lbu         $s1, 0x0($a1)
    ctx->pc = 0x22a348u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22a34c: 0xc08a7f4  jal         func_229FD0
    ctx->pc = 0x22A34Cu;
    SET_GPR_U32(ctx, 31, 0x22A354u);
    ctx->pc = 0x22A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A34Cu;
    // 0x22a350: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229FD0u, 0x22A34Cu, 0x22A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A354u;
label_22a354:
    // 0x22a354: 0x222800b  movn        $s0, $s1, $v0
    ctx->pc = 0x22a354u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x22a358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22a358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a35c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22a35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a360: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22a360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a364: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22a364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a368: 0x3e00008  jr          $ra
    ctx->pc = 0x22A368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A368u;
        // 0x22a36c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A370u;
}
