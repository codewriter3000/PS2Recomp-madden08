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

// Function: FUN_00374800
// Address: 0x374800 - 0x374858
void FUN_00374800_0x374800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00374800_0x374800");
#endif

    switch (ctx->pc) {
        case 0x374818u: goto label_374818;
        case 0x374820u: goto label_374820;
        case 0x374834u: goto label_374834;
        default: break;
    }

    ctx->pc = 0x374800u;

    // 0x374800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x374800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x374804: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x374804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x374808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x374808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37480c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37480cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374810: 0xc115cd0  jal         func_457340
    ctx->pc = 0x374810u;
    SET_GPR_U32(ctx, 31, 0x374818u);
    ctx->pc = 0x374814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374810u;
    // 0x374814: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x374810u, 0x374818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374818u;
label_374818:
    // 0x374818: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x374818u;
    SET_GPR_U32(ctx, 31, 0x374820u);
    ctx->pc = 0x37481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374818u;
    // 0x37481c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x374818u, 0x374820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374820u;
label_374820:
    // 0x374820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x374820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374824: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x374824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374828: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x374828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x37482c: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x37482Cu;
    SET_GPR_U32(ctx, 31, 0x374834u);
    ctx->pc = 0x374830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37482Cu;
    // 0x374830: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x37482Cu, 0x374834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374834u;
label_374834:
    // 0x374834: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x374834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x374838: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x374838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37483c: 0x2463c6d0  addiu       $v1, $v1, -0x3930
    ctx->pc = 0x37483cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952656));
    // 0x374840: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x374840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374844: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x374844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x374848: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x374848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37484c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37484cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374850: 0x3e00008  jr          $ra
    ctx->pc = 0x374850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374850u;
        // 0x374854: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374858u;
}
