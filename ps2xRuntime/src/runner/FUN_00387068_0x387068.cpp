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

// Function: FUN_00387068
// Address: 0x387068 - 0x3870d0
void FUN_00387068_0x387068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387068_0x387068");
#endif

    switch (ctx->pc) {
        case 0x387090u: goto label_387090;
        case 0x3870a8u: goto label_3870a8;
        case 0x3870c0u: goto label_3870c0;
        default: break;
    }

    ctx->pc = 0x387068u;

    // 0x387068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38706c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38706cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x387070: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x387070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x387074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x387074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x387078: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x387078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38707c: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x38707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x387080: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x387080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x387084: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x387084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x387088: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x387088u;
    SET_GPR_U32(ctx, 31, 0x387090u);
    ctx->pc = 0x38708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387088u;
    // 0x38708c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x387088u, 0x387090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387090u;
label_387090:
    // 0x387090: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x387090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x387094: 0x2602001c  addiu       $v0, $s0, 0x1C
    ctx->pc = 0x387094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x387098: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x387098u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x38709c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x38709cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x3870a0: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x3870A0u;
    SET_GPR_U32(ctx, 31, 0x3870A8u);
    ctx->pc = 0x3870A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3870A0u;
    // 0x3870a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3870A0u, 0x3870A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3870A8u;
label_3870a8:
    // 0x3870a8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3870a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3870ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3870acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3870b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3870b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3870b4: 0x24a50858  addiu       $a1, $a1, 0x858
    ctx->pc = 0x3870b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2136));
    // 0x3870b8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3870B8u;
    SET_GPR_U32(ctx, 31, 0x3870C0u);
    ctx->pc = 0x3870BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3870B8u;
    // 0x3870bc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3870B8u, 0x3870C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3870C0u;
label_3870c0:
    // 0x3870c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3870c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3870c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3870c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3870c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3870C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3870CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3870C8u;
        // 0x3870cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3870C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3870D0u;
}
