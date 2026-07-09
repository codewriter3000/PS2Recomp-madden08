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

// Function: FUN_007db060
// Address: 0x7db060 - 0x7db0f0
void FUN_007db060_0x7db060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007db060_0x7db060");
#endif

    switch (ctx->pc) {
        case 0x7db0b4u: goto label_7db0b4;
        case 0x7db0c4u: goto label_7db0c4;
        case 0x7db0d4u: goto label_7db0d4;
        default: break;
    }

    ctx->pc = 0x7db060u;

    // 0x7db060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7db060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7db064: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7db064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7db068: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7db068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7db06c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7db06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7db070: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7db070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db074: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7db074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7db078: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7db078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db07c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7db07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7db080: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7db080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7db088: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DB088u;
    {
        const bool branch_taken_0x7db088 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DB08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB088u;
        // 0x7db08c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db088) {
            ctx->pc = 0x7DB0A4u;
            goto label_7db0a4;
        }
    }
    ctx->pc = 0x7DB090u;
    // 0x7db090: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7db090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7db094: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7db094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7db098: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7db098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7db09c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7DB09Cu;
    {
        const bool branch_taken_0x7db09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB09Cu;
        // 0x7db0a0: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db09c) {
            ctx->pc = 0x7DB0D4u;
            goto label_7db0d4;
        }
    }
    ctx->pc = 0x7DB0A4u;
label_7db0a4:
    // 0x7db0a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7db0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db0a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7db0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db0ac: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DB0ACu;
    SET_GPR_U32(ctx, 31, 0x7DB0B4u);
    ctx->pc = 0x7DB0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB0ACu;
    // 0x7db0b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DB0ACu, 0x7DB0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB0B4u;
label_7db0b4:
    // 0x7db0b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7db0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db0b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7db0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db0bc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DB0BCu;
    SET_GPR_U32(ctx, 31, 0x7DB0C4u);
    ctx->pc = 0x7DB0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB0BCu;
    // 0x7db0c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DB0BCu, 0x7DB0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB0C4u;
label_7db0c4:
    // 0x7db0c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7db0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db0c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7db0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db0cc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DB0CCu;
    SET_GPR_U32(ctx, 31, 0x7DB0D4u);
    ctx->pc = 0x7DB0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB0CCu;
    // 0x7db0d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DB0CCu, 0x7DB0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB0D4u;
label_7db0d4:
    // 0x7db0d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7db0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7db0d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7db0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7db0dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7db0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7db0e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7db0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7db0e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DB0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB0E8u;
        // 0x7db0ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB0F0u;
}
