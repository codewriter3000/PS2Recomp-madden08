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

// Function: FUN_004574a0
// Address: 0x4574a0 - 0x4574f0
void FUN_004574a0_0x4574a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004574a0_0x4574a0");
#endif

    switch (ctx->pc) {
        case 0x4574d4u: goto label_4574d4;
        case 0x4574e0u: goto label_4574e0;
        default: break;
    }

    ctx->pc = 0x4574a0u;

    // 0x4574a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4574a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4574a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4574a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4574a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4574a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4574ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4574acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4574b0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4574b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4574b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4574b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4574b8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x4574b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4574bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4574bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4574c0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x4574c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x4574c4: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4574C4u;
    {
        const bool branch_taken_0x4574c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4574c4) {
            ctx->pc = 0x4574C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4574C4u;
            // 0x4574c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4574E4u;
            goto label_4574e4;
        }
    }
    ctx->pc = 0x4574CCu;
    // 0x4574cc: 0xc117a02  jal         func_45E808
    ctx->pc = 0x4574CCu;
    SET_GPR_U32(ctx, 31, 0x4574D4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x4574CCu, 0x4574D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4574D4u;
label_4574d4:
    // 0x4574d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4574d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4574d8: 0xc117a5c  jal         func_45E970
    ctx->pc = 0x4574D8u;
    SET_GPR_U32(ctx, 31, 0x4574E0u);
    ctx->pc = 0x4574DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4574D8u;
    // 0x4574dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E970u, 0x4574D8u, 0x4574E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4574E0u;
label_4574e0:
    // 0x4574e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4574e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4574e4:
    // 0x4574e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4574e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4574e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4574E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4574ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4574E8u;
        // 0x4574ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4574E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4574F0u;
}
