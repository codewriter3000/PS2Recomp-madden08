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

// Function: FUN_00244a18
// Address: 0x244a18 - 0x244a58
void FUN_00244a18_0x244a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244a18_0x244a18");
#endif

    switch (ctx->pc) {
        case 0x244a30u: goto label_244a30;
        case 0x244a44u: goto label_244a44;
        default: break;
    }

    ctx->pc = 0x244a18u;

    // 0x244a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244a1c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x244a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x244a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244a24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x244a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244a28: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x244A28u;
    SET_GPR_U32(ctx, 31, 0x244A30u);
    ctx->pc = 0x244A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244A28u;
    // 0x244a2c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x244A28u, 0x244A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A30u;
label_244a30:
    // 0x244a30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x244A30u;
    {
        const bool branch_taken_0x244a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A30u;
        // 0x244a34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244a30) {
            ctx->pc = 0x244A4Cu;
            goto label_244a4c;
        }
    }
    ctx->pc = 0x244A38u;
    // 0x244a38: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x244a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x244a3c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x244A3Cu;
    SET_GPR_U32(ctx, 31, 0x244A44u);
    ctx->pc = 0x244A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244A3Cu;
    // 0x244a40: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x244A3Cu, 0x244A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244A44u;
label_244a44:
    // 0x244a44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x244a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244a48: 0xa383e285  sb          $v1, -0x1D7B($gp)
    ctx->pc = 0x244a48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959749), (uint8_t)GPR_U32(ctx, 3));
label_244a4c:
    // 0x244a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244a50: 0x3e00008  jr          $ra
    ctx->pc = 0x244A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244A50u;
        // 0x244a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244A58u;
}
