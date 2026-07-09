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

// Function: FUN_003a2288
// Address: 0x3a2288 - 0x3a22d8
void FUN_003a2288_0x3a2288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2288_0x3a2288");
#endif

    switch (ctx->pc) {
        case 0x3a22a0u: goto label_3a22a0;
        case 0x3a22acu: goto label_3a22ac;
        case 0x3a22b4u: goto label_3a22b4;
        case 0x3a22bcu: goto label_3a22bc;
        case 0x3a22ccu: goto label_3a22cc;
        default: break;
    }

    ctx->pc = 0x3a2288u;

    // 0x3a2288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a228c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a228cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2290: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3A2290u;
    {
        const bool branch_taken_0x3a2290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2290u;
        // 0x3a2294: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2290) {
            ctx->pc = 0x3A22C4u;
            goto label_3a22c4;
        }
    }
    ctx->pc = 0x3A2298u;
    // 0x3a2298: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2298u;
    SET_GPR_U32(ctx, 31, 0x3A22A0u);
    ctx->pc = 0x3A229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2298u;
    // 0x3a229c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2298u, 0x3A22A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22A0u;
label_3a22a0:
    // 0x3a22a0: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a22a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a22a4: 0xc0e87b6  jal         func_3A1ED8
    ctx->pc = 0x3A22A4u;
    SET_GPR_U32(ctx, 31, 0x3A22ACu);
    ctx->pc = 0x3A22A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22A4u;
    // 0x3a22a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1ED8u, 0x3A22A4u, 0x3A22ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22ACu;
label_3a22ac:
    // 0x3a22ac: 0xc0e42b8  jal         func_390AE0
    ctx->pc = 0x3A22ACu;
    SET_GPR_U32(ctx, 31, 0x3A22B4u);
    ctx->pc = 0x3A22B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22ACu;
    // 0x3a22b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390AE0u, 0x3A22ACu, 0x3A22B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22B4u;
label_3a22b4:
    // 0x3a22b4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A22B4u;
    SET_GPR_U32(ctx, 31, 0x3A22BCu);
    ctx->pc = 0x3A22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22B4u;
    // 0x3a22b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A22B4u, 0x3A22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22BCu;
label_3a22bc:
    // 0x3a22bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A22BCu;
    {
        const bool branch_taken_0x3a22bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A22BCu;
        // 0x3a22c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a22bc) {
            ctx->pc = 0x3A22D0u;
            goto label_3a22d0;
        }
    }
    ctx->pc = 0x3A22C4u;
label_3a22c4:
    // 0x3a22c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A22C4u;
    SET_GPR_U32(ctx, 31, 0x3A22CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A22C4u, 0x3A22CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22CCu;
label_3a22cc:
    // 0x3a22cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a22ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a22d0:
    // 0x3a22d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A22D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A22D0u;
        // 0x3a22d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A22D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A22D8u;
}
