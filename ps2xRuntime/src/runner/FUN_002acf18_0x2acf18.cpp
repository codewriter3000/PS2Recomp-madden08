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

// Function: FUN_002acf18
// Address: 0x2acf18 - 0x2acf90
void FUN_002acf18_0x2acf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002acf18_0x2acf18");
#endif

    switch (ctx->pc) {
        case 0x2acf40u: goto label_2acf40;
        case 0x2acf84u: goto label_2acf84;
        default: break;
    }

    ctx->pc = 0x2acf18u;

    // 0x2acf18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2acf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2acf1c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2acf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2acf20: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2acf20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acf24: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2acf24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acf28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2acf28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acf2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2acf2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2acf30: 0x244500a8  addiu       $a1, $v0, 0xA8
    ctx->pc = 0x2acf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 168));
    // 0x2acf34: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2acf34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2acf38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ACF38u;
    SET_GPR_U32(ctx, 31, 0x2ACF40u);
    ctx->pc = 0x2ACF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACF38u;
    // 0x2acf3c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ACF38u, 0x2ACF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACF40u;
label_2acf40:
    // 0x2acf40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2acf40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acf44: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACF44u;
    {
        const bool branch_taken_0x2acf44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF44u;
        // 0x2acf48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf44) {
            ctx->pc = 0x2ACF68u;
            goto label_2acf68;
        }
    }
    ctx->pc = 0x2ACF4Cu;
    // 0x2acf4c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2acf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2acf50: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ACF50u;
    {
        const bool branch_taken_0x2acf50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF50u;
        // 0x2acf54: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf50) {
            ctx->pc = 0x2ACF68u;
            goto label_2acf68;
        }
    }
    ctx->pc = 0x2ACF58u;
    // 0x2acf58: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACF58u;
    {
        const bool branch_taken_0x2acf58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF58u;
        // 0x2acf5c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf58) {
            ctx->pc = 0x2ACF68u;
            goto label_2acf68;
        }
    }
    ctx->pc = 0x2ACF60u;
    // 0x2acf60: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACF60u;
    {
        const bool branch_taken_0x2acf60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ACF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF60u;
        // 0x2acf64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf60) {
            ctx->pc = 0x2ACF70u;
            goto label_2acf70;
        }
    }
    ctx->pc = 0x2ACF68u;
label_2acf68:
    // 0x2acf68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2acf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2acf6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2acf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2acf70:
    // 0x2acf70: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ACF70u;
    {
        const bool branch_taken_0x2acf70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ACF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF70u;
        // 0x2acf74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf70) {
            ctx->pc = 0x2ACF84u;
            goto label_2acf84;
        }
    }
    ctx->pc = 0x2ACF78u;
    // 0x2acf78: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2acf78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acf7c: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ACF7Cu;
    SET_GPR_U32(ctx, 31, 0x2ACF84u);
    ctx->pc = 0x2ACF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACF7Cu;
    // 0x2acf80: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ACF7Cu, 0x2ACF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACF84u;
label_2acf84:
    // 0x2acf84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2acf84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acf88: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF88u;
        // 0x2acf8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACF90u;
}
