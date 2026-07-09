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

// Function: FUN_0038f4e8
// Address: 0x38f4e8 - 0x38f520
void FUN_0038f4e8_0x38f4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038f4e8_0x38f4e8");
#endif

    switch (ctx->pc) {
        case 0x38f514u: goto label_38f514;
        default: break;
    }

    ctx->pc = 0x38f4e8u;

    // 0x38f4e8: 0x2ca30065  sltiu       $v1, $a1, 0x65
    ctx->pc = 0x38f4e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x38f4ec: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x38f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x38f4f0: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x38f4f0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x38f4f4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x38f4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38f4f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38f4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38f4fc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x38f4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38f500: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38f500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38f504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38f508: 0x24c60c38  addiu       $a2, $a2, 0xC38
    ctx->pc = 0x38f508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3128));
    // 0x38f50c: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x38F50Cu;
    SET_GPR_U32(ctx, 31, 0x38F514u);
    ctx->pc = 0x38F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F50Cu;
    // 0x38f510: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38F50Cu, 0x38F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F514u;
label_38f514:
    // 0x38f514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38f518: 0x3e00008  jr          $ra
    ctx->pc = 0x38F518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F518u;
        // 0x38f51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F520u;
}
