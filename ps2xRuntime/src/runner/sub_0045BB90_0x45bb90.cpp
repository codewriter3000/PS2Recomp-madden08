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

// Function: sub_0045BB90
// Address: 0x45bb90 - 0x45bbe8
void sub_0045BB90_0x45bb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BB90_0x45bb90");
#endif

    switch (ctx->pc) {
        case 0x45bbbcu: goto label_45bbbc;
        case 0x45bbd0u: goto label_45bbd0;
        default: break;
    }

    ctx->pc = 0x45bb90u;

    // 0x45bb90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45bb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45bb94: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45bb98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45bb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45bb9c: 0x24425928  addiu       $v0, $v0, 0x5928
    ctx->pc = 0x45bb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22824));
    // 0x45bba0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45bba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45bba4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45bba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45bbac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45bbacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bbb0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45bbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x45bbb4: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x45BBB4u;
    SET_GPR_U32(ctx, 31, 0x45BBBCu);
    ctx->pc = 0x45BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BBB4u;
    // 0x45bbb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x45BBB4u, 0x45BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BBBCu;
label_45bbbc:
    // 0x45bbbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45bbbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x45bbc0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45BBC0u;
    {
        const bool branch_taken_0x45bbc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BBC0u;
        // 0x45bbc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bbc0) {
            ctx->pc = 0x45BBD4u;
            goto label_45bbd4;
        }
    }
    ctx->pc = 0x45BBC8u;
    // 0x45bbc8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45BBC8u;
    SET_GPR_U32(ctx, 31, 0x45BBD0u);
    ctx->pc = 0x45BBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BBC8u;
    // 0x45bbcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45BBC8u, 0x45BBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BBD0u;
label_45bbd0:
    // 0x45bbd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45bbd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45bbd4:
    // 0x45bbd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45bbd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bbd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bbd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bbdc: 0x3e00008  jr          $ra
    ctx->pc = 0x45BBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BBDCu;
        // 0x45bbe0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BBE4u;
    // 0x45bbe4: 0x0  nop
    ctx->pc = 0x45bbe4u;
    // NOP
}
