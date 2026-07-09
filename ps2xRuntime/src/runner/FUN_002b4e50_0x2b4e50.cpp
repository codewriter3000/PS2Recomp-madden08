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

// Function: FUN_002b4e50
// Address: 0x2b4e50 - 0x2b4ed0
void FUN_002b4e50_0x2b4e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b4e50_0x2b4e50");
#endif

    switch (ctx->pc) {
        case 0x2b4e84u: goto label_2b4e84;
        case 0x2b4ebcu: goto label_2b4ebc;
        default: break;
    }

    ctx->pc = 0x2b4e50u;

    // 0x2b4e50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b4e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b4e54: 0x8f8702ac  lw          $a3, 0x2AC($gp)
    ctx->pc = 0x2b4e54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b4e58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b4e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b4e5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b4e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4e60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b4e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b4e64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b4e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4e68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b4e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4e6c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b4e70: 0x24a52878  addiu       $a1, $a1, 0x2878
    ctx->pc = 0x2b4e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10360));
    // 0x2b4e74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4e78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b4e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b4e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B4E7Cu;
    SET_GPR_U32(ctx, 31, 0x2B4E84u);
    ctx->pc = 0x2B4E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4E7Cu;
    // 0x2b4e80: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B4E7Cu, 0x2B4E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4E84u;
label_2b4e84:
    // 0x2b4e84: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2b4e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2b4e88: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b4e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4e8c: 0x8c6629d0  lw          $a2, 0x29D0($v1)
    ctx->pc = 0x2b4e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9429D0u));
    // 0x2b4e90: 0x246329d0  addiu       $v1, $v1, 0x29D0
    ctx->pc = 0x2b4e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10704));
    // 0x2b4e94: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x2b4e94u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9429D4u));
    // 0x2b4e98: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x2b4e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b4e9c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2b4e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2b4ea0: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x2b4ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2b4ea4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B4EA4u;
    {
        const bool branch_taken_0x2b4ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B4EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4EA4u;
        // 0x2b4ea8: 0x852023  subu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4ea4) {
            ctx->pc = 0x2B4EBCu;
            goto label_2b4ebc;
        }
    }
    ctx->pc = 0x2B4EACu;
    // 0x2b4eac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b4eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4eb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b4eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4eb4: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B4EB4u;
    SET_GPR_U32(ctx, 31, 0x2B4EBCu);
    ctx->pc = 0x2B4EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4EB4u;
    // 0x2b4eb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B4EB4u, 0x2B4EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4EBCu;
label_2b4ebc:
    // 0x2b4ebc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b4ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b4ec0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b4ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b4ec4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b4ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4EC8u;
        // 0x2b4ecc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4ED0u;
}
