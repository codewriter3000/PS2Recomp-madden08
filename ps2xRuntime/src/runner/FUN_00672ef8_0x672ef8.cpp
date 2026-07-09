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

// Function: FUN_00672ef8
// Address: 0x672ef8 - 0x672f28
void FUN_00672ef8_0x672ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00672ef8_0x672ef8");
#endif

    switch (ctx->pc) {
        case 0x672f1cu: goto label_672f1c;
        default: break;
    }

    ctx->pc = 0x672ef8u;

    // 0x672ef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x672ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x672efc: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x672efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x672f00: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x672f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x672f04: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x672f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x672f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x672f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x672f0c: 0x24a5a630  addiu       $a1, $a1, -0x59D0
    ctx->pc = 0x672f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944304));
    // 0x672f10: 0x24c6a620  addiu       $a2, $a2, -0x59E0
    ctx->pc = 0x672f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944288));
    // 0x672f14: 0xc1fe4ac  jal         func_7F92B0
    ctx->pc = 0x672F14u;
    SET_GPR_U32(ctx, 31, 0x672F1Cu);
    ctx->pc = 0x672F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x672F14u;
    // 0x672f18: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F92B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F92B0u, 0x672F14u, 0x672F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x672F1Cu;
label_672f1c:
    // 0x672f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x672f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x672f20: 0x3e00008  jr          $ra
    ctx->pc = 0x672F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x672F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x672F20u;
        // 0x672f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x672F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x672F28u;
}
