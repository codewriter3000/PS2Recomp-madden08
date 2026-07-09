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

// Function: FUN_0027fca0
// Address: 0x27fca0 - 0x27fd38
void FUN_0027fca0_0x27fca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027fca0_0x27fca0");
#endif

    switch (ctx->pc) {
        case 0x27fd0cu: goto label_27fd0c;
        case 0x27fd14u: goto label_27fd14;
        case 0x27fd1cu: goto label_27fd1c;
        case 0x27fd28u: goto label_27fd28;
        default: break;
    }

    ctx->pc = 0x27fca0u;

    // 0x27fca0: 0x9782f400  lhu         $v0, -0xC00($gp)
    ctx->pc = 0x27fca0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
    // 0x27fca4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27fca4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27fca8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x27fca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fcac: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x27fcacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27fcb0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27FCB0u;
    {
        const bool branch_taken_0x27fcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FCB0u;
        // 0x27fcb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fcb0) {
            ctx->pc = 0x27FCC4u;
            goto label_27fcc4;
        }
    }
    ctx->pc = 0x27FCB8u;
    // 0x27fcb8: 0x9782f402  lhu         $v0, -0xBFE($gp)
    ctx->pc = 0x27fcb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964226)));
    // 0x27fcbc: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27FCBCu;
    {
        const bool branch_taken_0x27fcbc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x27FCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FCBCu;
        // 0x27fcc0: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fcbc) {
            ctx->pc = 0x27FCD8u;
            goto label_27fcd8;
        }
    }
    ctx->pc = 0x27FCC4u;
label_27fcc4:
    // 0x27fcc4: 0x9783f410  lhu         $v1, -0xBF0($gp)
    ctx->pc = 0x27fcc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964240)));
    // 0x27fcc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27fccc: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x27FCCCu;
    {
        const bool branch_taken_0x27fccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FCCCu;
        // 0x27fcd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fccc) {
            ctx->pc = 0x27FD30u;
            goto label_27fd30;
        }
    }
    ctx->pc = 0x27FCD4u;
    // 0x27fcd4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27fcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_27fcd8:
    // 0x27fcd8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x27fcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27fcdc: 0x246313d0  addiu       $v1, $v1, 0x13D0
    ctx->pc = 0x27fcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5072));
    // 0x27fce0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x27fce0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x27fce4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x27fce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27fce8: 0x24841450  addiu       $a0, $a0, 0x1450
    ctx->pc = 0x27fce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5200));
    // 0x27fcec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27fcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27fcf0: 0xa785f402  sh          $a1, -0xBFE($gp)
    ctx->pc = 0x27fcf0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964226), (uint16_t)GPR_U32(ctx, 5));
    // 0x27fcf4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x27fcf4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27fcf8: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x27fcf8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27fcfc: 0xa784f40c  sh          $a0, -0xBF4($gp)
    ctx->pc = 0x27fcfcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964236), (uint16_t)GPR_U32(ctx, 4));
    // 0x27fd00: 0xa785f40e  sh          $a1, -0xBF2($gp)
    ctx->pc = 0x27fd00u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964238), (uint16_t)GPR_U32(ctx, 5));
    // 0x27fd04: 0xc09fec6  jal         func_27FB18
    ctx->pc = 0x27FD04u;
    SET_GPR_U32(ctx, 31, 0x27FD0Cu);
    ctx->pc = 0x27FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FD04u;
    // 0x27fd08: 0xa780f410  sh          $zero, -0xBF0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964240), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FB18u, 0x27FD04u, 0x27FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FD0Cu;
label_27fd0c:
    // 0x27fd0c: 0xc09fe86  jal         func_27FA18
    ctx->pc = 0x27FD0Cu;
    SET_GPR_U32(ctx, 31, 0x27FD14u);
    ctx->pc = 0x27FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FA18u, 0x27FD0Cu, 0x27FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FD14u;
label_27fd14:
    // 0x27fd14: 0xc09ff16  jal         func_27FC58
    ctx->pc = 0x27FD14u;
    SET_GPR_U32(ctx, 31, 0x27FD1Cu);
    ctx->pc = 0x27FD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FD14u;
    // 0x27fd18: 0x9784f40e  lhu         $a0, -0xBF2($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964238)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FC58u, 0x27FD14u, 0x27FD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FD1Cu;
label_27fd1c:
    // 0x27fd1c: 0x9784f40c  lhu         $a0, -0xBF4($gp)
    ctx->pc = 0x27fd1cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964236)));
    // 0x27fd20: 0xc09ff04  jal         func_27FC10
    ctx->pc = 0x27FD20u;
    SET_GPR_U32(ctx, 31, 0x27FD28u);
    ctx->pc = 0x27FD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FD20u;
    // 0x27fd24: 0xa782f404  sh          $v0, -0xBFC($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964228), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FC10u, 0x27FD20u, 0x27FD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FD28u;
label_27fd28:
    // 0x27fd28: 0xa782f406  sh          $v0, -0xBFA($gp)
    ctx->pc = 0x27fd28u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964230), (uint16_t)GPR_U32(ctx, 2));
    // 0x27fd2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27fd2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_27fd30:
    // 0x27fd30: 0x3e00008  jr          $ra
    ctx->pc = 0x27FD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FD30u;
        // 0x27fd34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FD38u;
}
