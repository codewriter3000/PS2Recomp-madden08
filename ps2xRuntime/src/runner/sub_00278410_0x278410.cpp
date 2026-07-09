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

// Function: sub_00278410
// Address: 0x278410 - 0x278468
void sub_00278410_0x278410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278410_0x278410");
#endif

    switch (ctx->pc) {
        case 0x278440u: goto label_278440;
        case 0x278458u: goto label_278458;
        default: break;
    }

    ctx->pc = 0x278410u;

    // 0x278410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x278410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x278414: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x278414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x278418: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x278418u;
    {
        const bool branch_taken_0x278418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x27841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278418u;
        // 0x27841c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278418) {
            ctx->pc = 0x278434u;
            goto label_278434;
        }
    }
    ctx->pc = 0x278420u;
    // 0x278420: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x278420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x278424: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x278424u;
    {
        const bool branch_taken_0x278424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x278428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278424u;
        // 0x278428: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278424) {
            ctx->pc = 0x278448u;
            goto label_278448;
        }
    }
    ctx->pc = 0x27842Cu;
    // 0x27842c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27842Cu;
    {
        const bool branch_taken_0x27842c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27842c) {
            ctx->pc = 0x278450u;
            goto label_278450;
        }
    }
    ctx->pc = 0x278434u;
label_278434:
    // 0x278434: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x278434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x278438: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x278438u;
    SET_GPR_U32(ctx, 31, 0x278440u);
    ctx->pc = 0x27843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278438u;
    // 0x27843c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278438u, 0x278440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278440u;
label_278440:
    // 0x278440: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x278440u;
    {
        const bool branch_taken_0x278440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x278444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278440u;
        // 0x278444: 0x24420012  addiu       $v0, $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278440) {
            ctx->pc = 0x278458u;
            goto label_278458;
        }
    }
    ctx->pc = 0x278448u;
label_278448:
    // 0x278448: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x278448u;
    {
        const bool branch_taken_0x278448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278448u;
        // 0x27844c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278448) {
            ctx->pc = 0x278458u;
            goto label_278458;
        }
    }
    ctx->pc = 0x278450u;
label_278450:
    // 0x278450: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x278450u;
    SET_GPR_U32(ctx, 31, 0x278458u);
    ctx->pc = 0x278454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278450u;
    // 0x278454: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x278450u, 0x278458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278458u;
label_278458:
    // 0x278458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x278458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27845c: 0x3e00008  jr          $ra
    ctx->pc = 0x27845Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27845Cu;
        // 0x278460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27845Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278464u;
    // 0x278464: 0x0  nop
    ctx->pc = 0x278464u;
    // NOP
}
