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

// Function: sub_00439B80
// Address: 0x439b80 - 0x439bb8
void sub_00439B80_0x439b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00439B80_0x439b80");
#endif

    switch (ctx->pc) {
        case 0x439ba8u: goto label_439ba8;
        default: break;
    }

    ctx->pc = 0x439b80u;

    // 0x439b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x439b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x439b84: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x439b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x439b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439b90: 0x24a5bd58  addiu       $a1, $a1, -0x42A8
    ctx->pc = 0x439b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950232));
    // 0x439b94: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x439b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x439b98: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x439b98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x439b9c: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x439b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x439ba0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439BA0u;
    SET_GPR_U32(ctx, 31, 0x439BA8u);
    ctx->pc = 0x439BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439BA0u;
    // 0x439ba4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439BA0u, 0x439BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439BA8u;
label_439ba8:
    // 0x439ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x439ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439bac: 0x3e00008  jr          $ra
    ctx->pc = 0x439BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439BACu;
        // 0x439bb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439BB4u;
    // 0x439bb4: 0x0  nop
    ctx->pc = 0x439bb4u;
    // NOP
}
