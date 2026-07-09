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

// Function: FUN_0039f1a8
// Address: 0x39f1a8 - 0x39f210
void FUN_0039f1a8_0x39f1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f1a8_0x39f1a8");
#endif

    switch (ctx->pc) {
        case 0x39f1c4u: goto label_39f1c4;
        case 0x39f1d8u: goto label_39f1d8;
        case 0x39f1e0u: goto label_39f1e0;
        case 0x39f1f0u: goto label_39f1f0;
        case 0x39f1f8u: goto label_39f1f8;
        case 0x39f200u: goto label_39f200;
        default: break;
    }

    ctx->pc = 0x39f1a8u;

    // 0x39f1a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39f1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39f1ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f1b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39f1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39f1b4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x39F1B4u;
    {
        const bool branch_taken_0x39f1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1B4u;
        // 0x39f1b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f1b4) {
            ctx->pc = 0x39F1F8u;
            goto label_39f1f8;
        }
    }
    ctx->pc = 0x39F1BCu;
    // 0x39f1bc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39F1BCu;
    SET_GPR_U32(ctx, 31, 0x39F1C4u);
    ctx->pc = 0x39F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1BCu;
    // 0x39f1c0: 0x8f903c28  lw          $s0, 0x3C28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39F1BCu, 0x39F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1C4u;
label_39f1c4:
    // 0x39f1c4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39f1c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f1c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39f1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f1cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39f1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f1d0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39F1D0u;
    SET_GPR_U32(ctx, 31, 0x39F1D8u);
    ctx->pc = 0x39F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1D0u;
    // 0x39f1d4: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39F1D0u, 0x39F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1D8u;
label_39f1d8:
    // 0x39f1d8: 0xc0e2ae6  jal         func_38AB98
    ctx->pc = 0x39F1D8u;
    SET_GPR_U32(ctx, 31, 0x39F1E0u);
    ctx->pc = 0x39F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1D8u;
    // 0x39f1dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AB98u, 0x39F1D8u, 0x39F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1E0u;
label_39f1e0:
    // 0x39f1e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39f1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f1e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39f1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f1e8: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39F1E8u;
    SET_GPR_U32(ctx, 31, 0x39F1F0u);
    ctx->pc = 0x39F1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1E8u;
    // 0x39f1ec: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39F1E8u, 0x39F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1F0u;
label_39f1f0:
    // 0x39f1f0: 0xc0e2aa4  jal         func_38AA90
    ctx->pc = 0x39F1F0u;
    SET_GPR_U32(ctx, 31, 0x39F1F8u);
    ctx->pc = 0x39F1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F1F0u;
    // 0x39f1f4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38AA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AA90u, 0x39F1F0u, 0x39F1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F1F8u;
label_39f1f8:
    // 0x39f1f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F1F8u;
    SET_GPR_U32(ctx, 31, 0x39F200u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F1F8u, 0x39F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F200u;
label_39f200:
    // 0x39f200: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39f200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39f204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39f208: 0x3e00008  jr          $ra
    ctx->pc = 0x39F208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F208u;
        // 0x39f20c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F210u;
}
