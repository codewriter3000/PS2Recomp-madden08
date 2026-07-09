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

// Function: sub_006E39D8
// Address: 0x6e39d8 - 0x6e3a18
void sub_006E39D8_0x6e39d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E39D8_0x6e39d8");
#endif

    switch (ctx->pc) {
        case 0x6e3a04u: goto label_6e3a04;
        default: break;
    }

    ctx->pc = 0x6e39d8u;

    // 0x6e39d8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6e39d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e39dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e39dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e39e0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e39e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e39e4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e39e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e39e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e39e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e39ec: 0x24a5dad8  addiu       $a1, $a1, -0x2528
    ctx->pc = 0x6e39ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957784));
    // 0x6e39f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e39f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e39f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e39f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e39f8: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x6e39f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e39fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E39FCu;
    SET_GPR_U32(ctx, 31, 0x6E3A04u);
    ctx->pc = 0x6E3A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E39FCu;
    // 0x6e3a00: 0x100502d  daddu       $t2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E39FCu, 0x6E3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3A04u;
label_6e3a04:
    // 0x6e3a04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e3a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3a08: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6e3a08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6e3a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3A0Cu;
        // 0x6e3a10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3A14u;
    // 0x6e3a14: 0x0  nop
    ctx->pc = 0x6e3a14u;
    // NOP
}
