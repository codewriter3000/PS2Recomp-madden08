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

// Function: FUN_007f78e8
// Address: 0x7f78e8 - 0x7f7954
void FUN_007f78e8_0x7f78e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f78e8_0x7f78e8");
#endif

    switch (ctx->pc) {
        case 0x7f7918u: goto label_7f7918;
        default: break;
    }

    ctx->pc = 0x7f78e8u;

    // 0x7f78e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f78e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f78ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f78ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f78f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f78f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f78f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f78f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f78f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f78f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f78fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f78fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7900: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7900u;
    {
        const bool branch_taken_0x7f7900 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7F7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7900u;
        // 0x7f7904: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7900) {
            ctx->pc = 0x7F7910u;
            goto label_7f7910;
        }
    }
    ctx->pc = 0x7F7908u;
    // 0x7f7908: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7F7908u;
    {
        const bool branch_taken_0x7f7908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7908u;
        // 0x7f790c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7908) {
            ctx->pc = 0x7F7940u;
            goto label_7f7940;
        }
    }
    ctx->pc = 0x7F7910u;
label_7f7910:
    // 0x7f7910: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7F7910u;
    SET_GPR_U32(ctx, 31, 0x7F7918u);
    ctx->pc = 0x7F7914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7910u;
    // 0x7f7914: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7F7910u, 0x7F7918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7918u;
label_7f7918:
    // 0x7f7918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f7918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f791c: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F791Cu;
    {
        const bool branch_taken_0x7f791c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7F7920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F791Cu;
        // 0x7f7920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f791c) {
            ctx->pc = 0x7F7938u;
            goto label_7f7938;
        }
    }
    ctx->pc = 0x7F7924u;
    // 0x7f7924: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x7f7924u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x7f7928: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f7928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f792c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7f792cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7f7930: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7930u;
    {
        const bool branch_taken_0x7f7930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7930u;
        // 0x7f7934: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7930) {
            ctx->pc = 0x7F7940u;
            goto label_7f7940;
        }
    }
    ctx->pc = 0x7F7938u;
label_7f7938:
    // 0x7f7938: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7f7938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7f793c: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7f793cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_7f7940:
    // 0x7f7940: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f7940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f7944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f794c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F794Cu;
        // 0x7f7950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7954u;
}
