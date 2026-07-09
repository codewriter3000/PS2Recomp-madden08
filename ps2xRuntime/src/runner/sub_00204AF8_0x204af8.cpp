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

// Function: sub_00204AF8
// Address: 0x204af8 - 0x204b20
void sub_00204AF8_0x204af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204AF8_0x204af8");
#endif

    switch (ctx->pc) {
        case 0x204b10u: goto label_204b10;
        default: break;
    }

    ctx->pc = 0x204af8u;

    // 0x204af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204afc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x204b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x204b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204b08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204B08u;
    SET_GPR_U32(ctx, 31, 0x204B10u);
    ctx->pc = 0x204B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204B08u;
    // 0x204b0c: 0x24a566c0  addiu       $a1, $a1, 0x66C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204B08u, 0x204B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204B10u;
label_204b10:
    // 0x204b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204b14: 0x3e00008  jr          $ra
    ctx->pc = 0x204B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204B14u;
        // 0x204b18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204B1Cu;
    // 0x204b1c: 0x0  nop
    ctx->pc = 0x204b1cu;
    // NOP
}
