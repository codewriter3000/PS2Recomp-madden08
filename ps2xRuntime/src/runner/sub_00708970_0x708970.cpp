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

// Function: sub_00708970
// Address: 0x708970 - 0x7089b0
void sub_00708970_0x708970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708970_0x708970");
#endif

    switch (ctx->pc) {
        case 0x70898cu: goto label_70898c;
        case 0x708998u: goto label_708998;
        default: break;
    }

    ctx->pc = 0x708970u;

    // 0x708970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x708970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x708974: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x708974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x708978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x708978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x70897c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70897cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x708980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708984: 0xc1c226c  jal         func_7089B0
    ctx->pc = 0x708984u;
    SET_GPR_U32(ctx, 31, 0x70898Cu);
    ctx->pc = 0x708988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708984u;
    // 0x708988: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7089B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7089B0u, 0x708984u, 0x70898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70898Cu;
label_70898c:
    // 0x70898c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70898cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708990: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x708990u;
    SET_GPR_U32(ctx, 31, 0x708998u);
    ctx->pc = 0x708994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708990u;
    // 0x708994: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x708990u, 0x708998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708998u;
label_708998:
    // 0x708998: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x708998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70899c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x70899cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7089a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7089a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7089a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7089A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7089A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7089A4u;
        // 0x7089a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7089A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7089ACu;
    // 0x7089ac: 0x0  nop
    ctx->pc = 0x7089acu;
    // NOP
}
