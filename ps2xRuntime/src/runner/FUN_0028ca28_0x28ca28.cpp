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

// Function: FUN_0028ca28
// Address: 0x28ca28 - 0x28ca80
void FUN_0028ca28_0x28ca28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028ca28_0x28ca28");
#endif

    switch (ctx->pc) {
        case 0x28ca3cu: goto label_28ca3c;
        case 0x28ca6cu: goto label_28ca6c;
        default: break;
    }

    ctx->pc = 0x28ca28u;

    // 0x28ca28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28ca28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28ca2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28ca2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28ca30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28ca30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28ca34: 0xc0a32ec  jal         func_28CBB0
    ctx->pc = 0x28CA34u;
    SET_GPR_U32(ctx, 31, 0x28CA3Cu);
    ctx->pc = 0x28CA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CA34u;
    // 0x28ca38: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CBB0u, 0x28CA34u, 0x28CA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CA3Cu;
label_28ca3c:
    // 0x28ca3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28ca3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ca40: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28CA40u;
    {
        const bool branch_taken_0x28ca40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA40u;
        // 0x28ca44: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca40) {
            ctx->pc = 0x28CA50u;
            goto label_28ca50;
        }
    }
    ctx->pc = 0x28CA48u;
    // 0x28ca48: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x28ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x28ca4c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x28ca4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_28ca50:
    // 0x28ca50: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ca50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ca54: 0x24c65ae0  addiu       $a2, $a2, 0x5AE0
    ctx->pc = 0x28ca54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23264));
    // 0x28ca58: 0x24a562c8  addiu       $a1, $a1, 0x62C8
    ctx->pc = 0x28ca58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25288));
    // 0x28ca5c: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x28ca5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x28ca60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28ca60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ca64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28CA64u;
    SET_GPR_U32(ctx, 31, 0x28CA6Cu);
    ctx->pc = 0x28CA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CA64u;
    // 0x28ca68: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28CA64u, 0x28CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CA6Cu;
label_28ca6c:
    // 0x28ca6c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ca70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28ca70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28ca74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28ca74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ca78: 0x3e00008  jr          $ra
    ctx->pc = 0x28CA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA78u;
        // 0x28ca7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CA80u;
}
