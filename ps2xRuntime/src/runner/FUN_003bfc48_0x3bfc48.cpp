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

// Function: FUN_003bfc48
// Address: 0x3bfc48 - 0x3bfc9c
void FUN_003bfc48_0x3bfc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfc48_0x3bfc48");
#endif

    switch (ctx->pc) {
        case 0x3bfc64u: goto label_3bfc64;
        case 0x3bfc70u: goto label_3bfc70;
        case 0x3bfc84u: goto label_3bfc84;
        case 0x3bfc8cu: goto label_3bfc8c;
        default: break;
    }

    ctx->pc = 0x3bfc48u;

    // 0x3bfc48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bfc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bfc4c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bfc50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bfc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bfc54: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3BFC54u;
    {
        const bool branch_taken_0x3bfc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC54u;
        // 0x3bfc58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfc54) {
            ctx->pc = 0x3BFC84u;
            goto label_3bfc84;
        }
    }
    ctx->pc = 0x3BFC5Cu;
    // 0x3bfc5c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3BFC5Cu;
    SET_GPR_U32(ctx, 31, 0x3BFC64u);
    ctx->pc = 0x3BFC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC5Cu;
    // 0x3bfc60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFC5Cu, 0x3BFC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC64u;
label_3bfc64:
    // 0x3bfc64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bfc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfc68: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3BFC68u;
    SET_GPR_U32(ctx, 31, 0x3BFC70u);
    ctx->pc = 0x3BFC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC68u;
    // 0x3bfc6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFC68u, 0x3BFC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC70u;
label_3bfc70:
    // 0x3bfc70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bfc70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfc74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bfc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfc78: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bfc7c: 0xc0f01e2  jal         func_3C0788
    ctx->pc = 0x3BFC7Cu;
    SET_GPR_U32(ctx, 31, 0x3BFC84u);
    ctx->pc = 0x3BFC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC7Cu;
    // 0x3bfc80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0788u, 0x3BFC7Cu, 0x3BFC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC84u;
label_3bfc84:
    // 0x3bfc84: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BFC84u;
    SET_GPR_U32(ctx, 31, 0x3BFC8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFC84u, 0x3BFC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC8Cu;
label_3bfc8c:
    // 0x3bfc8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bfc8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bfc90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfc90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bfc94: 0x3e00008  jr          $ra
    ctx->pc = 0x3BFC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC94u;
        // 0x3bfc98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFC9Cu;
}
