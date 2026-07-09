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

// Function: sub_004719F0
// Address: 0x4719f0 - 0x471a20
void sub_004719F0_0x4719f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004719F0_0x4719f0");
#endif

    switch (ctx->pc) {
        case 0x471a10u: goto label_471a10;
        default: break;
    }

    ctx->pc = 0x4719f0u;

    // 0x4719f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4719f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4719f4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4719f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4719f8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4719f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4719fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x4719fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x471a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471a04: 0x24456170  addiu       $a1, $v0, 0x6170
    ctx->pc = 0x471a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24944));
    // 0x471a08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471A08u;
    SET_GPR_U32(ctx, 31, 0x471A10u);
    ctx->pc = 0x471A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471A08u;
    // 0x471a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471A08u, 0x471A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471A10u;
label_471a10:
    // 0x471a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471a14: 0x3e00008  jr          $ra
    ctx->pc = 0x471A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471A14u;
        // 0x471a18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471A1Cu;
    // 0x471a1c: 0x0  nop
    ctx->pc = 0x471a1cu;
    // NOP
}
