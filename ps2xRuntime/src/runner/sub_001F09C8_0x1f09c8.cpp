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

// Function: sub_001F09C8
// Address: 0x1f09c8 - 0x1f0a08
void sub_001F09C8_0x1f09c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F09C8_0x1f09c8");
#endif

    switch (ctx->pc) {
        case 0x1f09f8u: goto label_1f09f8;
        default: break;
    }

    ctx->pc = 0x1f09c8u;

    // 0x1f09c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f09c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f09cc: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x1f09ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09d0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f09d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f09d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f09d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f09d8: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x1f09d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x1f09dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f09dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09e0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1f09e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f09e4: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x1f09e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f09e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f09e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f09ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f09f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F09F0u;
    SET_GPR_U32(ctx, 31, 0x1F09F8u);
    ctx->pc = 0x1F09F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F09F0u;
    // 0x1f09f4: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F09F0u, 0x1F09F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F09F8u;
label_1f09f8:
    // 0x1f09f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f09f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f09fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F09FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F09FCu;
        // 0x1f0a00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F09FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0A04u;
    // 0x1f0a04: 0x0  nop
    ctx->pc = 0x1f0a04u;
    // NOP
}
