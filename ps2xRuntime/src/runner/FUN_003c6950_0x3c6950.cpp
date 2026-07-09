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

// Function: FUN_003c6950
// Address: 0x3c6950 - 0x3c699c
void FUN_003c6950_0x3c6950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6950_0x3c6950");
#endif

    switch (ctx->pc) {
        case 0x3c6968u: goto label_3c6968;
        case 0x3c6978u: goto label_3c6978;
        case 0x3c6980u: goto label_3c6980;
        case 0x3c6990u: goto label_3c6990;
        default: break;
    }

    ctx->pc = 0x3c6950u;

    // 0x3c6950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c6954: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6958: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C6958u;
    {
        const bool branch_taken_0x3c6958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6958u;
        // 0x3c695c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6958) {
            ctx->pc = 0x3C6988u;
            goto label_3c6988;
        }
    }
    ctx->pc = 0x3C6960u;
    // 0x3c6960: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C6960u;
    SET_GPR_U32(ctx, 31, 0x3C6968u);
    ctx->pc = 0x3C6964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6960u;
    // 0x3c6964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C6960u, 0x3C6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6968u;
label_3c6968:
    // 0x3c6968: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c6968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c696c: 0x8f824c10  lw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c696cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
    // 0x3c6970: 0xc0f2036  jal         func_3C80D8
    ctx->pc = 0x3C6970u;
    SET_GPR_U32(ctx, 31, 0x3C6978u);
    ctx->pc = 0x3C6974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6970u;
    // 0x3c6974: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C80D8u, 0x3C6970u, 0x3C6978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6978u;
label_3c6978:
    // 0x3c6978: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3C6978u;
    SET_GPR_U32(ctx, 31, 0x3C6980u);
    ctx->pc = 0x3C697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6978u;
    // 0x3c697c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3C6978u, 0x3C6980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6980u;
label_3c6980:
    // 0x3c6980: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C6980u;
    {
        const bool branch_taken_0x3c6980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6980u;
        // 0x3c6984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6980) {
            ctx->pc = 0x3C6994u;
            goto label_3c6994;
        }
    }
    ctx->pc = 0x3C6988u;
label_3c6988:
    // 0x3c6988: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6988u;
    SET_GPR_U32(ctx, 31, 0x3C6990u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6988u, 0x3C6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6990u;
label_3c6990:
    // 0x3c6990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6994:
    // 0x3c6994: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6994u;
        // 0x3c6998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C699Cu;
}
