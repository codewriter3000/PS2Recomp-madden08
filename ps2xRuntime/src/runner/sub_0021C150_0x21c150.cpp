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

// Function: sub_0021C150
// Address: 0x21c150 - 0x21c180
void sub_0021C150_0x21c150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C150_0x21c150");
#endif

    switch (ctx->pc) {
        case 0x21c170u: goto label_21c170;
        default: break;
    }

    ctx->pc = 0x21c150u;

    // 0x21c150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21c150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21c154: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x21c154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c158: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21c158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21c15c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21c15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21c160: 0x24a5fc70  addiu       $a1, $a1, -0x390
    ctx->pc = 0x21c160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966384));
    // 0x21c164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21c164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c168: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21C168u;
    SET_GPR_U32(ctx, 31, 0x21C170u);
    ctx->pc = 0x21C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C168u;
    // 0x21c16c: 0x240703f2  addiu       $a3, $zero, 0x3F2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21C168u, 0x21C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C170u;
label_21c170:
    // 0x21c170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21c170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c174: 0x3e00008  jr          $ra
    ctx->pc = 0x21C174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C174u;
        // 0x21c178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C17Cu;
    // 0x21c17c: 0x0  nop
    ctx->pc = 0x21c17cu;
    // NOP
}
