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

// Function: FUN_006d8b20
// Address: 0x6d8b20 - 0x6d8b50
void FUN_006d8b20_0x6d8b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8b20_0x6d8b20");
#endif

    switch (ctx->pc) {
        case 0x6d8b44u: goto label_6d8b44;
        default: break;
    }

    ctx->pc = 0x6d8b20u;

    // 0x6d8b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d8b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d8b24: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d8b24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8b28: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x6d8b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x6d8b2c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6d8b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6d8b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8b34: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d8b34u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d8b38: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6d8b38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6d8b3c: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6D8B3Cu;
    SET_GPR_U32(ctx, 31, 0x6D8B44u);
    ctx->pc = 0x6D8B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8B3Cu;
    // 0x6d8b40: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6D8B3Cu, 0x6D8B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8B44u;
label_6d8b44:
    // 0x6d8b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8b48: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8B48u;
        // 0x6d8b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8B50u;
}
