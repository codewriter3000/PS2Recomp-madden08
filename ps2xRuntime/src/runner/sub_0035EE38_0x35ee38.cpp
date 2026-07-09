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

// Function: sub_0035EE38
// Address: 0x35ee38 - 0x35ee90
void sub_0035EE38_0x35ee38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035EE38_0x35ee38");
#endif

    switch (ctx->pc) {
        case 0x35ee64u: goto label_35ee64;
        case 0x35ee78u: goto label_35ee78;
        default: break;
    }

    ctx->pc = 0x35ee38u;

    // 0x35ee38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35ee38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35ee3c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35ee40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35ee40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35ee44: 0x2442a020  addiu       $v0, $v0, -0x5FE0
    ctx->pc = 0x35ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942752));
    // 0x35ee48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35ee48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35ee4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35ee4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ee50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ee50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35ee54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35ee54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ee58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x35ee58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x35ee5c: 0xc115cda  jal         func_457368
    ctx->pc = 0x35EE5Cu;
    SET_GPR_U32(ctx, 31, 0x35EE64u);
    ctx->pc = 0x35EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EE5Cu;
    // 0x35ee60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x35EE5Cu, 0x35EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EE64u;
label_35ee64:
    // 0x35ee64: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35ee64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35ee68: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35EE68u;
    {
        const bool branch_taken_0x35ee68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EE68u;
        // 0x35ee6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ee68) {
            ctx->pc = 0x35EE7Cu;
            goto label_35ee7c;
        }
    }
    ctx->pc = 0x35EE70u;
    // 0x35ee70: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35EE70u;
    SET_GPR_U32(ctx, 31, 0x35EE78u);
    ctx->pc = 0x35EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EE70u;
    // 0x35ee74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35EE70u, 0x35EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EE78u;
label_35ee78:
    // 0x35ee78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35ee78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35ee7c:
    // 0x35ee7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35ee7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35ee80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ee80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35ee84: 0x3e00008  jr          $ra
    ctx->pc = 0x35EE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EE84u;
        // 0x35ee88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EE8Cu;
    // 0x35ee8c: 0x0  nop
    ctx->pc = 0x35ee8cu;
    // NOP
}
