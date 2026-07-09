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

// Function: FUN_0044df58
// Address: 0x44df58 - 0x44dfc8
void FUN_0044df58_0x44df58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044df58_0x44df58");
#endif

    switch (ctx->pc) {
        case 0x44df74u: goto label_44df74;
        case 0x44dfb4u: goto label_44dfb4;
        default: break;
    }

    ctx->pc = 0x44df58u;

    // 0x44df58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44df58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44df5c: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x44df5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x44df60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44df60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44df64: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x44df64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x44df68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44df68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44df6c: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x44DF6Cu;
    SET_GPR_U32(ctx, 31, 0x44DF74u);
    ctx->pc = 0x44DF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DF6Cu;
    // 0x44df70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44DF6Cu, 0x44DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DF74u;
label_44df74:
    // 0x44df74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44df74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44df78: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x44df78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x44df7c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44df7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44df80: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x44df80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x44df84: 0x2463fa60  addiu       $v1, $v1, -0x5A0
    ctx->pc = 0x44df84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965856));
    // 0x44df88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44df88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44df8c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x44df8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x44df90: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x44df90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x44df94: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x44df94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x44df98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44df98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44df9c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x44df9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x44dfa0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x44dfa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x44dfa4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x44dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x44dfa8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x44dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x44dfac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x44DFACu;
    SET_GPR_U32(ctx, 31, 0x44DFB4u);
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44DFACu, 0x44DFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DFB4u;
label_44dfb4:
    // 0x44dfb4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44dfb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44dfb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dfb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44dfbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44dfbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44dfc0: 0x3e00008  jr          $ra
    ctx->pc = 0x44DFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DFC0u;
        // 0x44dfc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DFC8u;
}
