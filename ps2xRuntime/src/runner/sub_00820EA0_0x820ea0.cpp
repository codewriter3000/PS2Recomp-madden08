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

// Function: sub_00820EA0
// Address: 0x820ea0 - 0x820ee0
void sub_00820EA0_0x820ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00820EA0_0x820ea0");
#endif

    switch (ctx->pc) {
        case 0x820eb8u: goto label_820eb8;
        default: break;
    }

    ctx->pc = 0x820ea0u;

    // 0x820ea0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x820ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x820ea4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x820ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x820ea8: 0x24425f40  addiu       $v0, $v0, 0x5F40
    ctx->pc = 0x820ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24384));
    // 0x820eac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x820eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x820eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x820EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x820EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820EB0u;
        // 0x820eb4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x820EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820EB8u;
label_820eb8:
    // 0x820eb8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x820eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x820ebc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x820ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x820ec0: 0x24425f40  addiu       $v0, $v0, 0x5F40
    ctx->pc = 0x820ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24384));
    // 0x820ec4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x820ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x820ec8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x820ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x820ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x820ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820ECCu;
        // 0x820ed0: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x820ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820ED4u;
    // 0x820ed4: 0x0  nop
    ctx->pc = 0x820ed4u;
    // NOP
    // 0x820ed8: 0x244200d8  addiu       $v0, $v0, 0xD8
    ctx->pc = 0x820ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 216));
    // 0x820edc: 0x0  nop
    ctx->pc = 0x820edcu;
    // NOP
}
