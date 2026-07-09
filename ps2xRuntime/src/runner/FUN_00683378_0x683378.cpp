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

// Function: FUN_00683378
// Address: 0x683378 - 0x6833b8
void FUN_00683378_0x683378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683378_0x683378");
#endif

    switch (ctx->pc) {
        case 0x683390u: goto label_683390;
        case 0x6833a8u: goto label_6833a8;
        default: break;
    }

    ctx->pc = 0x683378u;

    // 0x683378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x683378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68337c: 0x9382a68c  lbu         $v0, -0x5974($gp)
    ctx->pc = 0x68337cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944396)));
    // 0x683380: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x683380u;
    {
        const bool branch_taken_0x683380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683380u;
        // 0x683384: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683380) {
            ctx->pc = 0x6833A8u;
            goto label_6833a8;
        }
    }
    ctx->pc = 0x683388u;
    // 0x683388: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x683388u;
    SET_GPR_U32(ctx, 31, 0x683390u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x683388u, 0x683390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683390u;
label_683390:
    // 0x683390: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x683390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x683394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x683394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683398: 0x34a50056  ori         $a1, $a1, 0x56
    ctx->pc = 0x683398u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)86);
    // 0x68339c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x68339cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6833a0: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x6833A0u;
    SET_GPR_U32(ctx, 31, 0x6833A8u);
    ctx->pc = 0x6833A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6833A0u;
    // 0x6833a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x6833A0u, 0x6833A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6833A8u;
label_6833a8:
    // 0x6833a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6833a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6833ac: 0xa380a68c  sb          $zero, -0x5974($gp)
    ctx->pc = 0x6833acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944396), (uint8_t)GPR_U32(ctx, 0));
    // 0x6833b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6833B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6833B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6833B0u;
        // 0x6833b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6833B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6833B8u;
}
