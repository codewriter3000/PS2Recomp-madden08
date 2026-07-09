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

// Function: sub_00684448
// Address: 0x684448 - 0x6844b8
void sub_00684448_0x684448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00684448_0x684448");
#endif

    switch (ctx->pc) {
        case 0x684468u: goto label_684468;
        case 0x684470u: goto label_684470;
        case 0x684488u: goto label_684488;
        default: break;
    }

    ctx->pc = 0x684448u;

    // 0x684448: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x684448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68444c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68444cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x684450: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x684450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x684454: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x684454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684458: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x684458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68445c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68445cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x684460: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x684460u;
    SET_GPR_U32(ctx, 31, 0x684468u);
    ctx->pc = 0x684464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684460u;
    // 0x684464: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x684460u, 0x684468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684468u;
label_684468:
    // 0x684468: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x684468u;
    {
        const bool branch_taken_0x684468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684468u;
        // 0x68446c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684468) {
            ctx->pc = 0x684478u;
            goto label_684478;
        }
    }
    ctx->pc = 0x684470u;
label_684470:
    // 0x684470: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x684470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x684474: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x684474u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_684478:
    // 0x684478: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x684478u;
    {
        const bool branch_taken_0x684478 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x68447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684478u;
        // 0x68447c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684478) {
            ctx->pc = 0x684498u;
            goto label_684498;
        }
    }
    ctx->pc = 0x684480u;
    // 0x684480: 0xc1b90c8  jal         func_6E4320
    ctx->pc = 0x684480u;
    SET_GPR_U32(ctx, 31, 0x684488u);
    ctx->pc = 0x684484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684480u;
    // 0x684484: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4320u, 0x684480u, 0x684488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684488u;
label_684488:
    // 0x684488: 0x8f83a6b8  lw          $v1, -0x5948($gp)
    ctx->pc = 0x684488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944440)));
    // 0x68448c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x68448cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x684490: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x684490u;
    {
        const bool branch_taken_0x684490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x684490) {
            ctx->pc = 0x684494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x684490u;
            // 0x684494: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x684470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_684470;
        }
    }
    ctx->pc = 0x684498u;
label_684498:
    // 0x684498: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x684498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68449c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68449cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6844a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6844a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6844a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6844a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6844a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6844a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6844ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6844ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6844B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6844ACu;
        // 0x6844b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6844ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6844B4u;
    // 0x6844b4: 0x0  nop
    ctx->pc = 0x6844b4u;
    // NOP
}
