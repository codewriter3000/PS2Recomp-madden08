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

// Function: FUN_00280d20
// Address: 0x280d20 - 0x280d60
void FUN_00280d20_0x280d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00280d20_0x280d20");
#endif

    switch (ctx->pc) {
        case 0x280d38u: goto label_280d38;
        case 0x280d50u: goto label_280d50;
        default: break;
    }

    ctx->pc = 0x280d20u;

    // 0x280d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x280d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x280d24: 0x3c054352  lui         $a1, 0x4352
    ctx->pc = 0x280d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
    // 0x280d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x280d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x280d2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280d30: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x280D30u;
    SET_GPR_U32(ctx, 31, 0x280D38u);
    ctx->pc = 0x280D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280D30u;
    // 0x280d34: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x280D30u, 0x280D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280D38u;
label_280d38:
    // 0x280d38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x280D38u;
    {
        const bool branch_taken_0x280d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x280D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280D38u;
        // 0x280d3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280d38) {
            ctx->pc = 0x280D54u;
            goto label_280d54;
        }
    }
    ctx->pc = 0x280D40u;
    // 0x280d40: 0x3c054352  lui         $a1, 0x4352
    ctx->pc = 0x280d40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
    // 0x280d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280d48: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x280D48u;
    SET_GPR_U32(ctx, 31, 0x280D50u);
    ctx->pc = 0x280D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280D48u;
    // 0x280d4c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x280D48u, 0x280D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280D50u;
label_280d50:
    // 0x280d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x280d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_280d54:
    // 0x280d54: 0xaf80f428  sw          $zero, -0xBD8($gp)
    ctx->pc = 0x280d54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964264), GPR_U32(ctx, 0));
    // 0x280d58: 0x3e00008  jr          $ra
    ctx->pc = 0x280D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280D58u;
        // 0x280d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280D60u;
}
