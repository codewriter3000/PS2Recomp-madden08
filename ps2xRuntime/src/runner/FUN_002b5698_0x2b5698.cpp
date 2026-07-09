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

// Function: FUN_002b5698
// Address: 0x2b5698 - 0x2b5700
void FUN_002b5698_0x2b5698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5698_0x2b5698");
#endif

    switch (ctx->pc) {
        case 0x2b56ccu: goto label_2b56cc;
        case 0x2b56ecu: goto label_2b56ec;
        default: break;
    }

    ctx->pc = 0x2b5698u;

    // 0x2b5698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b5698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b569c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b569cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b56a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b56a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b56a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b56a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b56a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b56a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b56ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b56acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b56b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b56b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b56b4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b56b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b56b8: 0x8c476354  lw          $a3, 0x6354($v0)
    ctx->pc = 0x2b56b8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x886354u));
    // 0x2b56bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b56bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b56c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b56c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b56c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B56C4u;
    SET_GPR_U32(ctx, 31, 0x2B56CCu);
    ctx->pc = 0x2B56C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B56C4u;
    // 0x2b56c8: 0x24a52b10  addiu       $a1, $a1, 0x2B10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B56C4u, 0x2B56CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B56CCu;
label_2b56cc:
    // 0x2b56cc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B56CCu;
    {
        const bool branch_taken_0x2b56cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b56cc) {
            ctx->pc = 0x2B56D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B56CCu;
            // 0x2b56d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B56F0u;
            goto label_2b56f0;
        }
    }
    ctx->pc = 0x2B56D4u;
    // 0x2b56d4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2b56d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2b56d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b56d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b56dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b56dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b56e0: 0x24c62b48  addiu       $a2, $a2, 0x2B48
    ctx->pc = 0x2b56e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11080));
    // 0x2b56e4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2B56E4u;
    SET_GPR_U32(ctx, 31, 0x2B56ECu);
    ctx->pc = 0x2B56E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B56E4u;
    // 0x2b56e8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2B56E4u, 0x2B56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B56ECu;
label_2b56ec:
    // 0x2b56ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b56ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b56f0:
    // 0x2b56f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b56f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b56f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b56f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b56f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B56F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B56FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B56F8u;
        // 0x2b56fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B56F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5700u;
}
