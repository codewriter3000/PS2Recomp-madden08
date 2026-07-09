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

// Function: FUN_0035a060
// Address: 0x35a060 - 0x35a0a0
void FUN_0035a060_0x35a060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a060_0x35a060");
#endif

    switch (ctx->pc) {
        case 0x35a080u: goto label_35a080;
        case 0x35a08cu: goto label_35a08c;
        default: break;
    }

    ctx->pc = 0x35a060u;

    // 0x35a060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35a060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35a064: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35a064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35a068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35a06c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35a06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35a070: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35a070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x35a074: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x35a074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x35a078: 0xc0d676e  jal         func_359DB8
    ctx->pc = 0x35A078u;
    SET_GPR_U32(ctx, 31, 0x35A080u);
    ctx->pc = 0x35A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A078u;
    // 0x35a07c: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x35A078u, 0x35A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A080u;
label_35a080:
    // 0x35a080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35a080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35a084: 0xc0f5980  jal         func_3D6600
    ctx->pc = 0x35A084u;
    SET_GPR_U32(ctx, 31, 0x35A08Cu);
    ctx->pc = 0x35A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A084u;
    // 0x35a088: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6600u, 0x35A084u, 0x35A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A08Cu;
label_35a08c:
    // 0x35a08c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35a08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35a090: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x35a090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x35a094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35a098: 0x3e00008  jr          $ra
    ctx->pc = 0x35A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A098u;
        // 0x35a09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A0A0u;
}
