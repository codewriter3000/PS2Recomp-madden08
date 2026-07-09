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

// Function: FUN_00756818
// Address: 0x756818 - 0x756858
void FUN_00756818_0x756818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00756818_0x756818");
#endif

    switch (ctx->pc) {
        case 0x756830u: goto label_756830;
        case 0x756838u: goto label_756838;
        case 0x756840u: goto label_756840;
        case 0x756848u: goto label_756848;
        default: break;
    }

    ctx->pc = 0x756818u;

    // 0x756818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x756818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75681c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75681cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x756820: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x756820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x756824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x756828: 0xc205064  jal         func_814190
    ctx->pc = 0x756828u;
    SET_GPR_U32(ctx, 31, 0x756830u);
    ctx->pc = 0x75682Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756828u;
    // 0x75682c: 0x26040320  addiu       $a0, $s0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x756828u, 0x756830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756830u;
label_756830:
    // 0x756830: 0xc20541e  jal         func_815078
    ctx->pc = 0x756830u;
    SET_GPR_U32(ctx, 31, 0x756838u);
    ctx->pc = 0x756834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756830u;
    // 0x756834: 0x260400a4  addiu       $a0, $s0, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x756830u, 0x756838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756838u;
label_756838:
    // 0x756838: 0xc20541e  jal         func_815078
    ctx->pc = 0x756838u;
    SET_GPR_U32(ctx, 31, 0x756840u);
    ctx->pc = 0x75683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756838u;
    // 0x75683c: 0x26040178  addiu       $a0, $s0, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x756838u, 0x756840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756840u;
label_756840:
    // 0x756840: 0xc20541e  jal         func_815078
    ctx->pc = 0x756840u;
    SET_GPR_U32(ctx, 31, 0x756848u);
    ctx->pc = 0x756844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756840u;
    // 0x756844: 0x2604024c  addiu       $a0, $s0, 0x24C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 588));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x756840u, 0x756848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756848u;
label_756848:
    // 0x756848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x756848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75684c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75684cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x756850: 0x3e00008  jr          $ra
    ctx->pc = 0x756850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x756854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756850u;
        // 0x756854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x756850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756858u;
}
