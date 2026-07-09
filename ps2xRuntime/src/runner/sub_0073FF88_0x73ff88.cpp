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

// Function: sub_0073FF88
// Address: 0x73ff88 - 0x73ffb0
void sub_0073FF88_0x73ff88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073FF88_0x73ff88");
#endif

    switch (ctx->pc) {
        case 0x73ff98u: goto label_73ff98;
        case 0x73ffa0u: goto label_73ffa0;
        default: break;
    }

    ctx->pc = 0x73ff88u;

    // 0x73ff88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x73ff88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x73ff8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x73ff8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x73ff90: 0xc1cab5e  jal         func_72AD78
    ctx->pc = 0x73FF90u;
    SET_GPR_U32(ctx, 31, 0x73FF98u);
    ctx->pc = 0x73FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FF90u;
    // 0x73ff94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73FF90u, 0x73FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FF98u;
label_73ff98:
    // 0x73ff98: 0xc1cad80  jal         func_72B600
    ctx->pc = 0x73FF98u;
    SET_GPR_U32(ctx, 31, 0x73FFA0u);
    ctx->pc = 0x73FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73FF98u;
    // 0x73ff9c: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B600u, 0x73FF98u, 0x73FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73FFA0u;
label_73ffa0:
    // 0x73ffa0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x73ffa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73ffa4: 0x3e00008  jr          $ra
    ctx->pc = 0x73FFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73FFA4u;
        // 0x73ffa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73FFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73FFACu;
    // 0x73ffac: 0x0  nop
    ctx->pc = 0x73ffacu;
    // NOP
}
