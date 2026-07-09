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

// Function: FUN_007f4778
// Address: 0x7f4778 - 0x7f47f0
void FUN_007f4778_0x7f4778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4778_0x7f4778");
#endif

    switch (ctx->pc) {
        case 0x7f4790u: goto label_7f4790;
        case 0x7f47a4u: goto label_7f47a4;
        case 0x7f47ccu: goto label_7f47cc;
        case 0x7f47d8u: goto label_7f47d8;
        default: break;
    }

    ctx->pc = 0x7f4778u;

    // 0x7f4778: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f4778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f477c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f477cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f4780: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f4780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f4784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f4784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f4788: 0xc1fd330  jal         func_7F4CC0
    ctx->pc = 0x7F4788u;
    SET_GPR_U32(ctx, 31, 0x7F4790u);
    ctx->pc = 0x7F478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4788u;
    // 0x7f478c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4CC0u, 0x7F4788u, 0x7F4790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4790u;
label_7f4790:
    // 0x7f4790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f4790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4794: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F4794u;
    {
        const bool branch_taken_0x7f4794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4794u;
        // 0x7f4798: 0x8f842008  lw          $a0, 0x2008($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4794) {
            ctx->pc = 0x7F47A8u;
            goto label_7f47a8;
        }
    }
    ctx->pc = 0x7F479Cu;
    // 0x7f479c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7F479Cu;
    SET_GPR_U32(ctx, 31, 0x7F47A4u);
    ctx->pc = 0x7F47A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F479Cu;
    // 0x7f47a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7F479Cu, 0x7F47A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F47A4u;
label_7f47a4:
    // 0x7f47a4: 0x8f842008  lw          $a0, 0x2008($gp)
    ctx->pc = 0x7f47a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
label_7f47a8:
    // 0x7f47a8: 0x3c08007f  lui         $t0, 0x7F
    ctx->pc = 0x7f47a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)127 << 16));
    // 0x7f47ac: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x7f47acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x7f47b0: 0x25084308  addiu       $t0, $t0, 0x4308
    ctx->pc = 0x7f47b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17160));
    // 0x7f47b4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7f47b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x7f47b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7f47b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f47bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7f47bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f47c0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7f47c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f47c4: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7F47C4u;
    SET_GPR_U32(ctx, 31, 0x7F47CCu);
    ctx->pc = 0x7F47C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F47C4u;
    // 0x7f47c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7F47C4u, 0x7F47CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F47CCu;
label_7f47cc:
    // 0x7f47cc: 0x8f842004  lw          $a0, 0x2004($gp)
    ctx->pc = 0x7f47ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8196)));
    // 0x7f47d0: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7F47D0u;
    SET_GPR_U32(ctx, 31, 0x7F47D8u);
    ctx->pc = 0x7F47D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F47D0u;
    // 0x7f47d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7F47D0u, 0x7F47D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F47D8u;
label_7f47d8:
    // 0x7f47d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f47d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f47dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f47dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f47e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f47e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f47e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f47e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f47e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F47E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F47ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F47E8u;
        // 0x7f47ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F47E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F47F0u;
}
