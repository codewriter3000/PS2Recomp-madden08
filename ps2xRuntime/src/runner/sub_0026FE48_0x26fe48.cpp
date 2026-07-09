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

// Function: sub_0026FE48
// Address: 0x26fe48 - 0x26fea8
void sub_0026FE48_0x26fe48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FE48_0x26fe48");
#endif

    switch (ctx->pc) {
        case 0x26fe68u: goto label_26fe68;
        case 0x26fe90u: goto label_26fe90;
        default: break;
    }

    ctx->pc = 0x26fe48u;

    // 0x26fe48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26fe48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26fe4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26fe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x26fe50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26fe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26fe54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26fe54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26fe58: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x26fe58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x26fe5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26fe5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26fe60: 0xc09bf6e  jal         func_26FDB8
    ctx->pc = 0x26FE60u;
    SET_GPR_U32(ctx, 31, 0x26FE68u);
    ctx->pc = 0x26FE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FE60u;
    // 0x26fe64: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FDB8u, 0x26FE60u, 0x26FE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FE68u;
label_26fe68:
    // 0x26fe68: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x26fe68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x26fe6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26FE6Cu;
    {
        const bool branch_taken_0x26fe6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FE6Cu;
        // 0x26fe70: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fe6c) {
            ctx->pc = 0x26FE90u;
            goto label_26fe90;
        }
    }
    ctx->pc = 0x26FE74u;
    // 0x26fe74: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26fe74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26fe78: 0x24c655b0  addiu       $a2, $a2, 0x55B0
    ctx->pc = 0x26fe78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21936));
    // 0x26fe7c: 0x24a5d800  addiu       $a1, $a1, -0x2800
    ctx->pc = 0x26fe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957056));
    // 0x26fe80: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x26fe80u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x26fe84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26fe84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fe88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26FE88u;
    SET_GPR_U32(ctx, 31, 0x26FE90u);
    ctx->pc = 0x26FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FE88u;
    // 0x26fe8c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26FE88u, 0x26FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FE90u;
label_26fe90:
    // 0x26fe90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26fe90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fe94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26fe94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26fe98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26fe98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26fe9c: 0x3e00008  jr          $ra
    ctx->pc = 0x26FE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FE9Cu;
        // 0x26fea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FEA4u;
    // 0x26fea4: 0x0  nop
    ctx->pc = 0x26fea4u;
    // NOP
}
