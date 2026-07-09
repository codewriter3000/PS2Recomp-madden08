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

// Function: FUN_00278278
// Address: 0x278278 - 0x2782b0
void FUN_00278278_0x278278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00278278_0x278278");
#endif

    switch (ctx->pc) {
        case 0x278298u: goto label_278298;
        case 0x2782a0u: goto label_2782a0;
        default: break;
    }

    ctx->pc = 0x278278u;

    // 0x278278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x278278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27827c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x27827cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x278280: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x278280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x278284: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x278284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x278288: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x278288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27828c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x27828cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278290: 0xc09e0d6  jal         func_278358
    ctx->pc = 0x278290u;
    SET_GPR_U32(ctx, 31, 0x278298u);
    ctx->pc = 0x278294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278290u;
    // 0x278294: 0x248419f0  addiu       $a0, $a0, 0x19F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x278290u, 0x278298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278298u;
label_278298:
    // 0x278298: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278298u;
    SET_GPR_U32(ctx, 31, 0x2782A0u);
    ctx->pc = 0x27829Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278298u;
    // 0x27829c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278298u, 0x2782A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2782A0u;
label_2782a0:
    // 0x2782a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2782a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2782a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2782a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2782a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2782A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2782ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2782A8u;
        // 0x2782ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2782A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2782B0u;
}
