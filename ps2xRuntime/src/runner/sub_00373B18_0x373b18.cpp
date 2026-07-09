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

// Function: sub_00373B18
// Address: 0x373b18 - 0x373b70
void sub_00373B18_0x373b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00373B18_0x373b18");
#endif

    switch (ctx->pc) {
        case 0x373b44u: goto label_373b44;
        case 0x373b58u: goto label_373b58;
        default: break;
    }

    ctx->pc = 0x373b18u;

    // 0x373b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x373b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x373b1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x373b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x373b20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x373b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x373b24: 0x2442c490  addiu       $v0, $v0, -0x3B70
    ctx->pc = 0x373b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x373b28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x373b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x373b2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x373b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373b34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x373b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373b38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x373b38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x373b3c: 0xc115cda  jal         func_457368
    ctx->pc = 0x373B3Cu;
    SET_GPR_U32(ctx, 31, 0x373B44u);
    ctx->pc = 0x373B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373B3Cu;
    // 0x373b40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x373B3Cu, 0x373B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373B44u;
label_373b44:
    // 0x373b44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x373b44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x373b48: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x373B48u;
    {
        const bool branch_taken_0x373b48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x373B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373B48u;
        // 0x373b4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373b48) {
            ctx->pc = 0x373B5Cu;
            goto label_373b5c;
        }
    }
    ctx->pc = 0x373B50u;
    // 0x373b50: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x373B50u;
    SET_GPR_U32(ctx, 31, 0x373B58u);
    ctx->pc = 0x373B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373B50u;
    // 0x373b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x373B50u, 0x373B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373B58u;
label_373b58:
    // 0x373b58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373b5c:
    // 0x373b5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x373b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373b64: 0x3e00008  jr          $ra
    ctx->pc = 0x373B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373B64u;
        // 0x373b68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373B6Cu;
    // 0x373b6c: 0x0  nop
    ctx->pc = 0x373b6cu;
    // NOP
}
