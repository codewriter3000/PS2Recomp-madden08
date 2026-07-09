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

// Function: sub_0055EEF0
// Address: 0x55eef0 - 0x55ef68
void sub_0055EEF0_0x55eef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055EEF0_0x55eef0");
#endif

    switch (ctx->pc) {
        case 0x55ef14u: goto label_55ef14;
        case 0x55ef20u: goto label_55ef20;
        case 0x55ef3cu: goto label_55ef3c;
        case 0x55ef44u: goto label_55ef44;
        case 0x55ef4cu: goto label_55ef4c;
        case 0x55ef58u: goto label_55ef58;
        default: break;
    }

    ctx->pc = 0x55eef0u;

    // 0x55eef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55eef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55eef4: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55eef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55eef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55eef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55eefc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55eefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55ef00: 0x90430051  lbu         $v1, 0x51($v0)
    ctx->pc = 0x55ef00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 81)));
    // 0x55ef04: 0x14640015  bne         $v1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55EF04u;
    {
        const bool branch_taken_0x55ef04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x55EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EF04u;
        // 0x55ef08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ef04) {
            ctx->pc = 0x55EF5Cu;
            goto label_55ef5c;
        }
    }
    ctx->pc = 0x55EF0Cu;
    // 0x55ef0c: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x55EF0Cu;
    SET_GPR_U32(ctx, 31, 0x55EF14u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x55EF0Cu, 0x55EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EF14u;
label_55ef14:
    // 0x55ef14: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55ef14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55ef18: 0xc15480a  jal         func_552028
    ctx->pc = 0x55EF18u;
    SET_GPR_U32(ctx, 31, 0x55EF20u);
    ctx->pc = 0x55EF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EF18u;
    // 0x55ef1c: 0x2484d460  addiu       $a0, $a0, -0x2BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x55EF18u, 0x55EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EF20u;
label_55ef20:
    // 0x55ef20: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55ef20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55ef24: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55ef28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x55ef28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x55ef2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55EF2Cu;
    {
        const bool branch_taken_0x55ef2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EF2Cu;
        // 0x55ef30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ef2c) {
            ctx->pc = 0x55EF3Cu;
            goto label_55ef3c;
        }
    }
    ctx->pc = 0x55EF34u;
    // 0x55ef34: 0xc1573c6  jal         func_55CF18
    ctx->pc = 0x55EF34u;
    SET_GPR_U32(ctx, 31, 0x55EF3Cu);
    ctx->pc = 0x55EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EF34u;
    // 0x55ef38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55CF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CF18u, 0x55EF34u, 0x55EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EF3Cu;
label_55ef3c:
    // 0x55ef3c: 0xc16af9c  jal         func_5ABE70
    ctx->pc = 0x55EF3Cu;
    SET_GPR_U32(ctx, 31, 0x55EF44u);
    ctx->pc = 0x5ABE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABE70u, 0x55EF3Cu, 0x55EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EF44u;
label_55ef44:
    // 0x55ef44: 0xc16953a  jal         func_5A54E8
    ctx->pc = 0x55EF44u;
    SET_GPR_U32(ctx, 31, 0x55EF4Cu);
    ctx->pc = 0x5A54E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A54E8u, 0x55EF44u, 0x55EF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EF4Cu;
label_55ef4c:
    // 0x55ef4c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55ef4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55ef50: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x55EF50u;
    SET_GPR_U32(ctx, 31, 0x55EF58u);
    ctx->pc = 0x55EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EF50u;
    // 0x55ef54: 0xa0400051  sb          $zero, 0x51($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 81), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x55EF50u, 0x55EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EF58u;
label_55ef58:
    // 0x55ef58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ef58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55ef5c:
    // 0x55ef5c: 0x3e00008  jr          $ra
    ctx->pc = 0x55EF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EF5Cu;
        // 0x55ef60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55EF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55EF64u;
    // 0x55ef64: 0x0  nop
    ctx->pc = 0x55ef64u;
    // NOP
}
