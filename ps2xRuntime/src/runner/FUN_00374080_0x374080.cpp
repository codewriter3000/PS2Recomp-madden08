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

// Function: FUN_00374080
// Address: 0x374080 - 0x3740e8
void FUN_00374080_0x374080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00374080_0x374080");
#endif

    switch (ctx->pc) {
        case 0x3740b0u: goto label_3740b0;
        case 0x3740ccu: goto label_3740cc;
        default: break;
    }

    ctx->pc = 0x374080u;

    // 0x374080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x374080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x374084: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x374084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x374088: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x374088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37408c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37408cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374090: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x374090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x374094: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x374094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37409c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x37409cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3740a0: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x3740a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3740a4: 0x8cb100ac  lw          $s1, 0xAC($a1)
    ctx->pc = 0x3740a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    // 0x3740a8: 0xc0dd08c  jal         func_374230
    ctx->pc = 0x3740A8u;
    SET_GPR_U32(ctx, 31, 0x3740B0u);
    ctx->pc = 0x3740ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3740A8u;
    // 0x3740ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374230u, 0x3740A8u, 0x3740B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3740B0u;
label_3740b0:
    // 0x3740b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3740B0u;
    {
        const bool branch_taken_0x3740b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3740B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3740B0u;
        // 0x3740b4: 0xa2000034  sb          $zero, 0x34($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3740b0) {
            ctx->pc = 0x3740CCu;
            goto label_3740cc;
        }
    }
    ctx->pc = 0x3740B8u;
    // 0x3740b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3740b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3740bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3740bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3740c0: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x3740c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x3740c4: 0xc0fa6a0  jal         func_3E9A80
    ctx->pc = 0x3740C4u;
    SET_GPR_U32(ctx, 31, 0x3740CCu);
    ctx->pc = 0x3740C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3740C4u;
    // 0x3740c8: 0x24070259  addiu       $a3, $zero, 0x259 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 601));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9A80u, 0x3740C4u, 0x3740CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3740CCu;
label_3740cc:
    // 0x3740cc: 0x26020034  addiu       $v0, $s0, 0x34
    ctx->pc = 0x3740ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x3740d0: 0xa200028c  sb          $zero, 0x28C($s0)
    ctx->pc = 0x3740d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 652), (uint8_t)GPR_U32(ctx, 0));
    // 0x3740d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3740d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3740d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3740d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3740dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3740dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3740e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3740E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3740E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3740E0u;
        // 0x3740e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3740E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3740E8u;
}
