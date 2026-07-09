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

// Function: FUN_003a4078
// Address: 0x3a4078 - 0x3a40d8
void FUN_003a4078_0x3a4078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4078_0x3a4078");
#endif

    switch (ctx->pc) {
        case 0x3a4094u: goto label_3a4094;
        case 0x3a40a8u: goto label_3a40a8;
        case 0x3a40b0u: goto label_3a40b0;
        case 0x3a40c0u: goto label_3a40c0;
        case 0x3a40c8u: goto label_3a40c8;
        default: break;
    }

    ctx->pc = 0x3a4078u;

    // 0x3a4078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a407c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a407cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4080: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a4084: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3A4084u;
    {
        const bool branch_taken_0x3a4084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4084u;
        // 0x3a4088: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4084) {
            ctx->pc = 0x3A40C0u;
            goto label_3a40c0;
        }
    }
    ctx->pc = 0x3A408Cu;
    // 0x3a408c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A408Cu;
    SET_GPR_U32(ctx, 31, 0x3A4094u);
    ctx->pc = 0x3A4090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A408Cu;
    // 0x3a4090: 0x8f9040c4  lw          $s0, 0x40C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A408Cu, 0x3A4094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4094u;
label_3a4094:
    // 0x3a4094: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a4094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a4098: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a4098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a409c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a409cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a40a0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A40A0u;
    SET_GPR_U32(ctx, 31, 0x3A40A8u);
    ctx->pc = 0x3A40A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40A0u;
    // 0x3a40a4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A40A0u, 0x3A40A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40A8u;
label_3a40a8:
    // 0x3a40a8: 0xc0e4e26  jal         func_393898
    ctx->pc = 0x3A40A8u;
    SET_GPR_U32(ctx, 31, 0x3A40B0u);
    ctx->pc = 0x3A40ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40A8u;
    // 0x3a40ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393898u, 0x3A40A8u, 0x3A40B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40B0u;
label_3a40b0:
    // 0x3a40b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a40b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a40b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a40b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a40b8: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A40B8u;
    SET_GPR_U32(ctx, 31, 0x3A40C0u);
    ctx->pc = 0x3A40BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A40B8u;
    // 0x3a40bc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A40B8u, 0x3A40C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40C0u;
label_3a40c0:
    // 0x3a40c0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A40C0u;
    SET_GPR_U32(ctx, 31, 0x3A40C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A40C0u, 0x3A40C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A40C8u;
label_3a40c8:
    // 0x3a40c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a40c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a40cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a40ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a40d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A40D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A40D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A40D0u;
        // 0x3a40d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A40D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A40D8u;
}
