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

// Function: FUN_00221eb0
// Address: 0x221eb0 - 0x221ed8
void FUN_00221eb0_0x221eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00221eb0_0x221eb0");
#endif

    switch (ctx->pc) {
        case 0x221eccu: goto label_221ecc;
        default: break;
    }

    ctx->pc = 0x221eb0u;

    // 0x221eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x221eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x221eb4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x221eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221eb8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x221ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x221ec0: 0x24a52698  addiu       $a1, $a1, 0x2698
    ctx->pc = 0x221ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9880));
    // 0x221ec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221EC4u;
    SET_GPR_U32(ctx, 31, 0x221ECCu);
    ctx->pc = 0x221EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221EC4u;
    // 0x221ec8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221EC4u, 0x221ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221ECCu;
label_221ecc:
    // 0x221ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x221eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x221ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221ED0u;
        // 0x221ed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221ED8u;
}
