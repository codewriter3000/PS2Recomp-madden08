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

// Function: FUN_006f4768
// Address: 0x6f4768 - 0x6f47d0
void FUN_006f4768_0x6f4768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4768_0x6f4768");
#endif

    switch (ctx->pc) {
        case 0x6f47bcu: goto label_6f47bc;
        default: break;
    }

    ctx->pc = 0x6f4768u;

    // 0x6f4768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f4768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f476c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f476cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f4770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4774: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6f4774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f4778: 0x24421c48  addiu       $v0, $v0, 0x1C48
    ctx->pc = 0x6f4778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7240));
    // 0x6f477c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6f477cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6f4780: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6f4780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f4784: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6f4784u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4788: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f4788u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f478c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6f478cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6f4790: 0x10e3000b  beq         $a3, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6F4790u;
    {
        const bool branch_taken_0x6f4790 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F4794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4790u;
        // 0x6f4794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4790) {
            ctx->pc = 0x6F47C0u;
            goto label_6f47c0;
        }
    }
    ctx->pc = 0x6F4798u;
    // 0x6f4798: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f4798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f479c: 0x24422020  addiu       $v0, $v0, 0x2020
    ctx->pc = 0x6f479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8224));
    // 0x6f47a0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6f47a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f47a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x6f47a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f47a8: 0x10c30005  beq         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F47A8u;
    {
        const bool branch_taken_0x6f47a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F47A8u;
        // 0x6f47ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f47a8) {
            ctx->pc = 0x6F47C0u;
            goto label_6f47c0;
        }
    }
    ctx->pc = 0x6F47B0u;
    // 0x6f47b0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f47b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f47b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F47B4u;
    SET_GPR_U32(ctx, 31, 0x6F47BCu);
    ctx->pc = 0x6F47B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F47B4u;
    // 0x6f47b8: 0x24a51918  addiu       $a1, $a1, 0x1918 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F47B4u, 0x6F47BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F47BCu;
label_6f47bc:
    // 0x6f47bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f47bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f47c0:
    // 0x6f47c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f47c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f47c4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6f47c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f47c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F47C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F47C8u;
        // 0x6f47cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F47C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F47D0u;
}
