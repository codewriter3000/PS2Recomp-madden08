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

// Function: FUN_003c4f68
// Address: 0x3c4f68 - 0x3c4fcc
void FUN_003c4f68_0x3c4f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4f68_0x3c4f68");
#endif

    switch (ctx->pc) {
        case 0x3c4f98u: goto label_3c4f98;
        case 0x3c4fa4u: goto label_3c4fa4;
        case 0x3c4fb8u: goto label_3c4fb8;
        default: break;
    }

    ctx->pc = 0x3c4f68u;

    // 0x3c4f68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c4f6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c4f70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c4f74: 0x244230d8  addiu       $v0, $v0, 0x30D8
    ctx->pc = 0x3c4f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12504));
    // 0x3c4f78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c4f7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4f84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4f88: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c4f88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c4f8c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3c4f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3c4f90: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x3C4F90u;
    SET_GPR_U32(ctx, 31, 0x3C4F98u);
    ctx->pc = 0x3C4F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4F90u;
    // 0x3c4f94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x3C4F90u, 0x3C4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4F98u;
label_3c4f98:
    // 0x3c4f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c4f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4f9c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C4F9Cu;
    SET_GPR_U32(ctx, 31, 0x3C4FA4u);
    ctx->pc = 0x3C4FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4F9Cu;
    // 0x3c4fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4F9Cu, 0x3C4FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4FA4u;
label_3c4fa4:
    // 0x3c4fa4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c4fa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c4fa8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C4FA8u;
    {
        const bool branch_taken_0x3c4fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FA8u;
        // 0x3c4fac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4fa8) {
            ctx->pc = 0x3C4FBCu;
            goto label_3c4fbc;
        }
    }
    ctx->pc = 0x3C4FB0u;
    // 0x3c4fb0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C4FB0u;
    SET_GPR_U32(ctx, 31, 0x3C4FB8u);
    ctx->pc = 0x3C4FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4FB0u;
    // 0x3c4fb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4FB0u, 0x3C4FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4FB8u;
label_3c4fb8:
    // 0x3c4fb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4fbc:
    // 0x3c4fbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FC4u;
        // 0x3c4fc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4FCCu;
}
