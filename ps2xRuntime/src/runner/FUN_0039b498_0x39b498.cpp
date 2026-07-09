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

// Function: FUN_0039b498
// Address: 0x39b498 - 0x39b4fc
void FUN_0039b498_0x39b498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b498_0x39b498");
#endif

    switch (ctx->pc) {
        case 0x39b4b4u: goto label_39b4b4;
        case 0x39b4c8u: goto label_39b4c8;
        case 0x39b4d4u: goto label_39b4d4;
        case 0x39b4e4u: goto label_39b4e4;
        case 0x39b4ecu: goto label_39b4ec;
        default: break;
    }

    ctx->pc = 0x39b498u;

    // 0x39b498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39b49c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b4a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39b4a4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39B4A4u;
    {
        const bool branch_taken_0x39b4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4A4u;
        // 0x39b4a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b4a4) {
            ctx->pc = 0x39B4E4u;
            goto label_39b4e4;
        }
    }
    ctx->pc = 0x39B4ACu;
    // 0x39b4ac: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39B4ACu;
    SET_GPR_U32(ctx, 31, 0x39B4B4u);
    ctx->pc = 0x39B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B4ACu;
    // 0x39b4b0: 0x8f9038c8  lw          $s0, 0x38C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39B4ACu, 0x39B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4B4u;
label_39b4b4:
    // 0x39b4b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39b4b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b4b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39b4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b4bc: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x39b4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x39b4c0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39B4C0u;
    SET_GPR_U32(ctx, 31, 0x39B4C8u);
    ctx->pc = 0x39B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B4C0u;
    // 0x39b4c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39B4C0u, 0x39B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4C8u;
label_39b4c8:
    // 0x39b4c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39b4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b4cc: 0xc0e31ac  jal         func_38C6B0
    ctx->pc = 0x39B4CCu;
    SET_GPR_U32(ctx, 31, 0x39B4D4u);
    ctx->pc = 0x39B4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B4CCu;
    // 0x39b4d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C6B0u, 0x39B4CCu, 0x39B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4D4u;
label_39b4d4:
    // 0x39b4d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b4d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39b4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b4dc: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39B4DCu;
    SET_GPR_U32(ctx, 31, 0x39B4E4u);
    ctx->pc = 0x39B4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B4DCu;
    // 0x39b4e0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39B4DCu, 0x39B4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4E4u;
label_39b4e4:
    // 0x39b4e4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B4E4u;
    SET_GPR_U32(ctx, 31, 0x39B4ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B4E4u, 0x39B4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B4ECu;
label_39b4ec:
    // 0x39b4ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39b4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x39B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4F4u;
        // 0x39b4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B4FCu;
}
