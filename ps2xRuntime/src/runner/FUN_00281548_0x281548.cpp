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

// Function: FUN_00281548
// Address: 0x281548 - 0x2815a0
void FUN_00281548_0x281548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281548_0x281548");
#endif

    switch (ctx->pc) {
        case 0x281570u: goto label_281570;
        case 0x28158cu: goto label_28158c;
        default: break;
    }

    ctx->pc = 0x281548u;

    // 0x281548: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x281548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28154c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x281550: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x281550u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x281554: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x281554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x281558: 0x8e0256e8  lw          $v0, 0x56E8($s0)
    ctx->pc = 0x281558u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8856E8u));
    // 0x28155c: 0x261156e8  addiu       $s1, $s0, 0x56E8
    ctx->pc = 0x28155cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22248));
    // 0x281560: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x281560u;
    {
        const bool branch_taken_0x281560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x281564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281560u;
        // 0x281564: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281560) {
            ctx->pc = 0x281570u;
            goto label_281570;
        }
    }
    ctx->pc = 0x281568u;
    // 0x281568: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x281568u;
    SET_GPR_U32(ctx, 31, 0x281570u);
    ctx->pc = 0x28156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281568u;
    // 0x28156c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x281568u, 0x281570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281570u;
label_281570:
    // 0x281570: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x281570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x281574: 0xae0056e8  sw          $zero, 0x56E8($s0)
    ctx->pc = 0x281574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22248), GPR_U32(ctx, 0));
    // 0x281578: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x281578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28157c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28157cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x281580: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x281580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x281584: 0xc0812be  jal         func_204AF8
    ctx->pc = 0x281584u;
    SET_GPR_U32(ctx, 31, 0x28158Cu);
    ctx->pc = 0x281588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281584u;
    // 0x281588: 0xa6200004  sh          $zero, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204AF8u, 0x281584u, 0x28158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28158Cu;
label_28158c:
    // 0x28158c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28158cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281590: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x281590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281598: 0x3e00008  jr          $ra
    ctx->pc = 0x281598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281598u;
        // 0x28159c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2815A0u;
}
