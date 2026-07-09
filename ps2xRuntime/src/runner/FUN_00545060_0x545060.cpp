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

// Function: FUN_00545060
// Address: 0x545060 - 0x5450b8
void FUN_00545060_0x545060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00545060_0x545060");
#endif

    switch (ctx->pc) {
        case 0x54507cu: goto label_54507c;
        case 0x54508cu: goto label_54508c;
        case 0x5450a4u: goto label_5450a4;
        default: break;
    }

    ctx->pc = 0x545060u;

    // 0x545060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x545060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x545064: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x545064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x545068: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x545068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54506c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x54506cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x545070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x545070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x545074: 0xc151454  jal         func_545150
    ctx->pc = 0x545074u;
    SET_GPR_U32(ctx, 31, 0x54507Cu);
    ctx->pc = 0x545078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545074u;
    // 0x545078: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x545074u, 0x54507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54507Cu;
label_54507c:
    // 0x54507c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x54507Cu;
    {
        const bool branch_taken_0x54507c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54507c) {
            ctx->pc = 0x545080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54507Cu;
            // 0x545080: 0x8f828ecc  lw          $v0, -0x7134($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x545090u;
            goto label_545090;
        }
    }
    ctx->pc = 0x545084u;
    // 0x545084: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x545084u;
    SET_GPR_U32(ctx, 31, 0x54508Cu);
    ctx->pc = 0x545088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x545084u;
    // 0x545088: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x545084u, 0x54508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54508Cu;
label_54508c:
    // 0x54508c: 0x8f828ecc  lw          $v0, -0x7134($gp)
    ctx->pc = 0x54508cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
label_545090:
    // 0x545090: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x545090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x545094: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x545094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x545098: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x545098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x54509c: 0xc15142e  jal         func_5450B8
    ctx->pc = 0x54509Cu;
    SET_GPR_U32(ctx, 31, 0x5450A4u);
    ctx->pc = 0x5450A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54509Cu;
    // 0x5450a0: 0xa0710000  sb          $s1, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5450B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5450B8u, 0x54509Cu, 0x5450A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5450A4u;
label_5450a4:
    // 0x5450a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5450a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5450a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5450a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5450ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5450acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5450b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5450B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5450B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5450B0u;
        // 0x5450b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5450B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5450B8u;
}
