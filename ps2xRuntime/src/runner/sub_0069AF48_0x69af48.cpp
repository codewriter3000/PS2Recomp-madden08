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

// Function: sub_0069AF48
// Address: 0x69af48 - 0x69afa8
void sub_0069AF48_0x69af48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069AF48_0x69af48");
#endif

    switch (ctx->pc) {
        case 0x69af6cu: goto label_69af6c;
        default: break;
    }

    ctx->pc = 0x69af48u;

    // 0x69af48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69af48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69af4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69af4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69af50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69af50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69af54: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x69af54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x69af58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69af58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69af5c: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x69AF5Cu;
    {
        const bool branch_taken_0x69af5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x69AF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF5Cu;
        // 0x69af60: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69af5c) {
            ctx->pc = 0x69AF88u;
            goto label_69af88;
        }
    }
    ctx->pc = 0x69AF64u;
    // 0x69af64: 0xc1a6d4e  jal         func_69B538
    ctx->pc = 0x69AF64u;
    SET_GPR_U32(ctx, 31, 0x69AF6Cu);
    ctx->pc = 0x69B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B538u, 0x69AF64u, 0x69AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AF6Cu;
label_69af6c:
    // 0x69af6c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69af6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69af70: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x69AF70u;
    {
        const bool branch_taken_0x69af70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x69AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF70u;
        // 0x69af74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69af70) {
            ctx->pc = 0x69AF80u;
            goto label_69af80;
        }
    }
    ctx->pc = 0x69AF78u;
    // 0x69af78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x69AF78u;
    {
        const bool branch_taken_0x69af78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF78u;
        // 0x69af7c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69af78) {
            ctx->pc = 0x69AF94u;
            goto label_69af94;
        }
    }
    ctx->pc = 0x69AF80u;
label_69af80:
    // 0x69af80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69AF80u;
    {
        const bool branch_taken_0x69af80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF80u;
        // 0x69af84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69af80) {
            ctx->pc = 0x69AF90u;
            goto label_69af90;
        }
    }
    ctx->pc = 0x69AF88u;
label_69af88:
    // 0x69af88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69AF88u;
    {
        const bool branch_taken_0x69af88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF88u;
        // 0x69af8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69af88) {
            ctx->pc = 0x69AF94u;
            goto label_69af94;
        }
    }
    ctx->pc = 0x69AF90u;
label_69af90:
    // 0x69af90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69af90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69af94:
    // 0x69af94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69af94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69af98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69af98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69af9c: 0x3e00008  jr          $ra
    ctx->pc = 0x69AF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF9Cu;
        // 0x69afa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69AF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69AFA4u;
    // 0x69afa4: 0x0  nop
    ctx->pc = 0x69afa4u;
    // NOP
}
