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

// Function: FUN_00552f10
// Address: 0x552f10 - 0x552f88
void FUN_00552f10_0x552f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552f10_0x552f10");
#endif

    switch (ctx->pc) {
        case 0x552f60u: goto label_552f60;
        default: break;
    }

    ctx->pc = 0x552f10u;

    // 0x552f10: 0x97838f58  lhu         $v1, -0x70A8($gp)
    ctx->pc = 0x552f10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938456)));
    // 0x552f14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x552f14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x552f18: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x552f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x552f1c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x552f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x552f20: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x552F20u;
    {
        const bool branch_taken_0x552f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x552F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F20u;
        // 0x552f24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552f20) {
            ctx->pc = 0x552F58u;
            goto label_552f58;
        }
    }
    ctx->pc = 0x552F28u;
    // 0x552f28: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x552f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x552f2c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x552f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x552f30: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x552F30u;
    {
        const bool branch_taken_0x552f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F30u;
        // 0x552f34: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552f30) {
            ctx->pc = 0x552F58u;
            goto label_552f58;
        }
    }
    ctx->pc = 0x552F38u;
    // 0x552f38: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x552F38u;
    {
        const bool branch_taken_0x552f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F38u;
        // 0x552f3c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552f38) {
            ctx->pc = 0x552F58u;
            goto label_552f58;
        }
    }
    ctx->pc = 0x552F40u;
    // 0x552f40: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x552F40u;
    {
        const bool branch_taken_0x552f40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F40u;
        // 0x552f44: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552f40) {
            ctx->pc = 0x552F58u;
            goto label_552f58;
        }
    }
    ctx->pc = 0x552F48u;
    // 0x552f48: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x552F48u;
    {
        const bool branch_taken_0x552f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x552F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F48u;
        // 0x552f4c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552f48) {
            ctx->pc = 0x552F58u;
            goto label_552f58;
        }
    }
    ctx->pc = 0x552F50u;
    // 0x552f50: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x552F50u;
    {
        const bool branch_taken_0x552f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x552F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F50u;
        // 0x552f54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552f50) {
            ctx->pc = 0x552F80u;
            goto label_552f80;
        }
    }
    ctx->pc = 0x552F58u;
label_552f58:
    // 0x552f58: 0xc154ab8  jal         func_552AE0
    ctx->pc = 0x552F58u;
    SET_GPR_U32(ctx, 31, 0x552F60u);
    ctx->pc = 0x552AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552AE0u, 0x552F58u, 0x552F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552F60u;
label_552f60:
    // 0x552f60: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x552f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x552f64: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x552f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x552f68: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x552f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x552f6c: 0xa7838f58  sh          $v1, -0x70A8($gp)
    ctx->pc = 0x552f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938456), (uint16_t)GPR_U32(ctx, 3));
    // 0x552f70: 0xaf828f50  sw          $v0, -0x70B0($gp)
    ctx->pc = 0x552f70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938448), GPR_U32(ctx, 2));
    // 0x552f74: 0xaf848f54  sw          $a0, -0x70AC($gp)
    ctx->pc = 0x552f74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938452), GPR_U32(ctx, 4));
    // 0x552f78: 0xa3808f45  sb          $zero, -0x70BB($gp)
    ctx->pc = 0x552f78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938437), (uint8_t)GPR_U32(ctx, 0));
    // 0x552f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_552f80:
    // 0x552f80: 0x3e00008  jr          $ra
    ctx->pc = 0x552F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552F80u;
        // 0x552f84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552F88u;
}
