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

// Function: FUN_00818b18
// Address: 0x818b18 - 0x818b48
void FUN_00818b18_0x818b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00818b18_0x818b18");
#endif

    switch (ctx->pc) {
        case 0x818b3cu: goto label_818b3c;
        default: break;
    }

    ctx->pc = 0x818b18u;

    // 0x818b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x818b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x818b1c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x818b1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x818b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818b24: 0x94820056  lhu         $v0, 0x56($a0)
    ctx->pc = 0x818b24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 86)));
    // 0x818b28: 0x10450005  beq         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x818B28u;
    {
        const bool branch_taken_0x818b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x818B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818B28u;
        // 0x818b2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818b28) {
            ctx->pc = 0x818B40u;
            goto label_818b40;
        }
    }
    ctx->pc = 0x818B30u;
    // 0x818b30: 0xa4850056  sh          $a1, 0x56($a0)
    ctx->pc = 0x818b30u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 86), (uint16_t)GPR_U32(ctx, 5));
    // 0x818b34: 0xc205f24  jal         func_817C90
    ctx->pc = 0x818B34u;
    SET_GPR_U32(ctx, 31, 0x818B3Cu);
    ctx->pc = 0x818B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818B34u;
    // 0x818b38: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x818B34u, 0x818B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818B3Cu;
label_818b3c:
    // 0x818b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_818b40:
    // 0x818b40: 0x3e00008  jr          $ra
    ctx->pc = 0x818B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818B40u;
        // 0x818b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818B48u;
}
