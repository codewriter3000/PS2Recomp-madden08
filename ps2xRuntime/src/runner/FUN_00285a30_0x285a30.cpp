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

// Function: FUN_00285a30
// Address: 0x285a30 - 0x285a68
void FUN_00285a30_0x285a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00285a30_0x285a30");
#endif

    switch (ctx->pc) {
        case 0x285a5cu: goto label_285a5c;
        default: break;
    }

    ctx->pc = 0x285a30u;

    // 0x285a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x285a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x285a34: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x285a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x285a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x285a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x285a3c: 0x2782f670  addiu       $v0, $gp, -0x990
    ctx->pc = 0x285a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964848));
    // 0x285a40: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x285a40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x285a44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x285a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285a48: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x285a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x285a4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x285a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285a50: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x285a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x285a54: 0xc1b8e86  jal         func_6E3A18
    ctx->pc = 0x285A54u;
    SET_GPR_U32(ctx, 31, 0x285A5Cu);
    ctx->pc = 0x285A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285A54u;
    // 0x285a58: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3A18u, 0x285A54u, 0x285A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285A5Cu;
label_285a5c:
    // 0x285a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x285a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x285a60: 0x3e00008  jr          $ra
    ctx->pc = 0x285A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285A60u;
        // 0x285a64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285A68u;
}
