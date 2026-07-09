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

// Function: FUN_0065f768
// Address: 0x65f768 - 0x65f790
void FUN_0065f768_0x65f768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065f768_0x65f768");
#endif

    switch (ctx->pc) {
        case 0x65f784u: goto label_65f784;
        default: break;
    }

    ctx->pc = 0x65f768u;

    // 0x65f768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x65f768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x65f76c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x65f76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f770: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x65f774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x65f778: 0x24a5d770  addiu       $a1, $a1, -0x2890
    ctx->pc = 0x65f778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956912));
    // 0x65f77c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F77Cu;
    SET_GPR_U32(ctx, 31, 0x65F784u);
    ctx->pc = 0x65F780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F77Cu;
    // 0x65f780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F77Cu, 0x65F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F784u;
label_65f784:
    // 0x65f784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x65f784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65f788: 0x3e00008  jr          $ra
    ctx->pc = 0x65F788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F788u;
        // 0x65f78c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65F788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65F790u;
}
