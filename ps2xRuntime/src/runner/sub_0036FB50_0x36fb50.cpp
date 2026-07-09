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

// Function: sub_0036FB50
// Address: 0x36fb50 - 0x36fba8
void sub_0036FB50_0x36fb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036FB50_0x36fb50");
#endif

    switch (ctx->pc) {
        case 0x36fb7cu: goto label_36fb7c;
        case 0x36fb90u: goto label_36fb90;
        default: break;
    }

    ctx->pc = 0x36fb50u;

    // 0x36fb50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36fb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36fb54: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36fb58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36fb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36fb5c: 0x2442bad0  addiu       $v0, $v0, -0x4530
    ctx->pc = 0x36fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949584));
    // 0x36fb60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36fb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36fb64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36fb64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fb68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36fb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36fb6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36fb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fb70: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36fb70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36fb74: 0xc115cda  jal         func_457368
    ctx->pc = 0x36FB74u;
    SET_GPR_U32(ctx, 31, 0x36FB7Cu);
    ctx->pc = 0x36FB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FB74u;
    // 0x36fb78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36FB74u, 0x36FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FB7Cu;
label_36fb7c:
    // 0x36fb7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36fb7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36fb80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36FB80u;
    {
        const bool branch_taken_0x36fb80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FB80u;
        // 0x36fb84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fb80) {
            ctx->pc = 0x36FB94u;
            goto label_36fb94;
        }
    }
    ctx->pc = 0x36FB88u;
    // 0x36fb88: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36FB88u;
    SET_GPR_U32(ctx, 31, 0x36FB90u);
    ctx->pc = 0x36FB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FB88u;
    // 0x36fb8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36FB88u, 0x36FB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FB90u;
label_36fb90:
    // 0x36fb90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36fb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36fb94:
    // 0x36fb94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36fb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36fb98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36fb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36fb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x36FB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FB9Cu;
        // 0x36fba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FBA4u;
    // 0x36fba4: 0x0  nop
    ctx->pc = 0x36fba4u;
    // NOP
}
