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

// Function: FUN_00838cb0
// Address: 0x838cb0 - 0x838ce4
void FUN_00838cb0_0x838cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00838cb0_0x838cb0");
#endif

    switch (ctx->pc) {
        case 0x838cd8u: goto label_838cd8;
        default: break;
    }

    ctx->pc = 0x838cb0u;

    // 0x838cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x838cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x838cb4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x838cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x838cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x838cbc: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x838CBCu;
    {
        const bool branch_taken_0x838cbc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x838CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CBCu;
        // 0x838cc0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838cbc) {
            ctx->pc = 0x838CD0u;
            goto label_838cd0;
        }
    }
    ctx->pc = 0x838CC4u;
    // 0x838cc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x838cc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838cc8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x838cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x838ccc: 0xa2180a  movz        $v1, $a1, $v0
    ctx->pc = 0x838cccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
label_838cd0:
    // 0x838cd0: 0xc20ebd4  jal         func_83AF50
    ctx->pc = 0x838CD0u;
    SET_GPR_U32(ctx, 31, 0x838CD8u);
    ctx->pc = 0x838CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838CD0u;
    // 0x838cd4: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AF50u, 0x838CD0u, 0x838CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838CD8u;
label_838cd8:
    // 0x838cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x838cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x838CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838CDCu;
        // 0x838ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838CE4u;
}
