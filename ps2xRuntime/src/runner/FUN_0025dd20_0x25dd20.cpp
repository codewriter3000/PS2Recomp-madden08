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

// Function: FUN_0025dd20
// Address: 0x25dd20 - 0x25dd70
void FUN_0025dd20_0x25dd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025dd20_0x25dd20");
#endif

    switch (ctx->pc) {
        case 0x25dd40u: goto label_25dd40;
        case 0x25dd58u: goto label_25dd58;
        default: break;
    }

    ctx->pc = 0x25dd20u;

    // 0x25dd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25dd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25dd24: 0x9382eae0  lbu         $v0, -0x1520($gp)
    ctx->pc = 0x25dd24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294961888)));
    // 0x25dd28: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x25DD28u;
    {
        const bool branch_taken_0x25dd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD28u;
        // 0x25dd2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd28) {
            ctx->pc = 0x25DD58u;
            goto label_25dd58;
        }
    }
    ctx->pc = 0x25DD30u;
    // 0x25dd30: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x25dd30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x25dd34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25dd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dd38: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x25DD38u;
    SET_GPR_U32(ctx, 31, 0x25DD40u);
    ctx->pc = 0x25DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD38u;
    // 0x25dd3c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x25DD38u, 0x25DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD40u;
label_25dd40:
    // 0x25dd40: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25DD40u;
    {
        const bool branch_taken_0x25dd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD40u;
        // 0x25dd44: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd40) {
            ctx->pc = 0x25DD5Cu;
            goto label_25dd5c;
        }
    }
    ctx->pc = 0x25DD48u;
    // 0x25dd48: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x25dd48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x25dd4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25dd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dd50: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x25DD50u;
    SET_GPR_U32(ctx, 31, 0x25DD58u);
    ctx->pc = 0x25DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD50u;
    // 0x25dd54: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x25DD50u, 0x25DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD58u;
label_25dd58:
    // 0x25dd58: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x25dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_25dd5c:
    // 0x25dd5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25dd5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25dd60: 0xa380eae0  sb          $zero, -0x1520($gp)
    ctx->pc = 0x25dd60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961888), (uint8_t)GPR_U32(ctx, 0));
    // 0x25dd64: 0xaf82eadc  sw          $v0, -0x1524($gp)
    ctx->pc = 0x25dd64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961884), GPR_U32(ctx, 2));
    // 0x25dd68: 0x3e00008  jr          $ra
    ctx->pc = 0x25DD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD68u;
        // 0x25dd6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DD70u;
}
