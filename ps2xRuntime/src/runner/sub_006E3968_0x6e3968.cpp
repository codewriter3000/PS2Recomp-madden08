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

// Function: sub_006E3968
// Address: 0x6e3968 - 0x6e39a0
void sub_006E3968_0x6e3968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3968_0x6e3968");
#endif

    switch (ctx->pc) {
        case 0x6e398cu: goto label_6e398c;
        default: break;
    }

    ctx->pc = 0x6e3968u;

    // 0x6e3968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e3968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e396c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e396cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e3970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e3970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e3974: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6e3974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6e3978: 0x2442d648  addiu       $v0, $v0, -0x29B8
    ctx->pc = 0x6e3978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956616));
    // 0x6e397c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6e397cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3980: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e3980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e3984: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3984u;
    SET_GPR_U32(ctx, 31, 0x6E398Cu);
    ctx->pc = 0x6E3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3984u;
    // 0x6e3988: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3984u, 0x6E398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E398Cu;
label_6e398c:
    // 0x6e398c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e398cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e3990: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3990u;
        // 0x6e3994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3998u;
    // 0x6e3998: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x6e3998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6e399c: 0x0  nop
    ctx->pc = 0x6e399cu;
    // NOP
}
