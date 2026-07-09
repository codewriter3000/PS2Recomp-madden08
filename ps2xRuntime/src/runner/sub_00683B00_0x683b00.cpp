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

// Function: sub_00683B00
// Address: 0x683b00 - 0x683b30
void sub_00683B00_0x683b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00683B00_0x683b00");
#endif

    switch (ctx->pc) {
        case 0x683b20u: goto label_683b20;
        default: break;
    }

    ctx->pc = 0x683b00u;

    // 0x683b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x683b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x683b04: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x683b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683b08: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x683b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683b0c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x683b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x683b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x683b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x683b14: 0x24459e78  addiu       $a1, $v0, -0x6188
    ctx->pc = 0x683b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942328));
    // 0x683b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683B18u;
    SET_GPR_U32(ctx, 31, 0x683B20u);
    ctx->pc = 0x683B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683B18u;
    // 0x683b1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683B18u, 0x683B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683B20u;
label_683b20:
    // 0x683b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683b24: 0x3e00008  jr          $ra
    ctx->pc = 0x683B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683B24u;
        // 0x683b28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683B2Cu;
    // 0x683b2c: 0x0  nop
    ctx->pc = 0x683b2cu;
    // NOP
}
