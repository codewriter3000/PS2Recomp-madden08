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

// Function: FUN_00263620
// Address: 0x263620 - 0x263668
void FUN_00263620_0x263620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263620_0x263620");
#endif

    switch (ctx->pc) {
        case 0x26363cu: goto label_26363c;
        default: break;
    }

    ctx->pc = 0x263620u;

    // 0x263620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x263624: 0x9382ed30  lbu         $v0, -0x12D0($gp)
    ctx->pc = 0x263624u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263628: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x263628u;
    {
        const bool branch_taken_0x263628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263628u;
        // 0x26362c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263628) {
            ctx->pc = 0x26363Cu;
            goto label_26363c;
        }
    }
    ctx->pc = 0x263630u;
    // 0x263630: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x263630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x263634: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x263634u;
    SET_GPR_U32(ctx, 31, 0x26363Cu);
    ctx->pc = 0x263638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263634u;
    // 0x263638: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x263634u, 0x26363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26363Cu;
label_26363c:
    // 0x26363c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26363cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263640: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x263640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x263644: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x263644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x263648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26364c: 0xaf82ed20  sw          $v0, -0x12E0($gp)
    ctx->pc = 0x26364cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962464), GPR_U32(ctx, 2));
    // 0x263650: 0xaf83ed24  sw          $v1, -0x12DC($gp)
    ctx->pc = 0x263650u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962468), GPR_U32(ctx, 3));
    // 0x263654: 0xaf84ed2c  sw          $a0, -0x12D4($gp)
    ctx->pc = 0x263654u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962476), GPR_U32(ctx, 4));
    // 0x263658: 0xa380ed28  sb          $zero, -0x12D8($gp)
    ctx->pc = 0x263658u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962472), (uint8_t)GPR_U32(ctx, 0));
    // 0x26365c: 0xa380ed30  sb          $zero, -0x12D0($gp)
    ctx->pc = 0x26365cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962480), (uint8_t)GPR_U32(ctx, 0));
    // 0x263660: 0x3e00008  jr          $ra
    ctx->pc = 0x263660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263660u;
        // 0x263664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263668u;
}
