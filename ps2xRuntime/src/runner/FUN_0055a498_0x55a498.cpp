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

// Function: FUN_0055a498
// Address: 0x55a498 - 0x55a4fc
void FUN_0055a498_0x55a498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a498_0x55a498");
#endif

    switch (ctx->pc) {
        case 0x55a4bcu: goto label_55a4bc;
        case 0x55a4c4u: goto label_55a4c4;
        case 0x55a4ecu: goto label_55a4ec;
        default: break;
    }

    ctx->pc = 0x55a498u;

    // 0x55a498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55a498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55a49c: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55a49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55a4a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55a4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55a4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55a4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55a4a8: 0x9062011d  lbu         $v0, 0x11D($v1)
    ctx->pc = 0x55a4a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 285)));
    // 0x55a4ac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55A4ACu;
    {
        const bool branch_taken_0x55a4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A4ACu;
        // 0x55a4b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a4ac) {
            ctx->pc = 0x55A4ECu;
            goto label_55a4ec;
        }
    }
    ctx->pc = 0x55A4B4u;
    // 0x55a4b4: 0xc14eacc  jal         func_53AB30
    ctx->pc = 0x55A4B4u;
    SET_GPR_U32(ctx, 31, 0x55A4BCu);
    ctx->pc = 0x53AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB30u, 0x55A4B4u, 0x55A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A4BCu;
label_55a4bc:
    // 0x55a4bc: 0xc15685e  jal         func_55A178
    ctx->pc = 0x55A4BCu;
    SET_GPR_U32(ctx, 31, 0x55A4C4u);
    ctx->pc = 0x55A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A178u, 0x55A4BCu, 0x55A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A4C4u;
label_55a4c4:
    // 0x55a4c4: 0x8f828fe0  lw          $v0, -0x7020($gp)
    ctx->pc = 0x55a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x55a4c8: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x55a4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x55a4cc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x55a4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x55a4d0: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x55a4d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x55a4d4: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x55a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x55a4d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x55a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55a4dc: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55A4DCu;
    {
        const bool branch_taken_0x55a4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x55A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A4DCu;
        // 0x55a4e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a4dc) {
            ctx->pc = 0x55A4F0u;
            goto label_55a4f0;
        }
    }
    ctx->pc = 0x55A4E4u;
    // 0x55a4e4: 0xc156680  jal         func_559A00
    ctx->pc = 0x55A4E4u;
    SET_GPR_U32(ctx, 31, 0x55A4ECu);
    ctx->pc = 0x55A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A4E4u;
    // 0x55a4e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559A00u, 0x55A4E4u, 0x55A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A4ECu;
label_55a4ec:
    // 0x55a4ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55a4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55a4f0:
    // 0x55a4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x55A4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A4F4u;
        // 0x55a4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A4FCu;
}
