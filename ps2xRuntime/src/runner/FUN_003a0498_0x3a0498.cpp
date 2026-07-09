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

// Function: FUN_003a0498
// Address: 0x3a0498 - 0x3a0514
void FUN_003a0498_0x3a0498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0498_0x3a0498");
#endif

    switch (ctx->pc) {
        case 0x3a04b8u: goto label_3a04b8;
        case 0x3a04c8u: goto label_3a04c8;
        case 0x3a04d8u: goto label_3a04d8;
        case 0x3a04e8u: goto label_3a04e8;
        case 0x3a04f8u: goto label_3a04f8;
        case 0x3a0500u: goto label_3a0500;
        default: break;
    }

    ctx->pc = 0x3a0498u;

    // 0x3a0498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a0498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a049c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a049cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a04a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a04a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a04a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a04a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a04a8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3A04A8u;
    {
        const bool branch_taken_0x3a04a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A04A8u;
        // 0x3a04ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a04a8) {
            ctx->pc = 0x3A04F8u;
            goto label_3a04f8;
        }
    }
    ctx->pc = 0x3A04B0u;
    // 0x3a04b0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A04B0u;
    SET_GPR_U32(ctx, 31, 0x3A04B8u);
    ctx->pc = 0x3A04B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04B0u;
    // 0x3a04b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A04B0u, 0x3A04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04B8u;
label_3a04b8:
    // 0x3a04b8: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a04b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a04bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a04bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a04c0: 0xc0e384e  jal         func_38E138
    ctx->pc = 0x3A04C0u;
    SET_GPR_U32(ctx, 31, 0x3A04C8u);
    ctx->pc = 0x3A04C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04C0u;
    // 0x3a04c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A04C0u, 0x3A04C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04C8u;
label_3a04c8:
    // 0x3a04c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a04c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a04cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a04ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a04d0: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x3A04D0u;
    SET_GPR_U32(ctx, 31, 0x3A04D8u);
    ctx->pc = 0x3A04D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04D0u;
    // 0x3a04d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x3A04D0u, 0x3A04D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04D8u;
label_3a04d8:
    // 0x3a04d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A04D8u;
    {
        const bool branch_taken_0x3a04d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a04d8) {
            ctx->pc = 0x3A04F8u;
            goto label_3a04f8;
        }
    }
    ctx->pc = 0x3A04E0u;
    // 0x3a04e0: 0xc0e384e  jal         func_38E138
    ctx->pc = 0x3A04E0u;
    SET_GPR_U32(ctx, 31, 0x3A04E8u);
    ctx->pc = 0x3A04E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04E0u;
    // 0x3a04e4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E138u, 0x3A04E0u, 0x3A04E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04E8u;
label_3a04e8:
    // 0x3a04e8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a04e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a04ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a04ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a04f0: 0xc0e356c  jal         func_38D5B0
    ctx->pc = 0x3A04F0u;
    SET_GPR_U32(ctx, 31, 0x3A04F8u);
    ctx->pc = 0x3A04F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A04F0u;
    // 0x3a04f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D5B0u, 0x3A04F0u, 0x3A04F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A04F8u;
label_3a04f8:
    // 0x3a04f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A04F8u;
    SET_GPR_U32(ctx, 31, 0x3A0500u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A04F8u, 0x3A0500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0500u;
label_3a0500:
    // 0x3a0500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a0504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a0504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a0508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a050c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A050Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A050Cu;
        // 0x3a0510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A050Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0514u;
}
