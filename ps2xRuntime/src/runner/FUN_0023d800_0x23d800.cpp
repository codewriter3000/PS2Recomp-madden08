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

// Function: FUN_0023d800
// Address: 0x23d800 - 0x23d8a8
void FUN_0023d800_0x23d800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023d800_0x23d800");
#endif

    switch (ctx->pc) {
        case 0x23d830u: goto label_23d830;
        case 0x23d840u: goto label_23d840;
        case 0x23d860u: goto label_23d860;
        case 0x23d878u: goto label_23d878;
        case 0x23d888u: goto label_23d888;
        default: break;
    }

    ctx->pc = 0x23d800u;

    // 0x23d800: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23d800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23d804: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x23d804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x23d808: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x23d808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x23d80c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23d80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d810: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x23d810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x23d814: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23d814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d818: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23d818u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d81c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x23d81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x23d820: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23d820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d824: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23d824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d828: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23D828u;
    SET_GPR_U32(ctx, 31, 0x23D830u);
    ctx->pc = 0x23D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D828u;
    // 0x23d82c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23D828u, 0x23D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D830u;
label_23d830:
    // 0x23d830: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x23d830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x23d834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23d834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d838: 0xc08f5f0  jal         func_23D7C0
    ctx->pc = 0x23D838u;
    SET_GPR_U32(ctx, 31, 0x23D840u);
    ctx->pc = 0x23D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D838u;
    // 0x23d83c: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D7C0u, 0x23D838u, 0x23D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D840u;
label_23d840:
    // 0x23d840: 0x8f82df0c  lw          $v0, -0x20F4($gp)
    ctx->pc = 0x23d840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d844: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23d844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23d848: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x23d848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23d84c: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x23d84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x23d850: 0x24460018  addiu       $a2, $v0, 0x18
    ctx->pc = 0x23d850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x23d854: 0xa450001c  sh          $s0, 0x1C($v0)
    ctx->pc = 0x23d854u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 16));
    // 0x23d858: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23D858u;
    SET_GPR_U32(ctx, 31, 0x23D860u);
    ctx->pc = 0x23D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D858u;
    // 0x23d85c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23D858u, 0x23D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D860u;
label_23d860:
    // 0x23d860: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x23d860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d864: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23d864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23d868: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23d868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d86c: 0x24a5c720  addiu       $a1, $a1, -0x38E0
    ctx->pc = 0x23d86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952736));
    // 0x23d870: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23D870u;
    SET_GPR_U32(ctx, 31, 0x23D878u);
    ctx->pc = 0x23D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D870u;
    // 0x23d874: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23D870u, 0x23D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D878u;
label_23d878:
    // 0x23d878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23d878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d87c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x23d87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d880: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x23D880u;
    SET_GPR_U32(ctx, 31, 0x23D888u);
    ctx->pc = 0x23D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D880u;
    // 0x23d884: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x23D880u, 0x23D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D888u;
label_23d888:
    // 0x23d888: 0x8f83df0c  lw          $v1, -0x20F4($gp)
    ctx->pc = 0x23d888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d88c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x23d88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23d890: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x23d890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23d894: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x23d894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23d898: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x23d898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23d89c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x23d89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x23D8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8A0u;
        // 0x23d8a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D8A8u;
}
