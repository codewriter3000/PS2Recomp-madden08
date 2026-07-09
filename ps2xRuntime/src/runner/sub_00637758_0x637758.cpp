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

// Function: sub_00637758
// Address: 0x637758 - 0x637788
void sub_00637758_0x637758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00637758_0x637758");
#endif

    switch (ctx->pc) {
        case 0x637770u: goto label_637770;
        default: break;
    }

    ctx->pc = 0x637758u;

    // 0x637758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x637758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63775c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63775cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x637760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x637760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x637764: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637768: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637768u;
    SET_GPR_U32(ctx, 31, 0x637770u);
    ctx->pc = 0x63776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637768u;
    // 0x63776c: 0x24a52f50  addiu       $a1, $a1, 0x2F50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637768u, 0x637770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637770u;
label_637770:
    // 0x637770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x637770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x637774: 0x3e00008  jr          $ra
    ctx->pc = 0x637774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x637778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637774u;
        // 0x637778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63777Cu;
    // 0x63777c: 0x0  nop
    ctx->pc = 0x63777cu;
    // NOP
    // 0x637780: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x637780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x637784: 0x0  nop
    ctx->pc = 0x637784u;
    // NOP
}
