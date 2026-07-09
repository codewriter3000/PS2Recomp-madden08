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

// Function: sub_0070C758
// Address: 0x70c758 - 0x70c790
void sub_0070C758_0x70c758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070C758_0x70c758");
#endif

    switch (ctx->pc) {
        case 0x70c768u: goto label_70c768;
        case 0x70c770u: goto label_70c770;
        default: break;
    }

    ctx->pc = 0x70c758u;

    // 0x70c758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70c758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70c75c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70c75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70c760: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x70C760u;
    SET_GPR_U32(ctx, 31, 0x70C768u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x70C760u, 0x70C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C768u;
label_70c768:
    // 0x70c768: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x70C768u;
    SET_GPR_U32(ctx, 31, 0x70C770u);
    ctx->pc = 0x70C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C768u;
    // 0x70c76c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x70C768u, 0x70C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C770u;
label_70c770:
    // 0x70c770: 0x384400ff  xori        $a0, $v0, 0xFF
    ctx->pc = 0x70c770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x70c774: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x70c774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x70c778: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x70c778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x70c77c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70c77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70c780: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x70c780u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x70c784: 0x3e00008  jr          $ra
    ctx->pc = 0x70C784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C784u;
        // 0x70c788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C78Cu;
    // 0x70c78c: 0x0  nop
    ctx->pc = 0x70c78cu;
    // NOP
}
