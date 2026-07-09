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

// Function: sub_0066FCA8
// Address: 0x66fca8 - 0x66fcd8
void sub_0066FCA8_0x66fca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066FCA8_0x66fca8");
#endif

    switch (ctx->pc) {
        case 0x66fcbcu: goto label_66fcbc;
        default: break;
    }

    ctx->pc = 0x66fca8u;

    // 0x66fca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66fca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66fcac: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66fcacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66fcb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66fcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66fcb4: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66FCB4u;
    SET_GPR_U32(ctx, 31, 0x66FCBCu);
    ctx->pc = 0x66FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FCB4u;
    // 0x66fcb8: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66FCB4u, 0x66FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FCBCu;
label_66fcbc:
    // 0x66fcbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66fcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fcc0: 0xaf80a51c  sw          $zero, -0x5AE4($gp)
    ctx->pc = 0x66fcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944028), GPR_U32(ctx, 0));
    // 0x66fcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x66FCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FCC4u;
        // 0x66fcc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FCCCu;
    // 0x66fccc: 0x0  nop
    ctx->pc = 0x66fcccu;
    // NOP
    // 0x66fcd0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x66fcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66fcd4: 0x0  nop
    ctx->pc = 0x66fcd4u;
    // NOP
}
