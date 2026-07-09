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

// Function: sub_005881A8
// Address: 0x5881a8 - 0x588208
void sub_005881A8_0x5881a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005881A8_0x5881a8");
#endif

    switch (ctx->pc) {
        case 0x5881c4u: goto label_5881c4;
        case 0x5881e0u: goto label_5881e0;
        case 0x5881f4u: goto label_5881f4;
        default: break;
    }

    ctx->pc = 0x5881a8u;

    // 0x5881a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5881a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5881ac: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5881acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5881b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5881b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5881b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5881b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5881b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5881b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5881bc: 0xc204876  jal         func_8121D8
    ctx->pc = 0x5881BCu;
    SET_GPR_U32(ctx, 31, 0x5881C4u);
    ctx->pc = 0x5881C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5881BCu;
    // 0x5881c0: 0x2484d8c8  addiu       $a0, $a0, -0x2738 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x5881BCu, 0x5881C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5881C4u;
label_5881c4:
    // 0x5881c4: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x5881c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x5881c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5881c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5881cc: 0x2610d9c0  addiu       $s0, $s0, -0x2640
    ctx->pc = 0x5881ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957504));
    // 0x5881d0: 0x24062580  addiu       $a2, $zero, 0x2580
    ctx->pc = 0x5881d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9600));
    // 0x5881d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5881d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5881d8: 0xc203cec  jal         func_80F3B0
    ctx->pc = 0x5881D8u;
    SET_GPR_U32(ctx, 31, 0x5881E0u);
    ctx->pc = 0x5881DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5881D8u;
    // 0x5881dc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F3B0u, 0x5881D8u, 0x5881E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5881E0u;
label_5881e0:
    // 0x5881e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5881e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5881e4: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x5881e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5881e8: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x5881e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5881ec: 0xc16202c  jal         func_5880B0
    ctx->pc = 0x5881ECu;
    SET_GPR_U32(ctx, 31, 0x5881F4u);
    ctx->pc = 0x5881F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5881ECu;
    // 0x5881f0: 0x24070059  addiu       $a3, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5880B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5880B0u, 0x5881ECu, 0x5881F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5881F4u;
label_5881f4:
    // 0x5881f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5881f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5881f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5881f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5881fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5881FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5881FCu;
        // 0x588200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5881FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588204u;
    // 0x588204: 0x0  nop
    ctx->pc = 0x588204u;
    // NOP
}
