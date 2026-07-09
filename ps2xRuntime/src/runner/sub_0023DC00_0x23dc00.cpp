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

// Function: sub_0023DC00
// Address: 0x23dc00 - 0x23dc60
void sub_0023DC00_0x23dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DC00_0x23dc00");
#endif

    switch (ctx->pc) {
        case 0x23dc38u: goto label_23dc38;
        case 0x23dc48u: goto label_23dc48;
        default: break;
    }

    ctx->pc = 0x23dc00u;

    // 0x23dc00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23dc04: 0x8f82df0c  lw          $v0, -0x20F4($gp)
    ctx->pc = 0x23dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23dc08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23dc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23dc0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23dc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23dc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23dc14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23dc14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23dc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23dc1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23dc1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc20: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23dc20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23dc24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23dc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc28: 0x8c47002c  lw          $a3, 0x2C($v0)
    ctx->pc = 0x23dc28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x23dc2c: 0x24a5c830  addiu       $a1, $a1, -0x37D0
    ctx->pc = 0x23dc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953008));
    // 0x23dc30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23DC30u;
    SET_GPR_U32(ctx, 31, 0x23DC38u);
    ctx->pc = 0x23DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DC30u;
    // 0x23dc34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23DC30u, 0x23DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC38u;
label_23dc38:
    // 0x23dc38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23dc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23dc3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23dc3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc40: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x23DC40u;
    SET_GPR_U32(ctx, 31, 0x23DC48u);
    ctx->pc = 0x23DC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DC40u;
    // 0x23dc44: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x23DC40u, 0x23DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC48u;
label_23dc48:
    // 0x23dc48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23dc48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23dc4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23dc4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23dc50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23dc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dc54: 0x3e00008  jr          $ra
    ctx->pc = 0x23DC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC54u;
        // 0x23dc58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DC5Cu;
    // 0x23dc5c: 0x0  nop
    ctx->pc = 0x23dc5cu;
    // NOP
}
