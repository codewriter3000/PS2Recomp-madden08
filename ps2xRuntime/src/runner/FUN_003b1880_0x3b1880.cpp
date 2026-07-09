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

// Function: FUN_003b1880
// Address: 0x3b1880 - 0x3b18b8
void FUN_003b1880_0x3b1880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1880_0x3b1880");
#endif

    switch (ctx->pc) {
        case 0x3b1898u: goto label_3b1898;
        case 0x3b18a4u: goto label_3b18a4;
        case 0x3b18acu: goto label_3b18ac;
        default: break;
    }

    ctx->pc = 0x3b1880u;

    // 0x3b1880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1884: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1888: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B1888u;
    {
        const bool branch_taken_0x3b1888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1888u;
        // 0x3b188c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1888) {
            ctx->pc = 0x3B18A4u;
            goto label_3b18a4;
        }
    }
    ctx->pc = 0x3B1890u;
    // 0x3b1890: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B1890u;
    SET_GPR_U32(ctx, 31, 0x3B1898u);
    ctx->pc = 0x3B1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1890u;
    // 0x3b1894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B1890u, 0x3B1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1898u;
label_3b1898:
    // 0x3b1898: 0x8f8444c8  lw          $a0, 0x44C8($gp)
    ctx->pc = 0x3b1898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    // 0x3b189c: 0xc0ec496  jal         func_3B1258
    ctx->pc = 0x3B189Cu;
    SET_GPR_U32(ctx, 31, 0x3B18A4u);
    ctx->pc = 0x3B18A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B189Cu;
    // 0x3b18a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1258u, 0x3B189Cu, 0x3B18A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B18A4u;
label_3b18a4:
    // 0x3b18a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B18A4u;
    SET_GPR_U32(ctx, 31, 0x3B18ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B18A4u, 0x3B18ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B18ACu;
label_3b18ac:
    // 0x3b18ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b18acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b18b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B18B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B18B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B18B0u;
        // 0x3b18b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B18B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B18B8u;
}
