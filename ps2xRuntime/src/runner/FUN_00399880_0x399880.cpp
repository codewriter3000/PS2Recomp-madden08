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

// Function: FUN_00399880
// Address: 0x399880 - 0x3998b8
void FUN_00399880_0x399880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399880_0x399880");
#endif

    switch (ctx->pc) {
        case 0x399898u: goto label_399898;
        case 0x3998a4u: goto label_3998a4;
        case 0x3998acu: goto label_3998ac;
        default: break;
    }

    ctx->pc = 0x399880u;

    // 0x399880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399884: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399888: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x399888u;
    {
        const bool branch_taken_0x399888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399888u;
        // 0x39988c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399888) {
            ctx->pc = 0x3998A4u;
            goto label_3998a4;
        }
    }
    ctx->pc = 0x399890u;
    // 0x399890: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x399890u;
    SET_GPR_U32(ctx, 31, 0x399898u);
    ctx->pc = 0x399894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399890u;
    // 0x399894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399890u, 0x399898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399898u;
label_399898:
    // 0x399898: 0x8f8436f8  lw          $a0, 0x36F8($gp)
    ctx->pc = 0x399898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
    // 0x39989c: 0xc0e9748  jal         func_3A5D20
    ctx->pc = 0x39989Cu;
    SET_GPR_U32(ctx, 31, 0x3998A4u);
    ctx->pc = 0x3998A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39989Cu;
    // 0x3998a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5D20u, 0x39989Cu, 0x3998A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3998A4u;
label_3998a4:
    // 0x3998a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3998A4u;
    SET_GPR_U32(ctx, 31, 0x3998ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3998A4u, 0x3998ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3998ACu;
label_3998ac:
    // 0x3998ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3998acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3998b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3998B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3998B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3998B0u;
        // 0x3998b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3998B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3998B8u;
}
