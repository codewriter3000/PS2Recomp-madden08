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

// Function: FUN_006cedf8
// Address: 0x6cedf8 - 0x6cee50
void FUN_006cedf8_0x6cedf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cedf8_0x6cedf8");
#endif

    switch (ctx->pc) {
        case 0x6cee30u: goto label_6cee30;
        case 0x6cee40u: goto label_6cee40;
        default: break;
    }

    ctx->pc = 0x6cedf8u;

    // 0x6cedf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cedf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cedfc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6cedfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cee00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cee00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cee04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cee04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cee08: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CEE08u;
    {
        const bool branch_taken_0x6cee08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEE08u;
        // 0x6cee0c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cee08) {
            ctx->pc = 0x6CEE24u;
            goto label_6cee24;
        }
    }
    ctx->pc = 0x6CEE10u;
    // 0x6cee10: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6cee10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6cee14: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CEE14u;
    {
        const bool branch_taken_0x6cee14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEE14u;
        // 0x6cee18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cee14) {
            ctx->pc = 0x6CEE38u;
            goto label_6cee38;
        }
    }
    ctx->pc = 0x6CEE1Cu;
    // 0x6cee1c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CEE1Cu;
    {
        const bool branch_taken_0x6cee1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEE1Cu;
        // 0x6cee20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cee1c) {
            ctx->pc = 0x6CEE48u;
            goto label_6cee48;
        }
    }
    ctx->pc = 0x6CEE24u;
label_6cee24:
    // 0x6cee24: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x6cee24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6cee28: 0xc1b3ab8  jal         func_6CEAE0
    ctx->pc = 0x6CEE28u;
    SET_GPR_U32(ctx, 31, 0x6CEE30u);
    ctx->pc = 0x6CEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEE28u;
    // 0x6cee2c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CEAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEAE0u, 0x6CEE28u, 0x6CEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEE30u;
label_6cee30:
    // 0x6cee30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CEE30u;
    {
        const bool branch_taken_0x6cee30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEE30u;
        // 0x6cee34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cee30) {
            ctx->pc = 0x6CEE44u;
            goto label_6cee44;
        }
    }
    ctx->pc = 0x6CEE38u;
label_6cee38:
    // 0x6cee38: 0xc1b3b66  jal         func_6CED98
    ctx->pc = 0x6CEE38u;
    SET_GPR_U32(ctx, 31, 0x6CEE40u);
    ctx->pc = 0x6CEE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CEE38u;
    // 0x6cee3c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CED98u, 0x6CEE38u, 0x6CEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CEE40u;
label_6cee40:
    // 0x6cee40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cee40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cee44:
    // 0x6cee44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cee44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cee48:
    // 0x6cee48: 0x3e00008  jr          $ra
    ctx->pc = 0x6CEE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CEE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEE48u;
        // 0x6cee4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CEE50u;
}
