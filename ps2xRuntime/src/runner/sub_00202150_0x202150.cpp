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

// Function: sub_00202150
// Address: 0x202150 - 0x202188
void sub_00202150_0x202150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202150_0x202150");
#endif

    switch (ctx->pc) {
        case 0x20216cu: goto label_20216c;
        default: break;
    }

    ctx->pc = 0x202150u;

    // 0x202150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x202150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x202154: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x202154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x202158: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x202158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20215c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20215Cu;
    {
        const bool branch_taken_0x20215c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x202160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20215Cu;
        // 0x202160: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20215c) {
            ctx->pc = 0x202170u;
            goto label_202170;
        }
    }
    ctx->pc = 0x202164u;
    // 0x202164: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x202164u;
    SET_GPR_U32(ctx, 31, 0x20216Cu);
    ctx->pc = 0x202168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202164u;
    // 0x202168: 0x8f84d8c4  lw          $a0, -0x273C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x202164u, 0x20216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20216Cu;
label_20216c:
    // 0x20216c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x20216cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_202170:
    // 0x202170: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x202170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202174: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x202174u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20217c: 0x3e00008  jr          $ra
    ctx->pc = 0x20217Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20217Cu;
        // 0x202180: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20217Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202184u;
    // 0x202184: 0x0  nop
    ctx->pc = 0x202184u;
    // NOP
}
