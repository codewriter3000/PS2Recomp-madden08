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

// Function: sub_005AFCC8
// Address: 0x5afcc8 - 0x5afd00
void sub_005AFCC8_0x5afcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AFCC8_0x5afcc8");
#endif

    switch (ctx->pc) {
        case 0x5afce8u: goto label_5afce8;
        default: break;
    }

    ctx->pc = 0x5afcc8u;

    // 0x5afcc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5afcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5afccc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5afcccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5afcd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5afcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5afcd4: 0x2442acc0  addiu       $v0, $v0, -0x5340
    ctx->pc = 0x5afcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945984));
    // 0x5afcd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5afcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5afcdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5afcdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afce0: 0xc16bf40  jal         func_5AFD00
    ctx->pc = 0x5AFCE0u;
    SET_GPR_U32(ctx, 31, 0x5AFCE8u);
    ctx->pc = 0x5AFCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AFCE0u;
    // 0x5afce4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFD00u, 0x5AFCE0u, 0x5AFCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AFCE8u;
label_5afce8:
    // 0x5afce8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5afce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5afcec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5afcecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5afcf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5afcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5afcf4: 0x3e00008  jr          $ra
    ctx->pc = 0x5AFCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AFCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AFCF4u;
        // 0x5afcf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AFCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AFCFCu;
    // 0x5afcfc: 0x0  nop
    ctx->pc = 0x5afcfcu;
    // NOP
}
