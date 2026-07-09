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

// Function: FUN_0055d668
// Address: 0x55d668 - 0x55d6e8
void FUN_0055d668_0x55d668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055d668_0x55d668");
#endif

    switch (ctx->pc) {
        case 0x55d698u: goto label_55d698;
        case 0x55d6b0u: goto label_55d6b0;
        case 0x55d6d0u: goto label_55d6d0;
        default: break;
    }

    ctx->pc = 0x55d668u;

    // 0x55d668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55d668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55d66c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d670: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55d670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55d674: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55d674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55d678: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x55d678u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x55d67c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55d67cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55d680: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x55d680u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x55d684: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x55d684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55d688: 0x10900011  beq         $a0, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x55D688u;
    {
        const bool branch_taken_0x55d688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x55D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D688u;
        // 0x55d68c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d688) {
            ctx->pc = 0x55D6D0u;
            goto label_55d6d0;
        }
    }
    ctx->pc = 0x55D690u;
    // 0x55d690: 0xc149318  jal         func_524C60
    ctx->pc = 0x55D690u;
    SET_GPR_U32(ctx, 31, 0x55D698u);
    ctx->pc = 0x524C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C60u, 0x55D690u, 0x55D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D698u;
label_55d698:
    // 0x55d698: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55d698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d69c: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x55D69Cu;
    {
        const bool branch_taken_0x55d69c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D69Cu;
        // 0x55d6a0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d69c) {
            ctx->pc = 0x55D6D4u;
            goto label_55d6d4;
        }
    }
    ctx->pc = 0x55D6A4u;
    // 0x55d6a4: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55d6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d6a8: 0xc149396  jal         func_524E58
    ctx->pc = 0x55D6A8u;
    SET_GPR_U32(ctx, 31, 0x55D6B0u);
    ctx->pc = 0x55D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D6A8u;
    // 0x55d6ac: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524E58u, 0x55D6A8u, 0x55D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D6B0u;
label_55d6b0:
    // 0x55d6b0: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d6b4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x55d6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x55d6b8: 0x50700006  beql        $v1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55D6B8u;
    {
        const bool branch_taken_0x55d6b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x55d6b8) {
            ctx->pc = 0x55D6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55D6B8u;
            // 0x55d6bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55D6D4u;
            goto label_55d6d4;
        }
    }
    ctx->pc = 0x55D6C0u;
    // 0x55d6c0: 0xac500018  sw          $s0, 0x18($v0)
    ctx->pc = 0x55d6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
    // 0x55d6c4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x55d6c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55d6c8: 0xc15715e  jal         func_55C578
    ctx->pc = 0x55D6C8u;
    SET_GPR_U32(ctx, 31, 0x55D6D0u);
    ctx->pc = 0x55D6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D6C8u;
    // 0x55d6cc: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C578u, 0x55D6C8u, 0x55D6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D6D0u;
label_55d6d0:
    // 0x55d6d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x55d6d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_55d6d4:
    // 0x55d6d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55d6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55d6d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55d6d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55d6dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55d6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55d6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x55D6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D6E0u;
        // 0x55d6e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D6E8u;
}
