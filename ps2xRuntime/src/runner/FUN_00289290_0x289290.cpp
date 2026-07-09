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

// Function: FUN_00289290
// Address: 0x289290 - 0x2892d0
void FUN_00289290_0x289290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00289290_0x289290");
#endif

    switch (ctx->pc) {
        case 0x2892bcu: goto label_2892bc;
        default: break;
    }

    ctx->pc = 0x289290u;

    // 0x289290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x289290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x289294: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x289294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x289298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x289298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28929c: 0x24a55478  addiu       $a1, $a1, 0x5478
    ctx->pc = 0x28929cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21624));
    // 0x2892a0: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x2892a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2892a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2892a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2892a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2892a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2892ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2892acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2892b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2892b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2892b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2892B4u;
    SET_GPR_U32(ctx, 31, 0x2892BCu);
    ctx->pc = 0x2892B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2892B4u;
    // 0x2892b8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2892B4u, 0x2892BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2892BCu;
label_2892bc:
    // 0x2892bc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2892bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2892c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2892c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2892c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2892c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2892c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2892C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2892CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2892C8u;
        // 0x2892cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2892C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2892D0u;
}
