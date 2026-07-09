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

// Function: FUN_00611120
// Address: 0x611120 - 0x6111a8
void FUN_00611120_0x611120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611120_0x611120");
#endif

    switch (ctx->pc) {
        case 0x611130u: goto label_611130;
        case 0x611190u: goto label_611190;
        default: break;
    }

    ctx->pc = 0x611120u;

    // 0x611120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x611120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x611124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x611124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x611128: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x611128u;
    SET_GPR_U32(ctx, 31, 0x611130u);
    ctx->pc = 0x61112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611128u;
    // 0x61112c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x611128u, 0x611130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611130u;
label_611130:
    // 0x611130: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x611130u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611134: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x611134u;
    {
        const bool branch_taken_0x611134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x611138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611134u;
        // 0x611138: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611134) {
            ctx->pc = 0x61117Cu;
            goto label_61117c;
        }
    }
    ctx->pc = 0x61113Cu;
    // 0x61113c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x61113Cu;
    {
        const bool branch_taken_0x61113c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x611140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61113Cu;
        // 0x611140: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61113c) {
            ctx->pc = 0x61117Cu;
            goto label_61117c;
        }
    }
    ctx->pc = 0x611144u;
    // 0x611144: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x611144u;
    {
        const bool branch_taken_0x611144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x611148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611144u;
        // 0x611148: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611144) {
            ctx->pc = 0x61117Cu;
            goto label_61117c;
        }
    }
    ctx->pc = 0x61114Cu;
    // 0x61114c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61114Cu;
    {
        const bool branch_taken_0x61114c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x611150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61114Cu;
        // 0x611150: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61114c) {
            ctx->pc = 0x61117Cu;
            goto label_61117c;
        }
    }
    ctx->pc = 0x611154u;
    // 0x611154: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x611154u;
    {
        const bool branch_taken_0x611154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x611158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611154u;
        // 0x611158: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611154) {
            ctx->pc = 0x61117Cu;
            goto label_61117c;
        }
    }
    ctx->pc = 0x61115Cu;
    // 0x61115c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61115Cu;
    {
        const bool branch_taken_0x61115c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x611160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61115Cu;
        // 0x611160: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61115c) {
            ctx->pc = 0x61117Cu;
            goto label_61117c;
        }
    }
    ctx->pc = 0x611164u;
    // 0x611164: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x611164u;
    {
        const bool branch_taken_0x611164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x611168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611164u;
        // 0x611168: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611164) {
            ctx->pc = 0x61117Cu;
            goto label_61117c;
        }
    }
    ctx->pc = 0x61116Cu;
    // 0x61116c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61116Cu;
    {
        const bool branch_taken_0x61116c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x611170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61116Cu;
        // 0x611170: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61116c) {
            ctx->pc = 0x61117Cu;
            goto label_61117c;
        }
    }
    ctx->pc = 0x611174u;
    // 0x611174: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x611174u;
    {
        const bool branch_taken_0x611174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x611178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611174u;
        // 0x611178: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611174) {
            ctx->pc = 0x611194u;
            goto label_611194;
        }
    }
    ctx->pc = 0x61117Cu;
label_61117c:
    // 0x61117c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x61117cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x611180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x611180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611184: 0x24a50888  addiu       $a1, $a1, 0x888
    ctx->pc = 0x611184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2184));
    // 0x611188: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x611188u;
    SET_GPR_U32(ctx, 31, 0x611190u);
    ctx->pc = 0x61118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611188u;
    // 0x61118c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x611188u, 0x611190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611190u;
label_611190:
    // 0x611190: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x611190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_611194:
    // 0x611194: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x611194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611198: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x611198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x61119c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x61119cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6111a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6111A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6111A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6111A0u;
        // 0x6111a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6111A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6111A8u;
}
