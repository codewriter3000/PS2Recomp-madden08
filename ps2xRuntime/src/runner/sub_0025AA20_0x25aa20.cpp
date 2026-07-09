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

// Function: sub_0025AA20
// Address: 0x25aa20 - 0x25aa78
void sub_0025AA20_0x25aa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AA20_0x25aa20");
#endif

    switch (ctx->pc) {
        case 0x25aa58u: goto label_25aa58;
        case 0x25aa64u: goto label_25aa64;
        default: break;
    }

    ctx->pc = 0x25aa20u;

    // 0x25aa20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25aa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25aa24: 0x8f83e7d4  lw          $v1, -0x182C($gp)
    ctx->pc = 0x25aa24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25aa28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25aa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25aa2c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x25aa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x25aa30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25aa30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25aa34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25aa34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aa38: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25aa38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25aa3c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25aa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25aa40: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x25aa40u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25aa44: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25aa44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aa48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25aa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aa4c: 0x24a55e68  addiu       $a1, $a1, 0x5E68
    ctx->pc = 0x25aa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24168));
    // 0x25aa50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AA50u;
    SET_GPR_U32(ctx, 31, 0x25AA58u);
    ctx->pc = 0x25AA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AA50u;
    // 0x25aa54: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AA50u, 0x25AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AA58u;
label_25aa58:
    // 0x25aa58: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25aa58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25aa5c: 0xc10e570  jal         func_4395C0
    ctx->pc = 0x25AA5Cu;
    SET_GPR_U32(ctx, 31, 0x25AA64u);
    ctx->pc = 0x25AA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AA5Cu;
    // 0x25aa60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395C0u, 0x25AA5Cu, 0x25AA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AA64u;
label_25aa64:
    // 0x25aa64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25aa64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25aa68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25aa68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25aa6c: 0x3e00008  jr          $ra
    ctx->pc = 0x25AA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA6Cu;
        // 0x25aa70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AA74u;
    // 0x25aa74: 0x0  nop
    ctx->pc = 0x25aa74u;
    // NOP
}
