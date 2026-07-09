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

// Function: FUN_006a6e20
// Address: 0x6a6e20 - 0x6a6e60
void FUN_006a6e20_0x6a6e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a6e20_0x6a6e20");
#endif

    switch (ctx->pc) {
        case 0x6a6e54u: goto label_6a6e54;
        default: break;
    }

    ctx->pc = 0x6a6e20u;

    // 0x6a6e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a6e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a6e24: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6a6e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a6e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a6e2c: 0x3c08006a  lui         $t0, 0x6A
    ctx->pc = 0x6a6e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)106 << 16));
    // 0x6a6e30: 0x25086e10  addiu       $t0, $t0, 0x6E10
    ctx->pc = 0x6a6e30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28176));
    // 0x6a6e34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6a6e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a6e38: 0x94a60000  lhu         $a2, 0x0($a1)
    ctx->pc = 0x6a6e38u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a6e3c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x6a6e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6a6e40: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x6a6e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x6a6e44: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6a6e44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6e48: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6a6e48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6e4c: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x6A6E4Cu;
    SET_GPR_U32(ctx, 31, 0x6A6E54u);
    ctx->pc = 0x6A6E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6E4Cu;
    // 0x6a6e50: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x6A6E4Cu, 0x6A6E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6E54u;
label_6a6e54:
    // 0x6a6e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6e58: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6E58u;
        // 0x6a6e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6E60u;
}
