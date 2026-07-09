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

// Function: FUN_0039d670
// Address: 0x39d670 - 0x39d6d4
void FUN_0039d670_0x39d670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d670_0x39d670");
#endif

    switch (ctx->pc) {
        case 0x39d68cu: goto label_39d68c;
        case 0x39d6a0u: goto label_39d6a0;
        case 0x39d6acu: goto label_39d6ac;
        case 0x39d6bcu: goto label_39d6bc;
        case 0x39d6c4u: goto label_39d6c4;
        default: break;
    }

    ctx->pc = 0x39d670u;

    // 0x39d670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39d674: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d678: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39d678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39d67c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39D67Cu;
    {
        const bool branch_taken_0x39d67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D67Cu;
        // 0x39d680: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d67c) {
            ctx->pc = 0x39D6BCu;
            goto label_39d6bc;
        }
    }
    ctx->pc = 0x39D684u;
    // 0x39d684: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39D684u;
    SET_GPR_U32(ctx, 31, 0x39D68Cu);
    ctx->pc = 0x39D688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D684u;
    // 0x39d688: 0x8f903aa0  lw          $s0, 0x3AA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39D684u, 0x39D68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D68Cu;
label_39d68c:
    // 0x39d68c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39d68cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d690: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39d690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d694: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x39d694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x39d698: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39D698u;
    SET_GPR_U32(ctx, 31, 0x39D6A0u);
    ctx->pc = 0x39D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D698u;
    // 0x39d69c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39D698u, 0x39D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6A0u;
label_39d6a0:
    // 0x39d6a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39d6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d6a4: 0xc0e1e6c  jal         func_3879B0
    ctx->pc = 0x39D6A4u;
    SET_GPR_U32(ctx, 31, 0x39D6ACu);
    ctx->pc = 0x39D6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D6A4u;
    // 0x39d6a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3879B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3879B0u, 0x39D6A4u, 0x39D6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6ACu;
label_39d6ac:
    // 0x39d6ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39d6acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d6b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39d6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39d6b4: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39D6B4u;
    SET_GPR_U32(ctx, 31, 0x39D6BCu);
    ctx->pc = 0x39D6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D6B4u;
    // 0x39d6b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39D6B4u, 0x39D6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6BCu;
label_39d6bc:
    // 0x39d6bc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D6BCu;
    SET_GPR_U32(ctx, 31, 0x39D6C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D6BCu, 0x39D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D6C4u;
label_39d6c4:
    // 0x39d6c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39d6c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39d6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39d6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x39D6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D6CCu;
        // 0x39d6d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D6D4u;
}
