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

// Function: sub_003334A0
// Address: 0x3334a0 - 0x333508
void sub_003334A0_0x3334a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003334A0_0x3334a0");
#endif

    switch (ctx->pc) {
        case 0x3334c8u: goto label_3334c8;
        case 0x3334dcu: goto label_3334dc;
        default: break;
    }

    ctx->pc = 0x3334a0u;

    // 0x3334a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3334a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3334a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3334a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3334a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3334a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3334ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3334acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3334b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3334b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3334b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3334b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3334b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3334B8u;
    {
        const bool branch_taken_0x3334b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3334BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3334B8u;
        // 0x3334bc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3334b8) {
            ctx->pc = 0x3334C8u;
            goto label_3334c8;
        }
    }
    ctx->pc = 0x3334C0u;
    // 0x3334c0: 0xc0cd7f0  jal         func_335FC0
    ctx->pc = 0x3334C0u;
    SET_GPR_U32(ctx, 31, 0x3334C8u);
    ctx->pc = 0x3334C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3334C0u;
    // 0x3334c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335FC0u, 0x3334C0u, 0x3334C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3334C8u;
label_3334c8:
    // 0x3334c8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3334c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3334cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3334CCu;
    {
        const bool branch_taken_0x3334cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3334D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3334CCu;
        // 0x3334d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3334cc) {
            ctx->pc = 0x3334DCu;
            goto label_3334dc;
        }
    }
    ctx->pc = 0x3334D4u;
    // 0x3334d4: 0xc0cd060  jal         func_334180
    ctx->pc = 0x3334D4u;
    SET_GPR_U32(ctx, 31, 0x3334DCu);
    ctx->pc = 0x3334D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3334D4u;
    // 0x3334d8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x3334D4u, 0x3334DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3334DCu;
label_3334dc:
    // 0x3334dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3334dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3334e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3334e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3334e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3334e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3334e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3334E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3334ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3334E8u;
        // 0x3334ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3334E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3334F0u;
    // 0x3334f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3334f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3334f4: 0x0  nop
    ctx->pc = 0x3334f4u;
    // NOP
    // 0x3334f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3334f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3334fc: 0x0  nop
    ctx->pc = 0x3334fcu;
    // NOP
    // 0x333500: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x333500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x333504: 0x0  nop
    ctx->pc = 0x333504u;
    // NOP
}
