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

// Function: sub_006F4EA0
// Address: 0x6f4ea0 - 0x6f4ed8
void sub_006F4EA0_0x6f4ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4EA0_0x6f4ea0");
#endif

    switch (ctx->pc) {
        case 0x6f4eb8u: goto label_6f4eb8;
        default: break;
    }

    ctx->pc = 0x6f4ea0u;

    // 0x6f4ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f4ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f4ea4: 0x3c054241  lui         $a1, 0x4241
    ctx->pc = 0x6f4ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16961 << 16));
    // 0x6f4ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f4eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4eb0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6F4EB0u;
    SET_GPR_U32(ctx, 31, 0x6F4EB8u);
    ctx->pc = 0x6F4EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4EB0u;
    // 0x6f4eb4: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6F4EB0u, 0x6F4EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4EB8u;
label_6f4eb8:
    // 0x6f4eb8: 0x3c034144  lui         $v1, 0x4144
    ctx->pc = 0x6f4eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16708 << 16));
    // 0x6f4ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4ec0: 0x34634f47  ori         $v1, $v1, 0x4F47
    ctx->pc = 0x6f4ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20295);
    // 0x6f4ec4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x6f4ec4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x6f4ec8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f4ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4ECCu;
        // 0x6f4ed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4ED4u;
    // 0x6f4ed4: 0x0  nop
    ctx->pc = 0x6f4ed4u;
    // NOP
}
