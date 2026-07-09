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

// Function: FUN_00711020
// Address: 0x711020 - 0x711050
void FUN_00711020_0x711020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00711020_0x711020");
#endif

    switch (ctx->pc) {
        case 0x71103cu: goto label_71103c;
        default: break;
    }

    ctx->pc = 0x711020u;

    // 0x711020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x711020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x711024: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x711024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x711028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x711028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71102c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x71102cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x711030: 0x26108748  addiu       $s0, $s0, -0x78B8
    ctx->pc = 0x711030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936392));
    // 0x711034: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x711034u;
    SET_GPR_U32(ctx, 31, 0x71103Cu);
    ctx->pc = 0x711038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711034u;
    // 0x711038: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x711034u, 0x71103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71103Cu;
label_71103c:
    // 0x71103c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x71103cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x711040: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x711040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711048: 0x3e00008  jr          $ra
    ctx->pc = 0x711048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711048u;
        // 0x71104c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711050u;
}
