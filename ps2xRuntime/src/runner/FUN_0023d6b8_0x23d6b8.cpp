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

// Function: FUN_0023d6b8
// Address: 0x23d6b8 - 0x23d750
void FUN_0023d6b8_0x23d6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023d6b8_0x23d6b8");
#endif

    switch (ctx->pc) {
        case 0x23d73cu: goto label_23d73c;
        default: break;
    }

    ctx->pc = 0x23d6b8u;

    // 0x23d6b8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x23d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23d6bc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23d6bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23d6c0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x23d6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d6c4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x23d6c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d6c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23d6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23d6cc: 0x2463e178  addiu       $v1, $v1, -0x1E88
    ctx->pc = 0x23d6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959480));
    // 0x23d6d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d6d4: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x23d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x23d6d8: 0x8f85df0c  lw          $a1, -0x20F4($gp)
    ctx->pc = 0x23d6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d6dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d6e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x23d6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23d6e4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23d6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23d6e8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23D6E8u;
    {
        const bool branch_taken_0x23d6e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x23D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6E8u;
        // 0x23d6ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d6e8) {
            ctx->pc = 0x23D704u;
            goto label_23d704;
        }
    }
    ctx->pc = 0x23D6F0u;
    // 0x23d6f0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x23d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23d6f4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D6F4u;
    {
        const bool branch_taken_0x23d6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x23D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6F4u;
        // 0x23d6f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d6f4) {
            ctx->pc = 0x23D70Cu;
            goto label_23d70c;
        }
    }
    ctx->pc = 0x23D6FCu;
    // 0x23d6fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23D6FCu;
    {
        const bool branch_taken_0x23d6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6FCu;
        // 0x23d700: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d6fc) {
            ctx->pc = 0x23D720u;
            goto label_23d720;
        }
    }
    ctx->pc = 0x23D704u;
label_23d704:
    // 0x23d704: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D704u;
    {
        const bool branch_taken_0x23d704 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D704u;
        // 0x23d708: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d704) {
            ctx->pc = 0x23D718u;
            goto label_23d718;
        }
    }
    ctx->pc = 0x23D70Cu;
label_23d70c:
    // 0x23d70c: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x23d70cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x23d710: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23D710u;
    {
        const bool branch_taken_0x23d710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D710u;
        // 0x23d714: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d710) {
            ctx->pc = 0x23D720u;
            goto label_23d720;
        }
    }
    ctx->pc = 0x23D718u;
label_23d718:
    // 0x23d718: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x23d718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d71c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x23d71cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_23d720:
    // 0x23d720: 0x24e3e178  addiu       $v1, $a3, -0x1E88
    ctx->pc = 0x23d720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959480));
    // 0x23d724: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x23d724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x23d728: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d72c: 0x8f84df0c  lw          $a0, -0x20F4($gp)
    ctx->pc = 0x23d72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d730: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23d730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23d734: 0xc08f58c  jal         func_23D630
    ctx->pc = 0x23D734u;
    SET_GPR_U32(ctx, 31, 0x23D73Cu);
    ctx->pc = 0x23D738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D734u;
    // 0x23d738: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D630u, 0x23D734u, 0x23D73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D73Cu;
label_23d73c:
    // 0x23d73c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23d73cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d744: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23d744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d748: 0x3e00008  jr          $ra
    ctx->pc = 0x23D748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D748u;
        // 0x23d74c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D750u;
}
