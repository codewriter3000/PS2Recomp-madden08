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

// Function: FUN_0029c538
// Address: 0x29c538 - 0x29c570
void FUN_0029c538_0x29c538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029c538_0x29c538");
#endif

    switch (ctx->pc) {
        case 0x29c55cu: goto label_29c55c;
        default: break;
    }

    ctx->pc = 0x29c538u;

    // 0x29c538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29c538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29c53c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29c53cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29c540: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29c540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29c544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29c544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c548: 0x24a5aff8  addiu       $a1, $a1, -0x5008
    ctx->pc = 0x29c548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946808));
    // 0x29c54c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29c54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c550: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29c550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29c554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29C554u;
    SET_GPR_U32(ctx, 31, 0x29C55Cu);
    ctx->pc = 0x29C558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29C554u;
    // 0x29c558: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29C554u, 0x29C55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29C55Cu;
label_29c55c:
    // 0x29c55c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29c55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29c560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29c560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29c564: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x29c564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29c568: 0x3e00008  jr          $ra
    ctx->pc = 0x29C568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29C568u;
        // 0x29c56c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29C568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29C570u;
}
