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

// Function: FUN_007e08e0
// Address: 0x7e08e0 - 0x7e0938
void FUN_007e08e0_0x7e08e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e08e0_0x7e08e0");
#endif

    switch (ctx->pc) {
        case 0x7e0904u: goto label_7e0904;
        case 0x7e0918u: goto label_7e0918;
        case 0x7e0920u: goto label_7e0920;
        default: break;
    }

    ctx->pc = 0x7e08e0u;

    // 0x7e08e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e08e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e08e4: 0x8f821eb0  lw          $v0, 0x1EB0($gp)
    ctx->pc = 0x7e08e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7856)));
    // 0x7e08e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e08e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e08ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e08ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e08f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E08F0u;
    {
        const bool branch_taken_0x7e08f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E08F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E08F0u;
        // 0x7e08f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e08f0) {
            ctx->pc = 0x7E0904u;
            goto label_7e0904;
        }
    }
    ctx->pc = 0x7E08F8u;
    // 0x7e08f8: 0x278459f8  addiu       $a0, $gp, 0x59F8
    ctx->pc = 0x7e08f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 23032));
    // 0x7e08fc: 0xc1f8290  jal         func_7E0A40
    ctx->pc = 0x7E08FCu;
    SET_GPR_U32(ctx, 31, 0x7E0904u);
    ctx->pc = 0x7E0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0A40u, 0x7E08FCu, 0x7E0904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0904u;
label_7e0904:
    // 0x7e0904: 0x8f821eb0  lw          $v0, 0x1EB0($gp)
    ctx->pc = 0x7e0904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7856)));
    // 0x7e0908: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e0908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e090c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e090cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e0910: 0xc1f8290  jal         func_7E0A40
    ctx->pc = 0x7E0910u;
    SET_GPR_U32(ctx, 31, 0x7E0918u);
    ctx->pc = 0x7E0914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0910u;
    // 0x7e0914: 0xaf821eb0  sw          $v0, 0x1EB0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7856), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0A40u, 0x7E0910u, 0x7E0918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0918u;
label_7e0918:
    // 0x7e0918: 0xc1f82c4  jal         func_7E0B10
    ctx->pc = 0x7E0918u;
    SET_GPR_U32(ctx, 31, 0x7E0920u);
    ctx->pc = 0x7E0B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0B10u, 0x7E0918u, 0x7E0920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0920u;
label_7e0920:
    // 0x7e0920: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e0920u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7e0924: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7e0924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7e0928: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e0928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e092c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e092cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0930: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0930u;
        // 0x7e0934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0938u;
}
