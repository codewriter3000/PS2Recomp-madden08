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

// Function: FUN_00577580
// Address: 0x577580 - 0x5775bc
void FUN_00577580_0x577580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00577580_0x577580");
#endif

    switch (ctx->pc) {
        case 0x577594u: goto label_577594;
        case 0x5775acu: goto label_5775ac;
        default: break;
    }

    ctx->pc = 0x577580u;

    // 0x577580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x577580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x577584: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x577584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x577588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57758c: 0xc1d5a06  jal         func_756818
    ctx->pc = 0x57758Cu;
    SET_GPR_U32(ctx, 31, 0x577594u);
    ctx->pc = 0x577590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57758Cu;
    // 0x577590: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756818u, 0x57758Cu, 0x577594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577594u;
label_577594:
    // 0x577594: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x577594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x577598: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x577598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x57759c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57759Cu;
    {
        const bool branch_taken_0x57759c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57759c) {
            ctx->pc = 0x5775A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57759Cu;
            // 0x5775a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5775B0u;
            goto label_5775b0;
        }
    }
    ctx->pc = 0x5775A4u;
    // 0x5775a4: 0xc1d59aa  jal         func_7566A8
    ctx->pc = 0x5775A4u;
    SET_GPR_U32(ctx, 31, 0x5775ACu);
    ctx->pc = 0x5775A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5775A4u;
    // 0x5775a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7566A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7566A8u, 0x5775A4u, 0x5775ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5775ACu;
label_5775ac:
    // 0x5775ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5775acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5775b0:
    // 0x5775b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5775b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5775b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5775B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5775B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5775B4u;
        // 0x5775b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5775B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5775BCu;
}
