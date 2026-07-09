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

// Function: FUN_00637720
// Address: 0x637720 - 0x637758
void FUN_00637720_0x637720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00637720_0x637720");
#endif

    switch (ctx->pc) {
        case 0x63773cu: goto label_63773c;
        case 0x63774cu: goto label_63774c;
        default: break;
    }

    ctx->pc = 0x637720u;

    // 0x637720: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x637720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x637724: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x637724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637728: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x637728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63772c: 0x24a52f28  addiu       $a1, $a1, 0x2F28
    ctx->pc = 0x63772cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12072));
    // 0x637730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x637730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x637734: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637734u;
    SET_GPR_U32(ctx, 31, 0x63773Cu);
    ctx->pc = 0x637738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637734u;
    // 0x637738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637734u, 0x63773Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63773Cu;
label_63773c:
    // 0x63773c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63773Cu;
    {
        const bool branch_taken_0x63773c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x637740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63773Cu;
        // 0x637740: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63773c) {
            ctx->pc = 0x637750u;
            goto label_637750;
        }
    }
    ctx->pc = 0x637744u;
    // 0x637744: 0xc18dd68  jal         func_6375A0
    ctx->pc = 0x637744u;
    SET_GPR_U32(ctx, 31, 0x63774Cu);
    ctx->pc = 0x6375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6375A0u, 0x637744u, 0x63774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63774Cu;
label_63774c:
    // 0x63774c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63774cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_637750:
    // 0x637750: 0x3e00008  jr          $ra
    ctx->pc = 0x637750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x637754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637750u;
        // 0x637754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x637758u;
}
