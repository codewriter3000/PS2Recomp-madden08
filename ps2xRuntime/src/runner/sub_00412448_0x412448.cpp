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

// Function: sub_00412448
// Address: 0x412448 - 0x412480
void sub_00412448_0x412448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412448_0x412448");
#endif

    switch (ctx->pc) {
        case 0x41245cu: goto label_41245c;
        case 0x412468u: goto label_412468;
        default: break;
    }

    ctx->pc = 0x412448u;

    // 0x412448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x412448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41244c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41244cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x412450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x412450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x412454: 0xc1048f0  jal         func_4123C0
    ctx->pc = 0x412454u;
    SET_GPR_U32(ctx, 31, 0x41245Cu);
    ctx->pc = 0x4123C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4123C0u, 0x412454u, 0x41245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41245Cu;
label_41245c:
    // 0x41245c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41245cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412460: 0xc10484c  jal         func_412130
    ctx->pc = 0x412460u;
    SET_GPR_U32(ctx, 31, 0x412468u);
    ctx->pc = 0x412464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412460u;
    // 0x412464: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x412460u, 0x412468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412468u;
label_412468:
    // 0x412468: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x412468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x41246c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41246cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x412470: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x412470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412474: 0x3e00008  jr          $ra
    ctx->pc = 0x412474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412474u;
        // 0x412478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41247Cu;
    // 0x41247c: 0x0  nop
    ctx->pc = 0x41247cu;
    // NOP
}
