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

// Function: sub_00637798
// Address: 0x637798 - 0x6377c8
void sub_00637798_0x637798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00637798_0x637798");
#endif

    switch (ctx->pc) {
        case 0x6377b8u: goto label_6377b8;
        default: break;
    }

    ctx->pc = 0x637798u;

    // 0x637798: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x637798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63779c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x63779cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6377a0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6377a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6377a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6377a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6377a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6377a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6377ac: 0x24a53010  addiu       $a1, $a1, 0x3010
    ctx->pc = 0x6377acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12304));
    // 0x6377b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6377B0u;
    SET_GPR_U32(ctx, 31, 0x6377B8u);
    ctx->pc = 0x6377B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6377B0u;
    // 0x6377b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6377B0u, 0x6377B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6377B8u;
label_6377b8:
    // 0x6377b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6377b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6377bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6377BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6377C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6377BCu;
        // 0x6377c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6377BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6377C4u;
    // 0x6377c4: 0x0  nop
    ctx->pc = 0x6377c4u;
    // NOP
}
