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

// Function: sub_0059D020
// Address: 0x59d020 - 0x59d098
void sub_0059D020_0x59d020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059D020_0x59d020");
#endif

    switch (ctx->pc) {
        case 0x59d044u: goto label_59d044;
        case 0x59d054u: goto label_59d054;
        default: break;
    }

    ctx->pc = 0x59d020u;

    // 0x59d020: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59d020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59d024: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59d024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59d028: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x59d028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d02c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59d02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59d030: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59d030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59d034: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x59d034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59d038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59d03c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x59D03Cu;
    SET_GPR_U32(ctx, 31, 0x59D044u);
    ctx->pc = 0x59D040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D03Cu;
    // 0x59d040: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x59D03Cu, 0x59D044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D044u;
label_59d044:
    // 0x59d044: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x59D044u;
    {
        const bool branch_taken_0x59d044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x59D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D044u;
        // 0x59d048: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d044) {
            ctx->pc = 0x59D05Cu;
            goto label_59d05c;
        }
    }
    ctx->pc = 0x59D04Cu;
    // 0x59d04c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x59D04Cu;
    SET_GPR_U32(ctx, 31, 0x59D054u);
    ctx->pc = 0x59D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D04Cu;
    // 0x59d050: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x59D04Cu, 0x59D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D054u;
label_59d054:
    // 0x59d054: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x59D054u;
    {
        const bool branch_taken_0x59d054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x59D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D054u;
        // 0x59d058: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d054) {
            ctx->pc = 0x59D074u;
            goto label_59d074;
        }
    }
    ctx->pc = 0x59D05Cu;
label_59d05c:
    // 0x59d05c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59D05Cu;
    {
        const bool branch_taken_0x59d05c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D05Cu;
        // 0x59d060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d05c) {
            ctx->pc = 0x59D06Cu;
            goto label_59d06c;
        }
    }
    ctx->pc = 0x59D064u;
    // 0x59d064: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x59d064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59d068: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x59d068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59d06c:
    // 0x59d06c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59D06Cu;
    {
        const bool branch_taken_0x59d06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D06Cu;
        // 0x59d070: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d06c) {
            ctx->pc = 0x59D07Cu;
            goto label_59d07c;
        }
    }
    ctx->pc = 0x59D074u;
label_59d074:
    // 0x59d074: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x59d074u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59d078: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x59d078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_59d07c:
    // 0x59d07c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59d07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59d080: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59d080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59d084: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59d084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59d088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59d088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59d08c: 0x3e00008  jr          $ra
    ctx->pc = 0x59D08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59D090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D08Cu;
        // 0x59d090: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59D08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59D094u;
    // 0x59d094: 0x0  nop
    ctx->pc = 0x59d094u;
    // NOP
}
