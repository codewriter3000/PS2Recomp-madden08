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

// Function: FUN_00599a48
// Address: 0x599a48 - 0x599aa8
void FUN_00599a48_0x599a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00599a48_0x599a48");
#endif

    switch (ctx->pc) {
        case 0x599a60u: goto label_599a60;
        case 0x599a80u: goto label_599a80;
        case 0x599a98u: goto label_599a98;
        default: break;
    }

    ctx->pc = 0x599a48u;

    // 0x599a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x599a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x599a4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x599a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x599a50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x599a50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x599a58: 0xc205f86  jal         func_817E18
    ctx->pc = 0x599A58u;
    SET_GPR_U32(ctx, 31, 0x599A60u);
    ctx->pc = 0x599A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A58u;
    // 0x599a5c: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x599A58u, 0x599A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A60u;
label_599a60:
    // 0x599a60: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x599a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x599a64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x599a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x599a68: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x599A68u;
    {
        const bool branch_taken_0x599a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x599a68) {
            ctx->pc = 0x599A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599A68u;
            // 0x599a6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599A9Cu;
            goto label_599a9c;
        }
    }
    ctx->pc = 0x599A70u;
    // 0x599a70: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x599a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x599a74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x599a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599a78: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x599A78u;
    SET_GPR_U32(ctx, 31, 0x599A80u);
    ctx->pc = 0x599A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A78u;
    // 0x599a7c: 0x2484dbd0  addiu       $a0, $a0, -0x2430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x599A78u, 0x599A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A80u;
label_599a80:
    // 0x599a80: 0x8e0200b0  lw          $v0, 0xB0($s0)
    ctx->pc = 0x599a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x599a84: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x599A84u;
    {
        const bool branch_taken_0x599a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x599a84) {
            ctx->pc = 0x599A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x599A84u;
            // 0x599a88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x599A9Cu;
            goto label_599a9c;
        }
    }
    ctx->pc = 0x599A8Cu;
    // 0x599a8c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x599a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x599a90: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x599A90u;
    SET_GPR_U32(ctx, 31, 0x599A98u);
    ctx->pc = 0x599A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599A90u;
    // 0x599a94: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x599A90u, 0x599A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599A98u;
label_599a98:
    // 0x599a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x599a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_599a9c:
    // 0x599a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x599AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599AA0u;
        // 0x599aa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599AA8u;
}
