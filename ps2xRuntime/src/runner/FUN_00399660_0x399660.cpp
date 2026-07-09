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

// Function: FUN_00399660
// Address: 0x399660 - 0x399698
void FUN_00399660_0x399660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399660_0x399660");
#endif

    switch (ctx->pc) {
        case 0x399678u: goto label_399678;
        case 0x399684u: goto label_399684;
        case 0x39968cu: goto label_39968c;
        default: break;
    }

    ctx->pc = 0x399660u;

    // 0x399660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x399664: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399668: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x399668u;
    {
        const bool branch_taken_0x399668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399668u;
        // 0x39966c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399668) {
            ctx->pc = 0x399684u;
            goto label_399684;
        }
    }
    ctx->pc = 0x399670u;
    // 0x399670: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x399670u;
    SET_GPR_U32(ctx, 31, 0x399678u);
    ctx->pc = 0x399674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399670u;
    // 0x399674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399670u, 0x399678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399678u;
label_399678:
    // 0x399678: 0x8f8436f8  lw          $a0, 0x36F8($gp)
    ctx->pc = 0x399678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
    // 0x39967c: 0xc0e64d8  jal         func_399360
    ctx->pc = 0x39967Cu;
    SET_GPR_U32(ctx, 31, 0x399684u);
    ctx->pc = 0x399680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39967Cu;
    // 0x399680: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399360u, 0x39967Cu, 0x399684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399684u;
label_399684:
    // 0x399684: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399684u;
    SET_GPR_U32(ctx, 31, 0x39968Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399684u, 0x39968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39968Cu;
label_39968c:
    // 0x39968c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39968cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x399690: 0x3e00008  jr          $ra
    ctx->pc = 0x399690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399690u;
        // 0x399694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399698u;
}
