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

// Function: sub_0026FD80
// Address: 0x26fd80 - 0x26fdb8
void sub_0026FD80_0x26fd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FD80_0x26fd80");
#endif

    switch (ctx->pc) {
        case 0x26fda4u: goto label_26fda4;
        default: break;
    }

    ctx->pc = 0x26fd80u;

    // 0x26fd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26fd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26fd84: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26fd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26fd88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26fd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26fd8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26fd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fd90: 0x24a5d7b8  addiu       $a1, $a1, -0x2848
    ctx->pc = 0x26fd90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956984));
    // 0x26fd94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26fd94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fd98: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x26fd98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x26fd9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26FD9Cu;
    SET_GPR_U32(ctx, 31, 0x26FDA4u);
    ctx->pc = 0x26FDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FD9Cu;
    // 0x26fda0: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26FD9Cu, 0x26FDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FDA4u;
label_26fda4:
    // 0x26fda4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x26fda4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fda8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26fda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26fdac: 0x3e00008  jr          $ra
    ctx->pc = 0x26FDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FDACu;
        // 0x26fdb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FDB4u;
    // 0x26fdb4: 0x0  nop
    ctx->pc = 0x26fdb4u;
    // NOP
}
