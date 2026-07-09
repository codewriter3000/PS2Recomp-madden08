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

// Function: sub_00280DA8
// Address: 0x280da8 - 0x280de8
void sub_00280DA8_0x280da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00280DA8_0x280da8");
#endif

    switch (ctx->pc) {
        case 0x280dc8u: goto label_280dc8;
        default: break;
    }

    ctx->pc = 0x280da8u;

    // 0x280da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x280da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x280dac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x280dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x280db0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x280db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x280db4: 0x24a531d0  addiu       $a1, $a1, 0x31D0
    ctx->pc = 0x280db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12752));
    // 0x280db8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x280db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x280dbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280dc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280DC0u;
    SET_GPR_U32(ctx, 31, 0x280DC8u);
    ctx->pc = 0x280DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280DC0u;
    // 0x280dc4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280DC0u, 0x280DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280DC8u;
label_280dc8:
    // 0x280dc8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x280dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x280dcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x280dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280dd0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x280dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x280dd4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x280dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280dd8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x280dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x280ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x280DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280DDCu;
        // 0x280de0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280DE4u;
    // 0x280de4: 0x0  nop
    ctx->pc = 0x280de4u;
    // NOP
}
