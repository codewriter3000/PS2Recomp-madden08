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

// Function: FUN_0028f048
// Address: 0x28f048 - 0x28f0d0
void FUN_0028f048_0x28f048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028f048_0x28f048");
#endif

    switch (ctx->pc) {
        case 0x28f058u: goto label_28f058;
        case 0x28f0c4u: goto label_28f0c4;
        default: break;
    }

    ctx->pc = 0x28f048u;

    // 0x28f048: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28f048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28f04c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28f04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28f050: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28F050u;
    SET_GPR_U32(ctx, 31, 0x28F058u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28F050u, 0x28F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F058u;
label_28f058:
    // 0x28f058: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28f058u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f05c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x28f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28f060: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28f060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28f064: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28F064u;
    {
        const bool branch_taken_0x28f064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F064u;
        // 0x28f068: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f064) {
            ctx->pc = 0x28F098u;
            goto label_28f098;
        }
    }
    ctx->pc = 0x28F06Cu;
    // 0x28f06c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28f06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28f070: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28F070u;
    {
        const bool branch_taken_0x28f070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F070u;
        // 0x28f074: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f070) {
            ctx->pc = 0x28F098u;
            goto label_28f098;
        }
    }
    ctx->pc = 0x28F078u;
    // 0x28f078: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28F078u;
    {
        const bool branch_taken_0x28f078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F078u;
        // 0x28f07c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f078) {
            ctx->pc = 0x28F098u;
            goto label_28f098;
        }
    }
    ctx->pc = 0x28F080u;
    // 0x28f080: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28F080u;
    {
        const bool branch_taken_0x28f080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F080u;
        // 0x28f084: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f080) {
            ctx->pc = 0x28F098u;
            goto label_28f098;
        }
    }
    ctx->pc = 0x28F088u;
    // 0x28f088: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F088u;
    {
        const bool branch_taken_0x28f088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F088u;
        // 0x28f08c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f088) {
            ctx->pc = 0x28F098u;
            goto label_28f098;
        }
    }
    ctx->pc = 0x28F090u;
    // 0x28f090: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28F090u;
    {
        const bool branch_taken_0x28f090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F090u;
        // 0x28f094: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f090) {
            ctx->pc = 0x28F0A0u;
            goto label_28f0a0;
        }
    }
    ctx->pc = 0x28F098u;
label_28f098:
    // 0x28f098: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28f098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f09c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28f09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28f0a0:
    // 0x28f0a0: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28F0A0u;
    {
        const bool branch_taken_0x28f0a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F0A0u;
        // 0x28f0a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f0a0) {
            ctx->pc = 0x28F0C8u;
            goto label_28f0c8;
        }
    }
    ctx->pc = 0x28F0A8u;
    // 0x28f0a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28f0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28f0ac: 0x8f84f8f0  lw          $a0, -0x710($gp)
    ctx->pc = 0x28f0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965488)));
    // 0x28f0b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28f0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28f0b4: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28F0B4u;
    {
        const bool branch_taken_0x28f0b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x28f0b4) {
            ctx->pc = 0x28F0C8u;
            goto label_28f0c8;
        }
    }
    ctx->pc = 0x28F0BCu;
    // 0x28f0bc: 0xc075cde  jal         func_1D7378
    ctx->pc = 0x28F0BCu;
    SET_GPR_U32(ctx, 31, 0x28F0C4u);
    ctx->pc = 0x1D7378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7378u, 0x28F0BCu, 0x28F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F0C4u;
label_28f0c4:
    // 0x28f0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28f0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_28f0c8:
    // 0x28f0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x28F0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F0C8u;
        // 0x28f0cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F0D0u;
}
