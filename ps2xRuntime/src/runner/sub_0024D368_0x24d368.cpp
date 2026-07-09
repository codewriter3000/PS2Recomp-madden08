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

// Function: sub_0024D368
// Address: 0x24d368 - 0x24d3a8
void sub_0024D368_0x24d368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D368_0x24d368");
#endif

    switch (ctx->pc) {
        case 0x24d388u: goto label_24d388;
        default: break;
    }

    ctx->pc = 0x24d368u;

    // 0x24d368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24d368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24d36c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24d36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24d370: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d374: 0x24a51d60  addiu       $a1, $a1, 0x1D60
    ctx->pc = 0x24d374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7520));
    // 0x24d378: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24d378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24d37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d380: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24D380u;
    SET_GPR_U32(ctx, 31, 0x24D388u);
    ctx->pc = 0x24D384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D380u;
    // 0x24d384: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24D380u, 0x24D388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D388u;
label_24d388:
    // 0x24d388: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x24d388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d38c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d390: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24d390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24d394: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x24d394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d398: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x24d398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x24d39c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D39Cu;
        // 0x24d3a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D3A4u;
    // 0x24d3a4: 0x0  nop
    ctx->pc = 0x24d3a4u;
    // NOP
}
