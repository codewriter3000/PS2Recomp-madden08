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

// Function: FUN_003b2f58
// Address: 0x3b2f58 - 0x3b2fc8
void FUN_003b2f58_0x3b2f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2f58_0x3b2f58");
#endif

    switch (ctx->pc) {
        case 0x3b2f94u: goto label_3b2f94;
        case 0x3b2fa0u: goto label_3b2fa0;
        case 0x3b2fb4u: goto label_3b2fb4;
        default: break;
    }

    ctx->pc = 0x3b2f58u;

    // 0x3b2f58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2f5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b2f60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2f64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b2f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2f6c: 0x24421638  addiu       $v0, $v0, 0x1638
    ctx->pc = 0x3b2f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5688));
    // 0x3b2f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2f78: 0x24631668  addiu       $v1, $v1, 0x1668
    ctx->pc = 0x3b2f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5736));
    // 0x3b2f7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b2f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2f80: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b2f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3b2f84: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b2f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3b2f88: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b2f88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3b2f8c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3B2F8Cu;
    SET_GPR_U32(ctx, 31, 0x3B2F94u);
    ctx->pc = 0x3B2F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F8Cu;
    // 0x3b2f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3B2F8Cu, 0x3B2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2F94u;
label_3b2f94:
    // 0x3b2f94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2f98: 0xc115cda  jal         func_457368
    ctx->pc = 0x3B2F98u;
    SET_GPR_U32(ctx, 31, 0x3B2FA0u);
    ctx->pc = 0x3B2F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F98u;
    // 0x3b2f9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B2F98u, 0x3B2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2FA0u;
label_3b2fa0:
    // 0x3b2fa0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b2fa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3b2fa4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2FA4u;
    {
        const bool branch_taken_0x3b2fa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2FA4u;
        // 0x3b2fa8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2fa4) {
            ctx->pc = 0x3B2FB8u;
            goto label_3b2fb8;
        }
    }
    ctx->pc = 0x3B2FACu;
    // 0x3b2fac: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3B2FACu;
    SET_GPR_U32(ctx, 31, 0x3B2FB4u);
    ctx->pc = 0x3B2FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2FACu;
    // 0x3b2fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B2FACu, 0x3B2FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2FB4u;
label_3b2fb4:
    // 0x3b2fb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2fb8:
    // 0x3b2fb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2FC0u;
        // 0x3b2fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2FC8u;
}
