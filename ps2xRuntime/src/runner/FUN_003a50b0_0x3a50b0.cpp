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

// Function: FUN_003a50b0
// Address: 0x3a50b0 - 0x3a5104
void FUN_003a50b0_0x3a50b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a50b0_0x3a50b0");
#endif

    switch (ctx->pc) {
        case 0x3a50ccu: goto label_3a50cc;
        case 0x3a50d8u: goto label_3a50d8;
        case 0x3a50ecu: goto label_3a50ec;
        case 0x3a50f4u: goto label_3a50f4;
        default: break;
    }

    ctx->pc = 0x3a50b0u;

    // 0x3a50b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a50b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a50b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a50b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a50b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a50b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a50bc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A50BCu;
    {
        const bool branch_taken_0x3a50bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A50C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50BCu;
        // 0x3a50c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a50bc) {
            ctx->pc = 0x3A50ECu;
            goto label_3a50ec;
        }
    }
    ctx->pc = 0x3A50C4u;
    // 0x3a50c4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A50C4u;
    SET_GPR_U32(ctx, 31, 0x3A50CCu);
    ctx->pc = 0x3A50C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A50C4u;
    // 0x3a50c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A50C4u, 0x3A50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50CCu;
label_3a50cc:
    // 0x3a50cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a50ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a50d0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A50D0u;
    SET_GPR_U32(ctx, 31, 0x3A50D8u);
    ctx->pc = 0x3A50D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A50D0u;
    // 0x3a50d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A50D0u, 0x3A50D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50D8u;
label_3a50d8:
    // 0x3a50d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a50d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a50dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a50dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a50e0: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a50e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a50e4: 0xc0e54ac  jal         func_3952B0
    ctx->pc = 0x3A50E4u;
    SET_GPR_U32(ctx, 31, 0x3A50ECu);
    ctx->pc = 0x3A50E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A50E4u;
    // 0x3a50e8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3952B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3952B0u, 0x3A50E4u, 0x3A50ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50ECu;
label_3a50ec:
    // 0x3a50ec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A50ECu;
    SET_GPR_U32(ctx, 31, 0x3A50F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A50ECu, 0x3A50F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A50F4u;
label_3a50f4:
    // 0x3a50f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a50f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a50f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a50f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a50fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A50FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A50FCu;
        // 0x3a5100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A50FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5104u;
}
