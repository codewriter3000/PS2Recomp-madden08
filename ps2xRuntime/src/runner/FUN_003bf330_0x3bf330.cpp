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

// Function: FUN_003bf330
// Address: 0x3bf330 - 0x3bf398
void FUN_003bf330_0x3bf330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bf330_0x3bf330");
#endif

    switch (ctx->pc) {
        case 0x3bf364u: goto label_3bf364;
        case 0x3bf370u: goto label_3bf370;
        case 0x3bf384u: goto label_3bf384;
        default: break;
    }

    ctx->pc = 0x3bf330u;

    // 0x3bf330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bf330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bf334: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bf334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3bf338: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bf338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bf33c: 0x24422c88  addiu       $v0, $v0, 0x2C88
    ctx->pc = 0x3bf33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11400));
    // 0x3bf340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bf340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bf344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bf344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf34c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3bf34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3bf350: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x3bf350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x3bf354: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BF354u;
    {
        const bool branch_taken_0x3bf354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF354u;
        // 0x3bf358: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf354) {
            ctx->pc = 0x3BF364u;
            goto label_3bf364;
        }
    }
    ctx->pc = 0x3BF35Cu;
    // 0x3bf35c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3BF35Cu;
    SET_GPR_U32(ctx, 31, 0x3BF364u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BF35Cu, 0x3BF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF364u;
label_3bf364:
    // 0x3bf364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf368: 0xc0db2ee  jal         func_36CBB8
    ctx->pc = 0x3BF368u;
    SET_GPR_U32(ctx, 31, 0x3BF370u);
    ctx->pc = 0x3BF36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF368u;
    // 0x3bf36c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CBB8u, 0x3BF368u, 0x3BF370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF370u;
label_3bf370:
    // 0x3bf370: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bf370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3bf374: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BF374u;
    {
        const bool branch_taken_0x3bf374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bf374) {
            ctx->pc = 0x3BF378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BF374u;
            // 0x3bf378: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BF388u;
            goto label_3bf388;
        }
    }
    ctx->pc = 0x3BF37Cu;
    // 0x3bf37c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BF37Cu;
    SET_GPR_U32(ctx, 31, 0x3BF384u);
    ctx->pc = 0x3BF380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF37Cu;
    // 0x3bf380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BF37Cu, 0x3BF384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF384u;
label_3bf384:
    // 0x3bf384: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bf384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bf388:
    // 0x3bf388: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bf388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bf38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bf390: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF390u;
        // 0x3bf394: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF398u;
}
