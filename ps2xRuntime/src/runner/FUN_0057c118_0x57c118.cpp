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

// Function: FUN_0057c118
// Address: 0x57c118 - 0x57c178
void FUN_0057c118_0x57c118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057c118_0x57c118");
#endif

    switch (ctx->pc) {
        case 0x57c148u: goto label_57c148;
        case 0x57c160u: goto label_57c160;
        default: break;
    }

    ctx->pc = 0x57c118u;

    // 0x57c118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57c118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57c11c: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x57c11cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x57c120: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57c120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57c124: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x57c124u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x57c128: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57c128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57c12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57c130: 0x24e7bdd0  addiu       $a3, $a3, -0x4230
    ctx->pc = 0x57c130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950352));
    // 0x57c134: 0x2508be98  addiu       $t0, $t0, -0x4168
    ctx->pc = 0x57c134u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294950552));
    // 0x57c138: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x57c138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x57c13c: 0x240504d0  addiu       $a1, $zero, 0x4D0
    ctx->pc = 0x57c13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1232));
    // 0x57c140: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x57C140u;
    SET_GPR_U32(ctx, 31, 0x57C148u);
    ctx->pc = 0x57C144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C140u;
    // 0x57c144: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x57C140u, 0x57C148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C148u;
label_57c148:
    // 0x57c148: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x57c148u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x57c14c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c150: 0x24e7bee8  addiu       $a3, $a3, -0x4118
    ctx->pc = 0x57c150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950632));
    // 0x57c154: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x57c154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x57c158: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x57C158u;
    SET_GPR_U32(ctx, 31, 0x57C160u);
    ctx->pc = 0x57C15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C158u;
    // 0x57c15c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x57C158u, 0x57C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C160u;
label_57c160:
    // 0x57c160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57c160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57c164: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57c164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57c168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57c16c: 0xa3829354  sb          $v0, -0x6CAC($gp)
    ctx->pc = 0x57c16cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939476), (uint8_t)GPR_U32(ctx, 2));
    // 0x57c170: 0x3e00008  jr          $ra
    ctx->pc = 0x57C170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C170u;
        // 0x57c174: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C178u;
}
