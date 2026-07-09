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

// Function: sub_006CB490
// Address: 0x6cb490 - 0x6cb4c8
void sub_006CB490_0x6cb490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CB490_0x6cb490");
#endif

    switch (ctx->pc) {
        case 0x6cb4b4u: goto label_6cb4b4;
        default: break;
    }

    ctx->pc = 0x6cb490u;

    // 0x6cb490: 0x8f82bdd0  lw          $v0, -0x4230($gp)
    ctx->pc = 0x6cb490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950352)));
    // 0x6cb494: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cb494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cb498: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x6cb498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6cb49c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CB49Cu;
    {
        const bool branch_taken_0x6cb49c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB49Cu;
        // 0x6cb4a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb49c) {
            ctx->pc = 0x6CB4ACu;
            goto label_6cb4ac;
        }
    }
    ctx->pc = 0x6CB4A4u;
    // 0x6cb4a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CB4A4u;
    {
        const bool branch_taken_0x6cb4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CB4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB4A4u;
        // 0x6cb4a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb4a4) {
            ctx->pc = 0x6CB4B8u;
            goto label_6cb4b8;
        }
    }
    ctx->pc = 0x6CB4ACu;
label_6cb4ac:
    // 0x6cb4ac: 0xc1b2e32  jal         func_6CB8C8
    ctx->pc = 0x6CB4ACu;
    SET_GPR_U32(ctx, 31, 0x6CB4B4u);
    ctx->pc = 0x6CB8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB8C8u, 0x6CB4ACu, 0x6CB4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB4B4u;
label_6cb4b4:
    // 0x6cb4b4: 0x9782bdd4  lhu         $v0, -0x422C($gp)
    ctx->pc = 0x6cb4b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950356)));
label_6cb4b8:
    // 0x6cb4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cb4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB4BCu;
        // 0x6cb4c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB4C4u;
    // 0x6cb4c4: 0x0  nop
    ctx->pc = 0x6cb4c4u;
    // NOP
}
