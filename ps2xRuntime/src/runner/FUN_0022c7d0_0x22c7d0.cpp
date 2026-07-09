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

// Function: FUN_0022c7d0
// Address: 0x22c7d0 - 0x22c860
void FUN_0022c7d0_0x22c7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c7d0_0x22c7d0");
#endif

    switch (ctx->pc) {
        case 0x22c800u: goto label_22c800;
        case 0x22c818u: goto label_22c818;
        case 0x22c850u: goto label_22c850;
        default: break;
    }

    ctx->pc = 0x22c7d0u;

    // 0x22c7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22c7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22c7d4: 0x9782db2e  lhu         $v0, -0x24D2($gp)
    ctx->pc = 0x22c7d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957870)));
    // 0x22c7d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22c7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22c7dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22c7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22c7e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x22C7E0u;
    {
        const bool branch_taken_0x22c7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7E0u;
        // 0x22c7e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c7e0) {
            ctx->pc = 0x22C840u;
            goto label_22c840;
        }
    }
    ctx->pc = 0x22C7E8u;
    // 0x22c7e8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x22c7e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c7ec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c7f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22c7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c7f4: 0x24a57618  addiu       $a1, $a1, 0x7618
    ctx->pc = 0x22c7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30232));
    // 0x22c7f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C7F8u;
    SET_GPR_U32(ctx, 31, 0x22C800u);
    ctx->pc = 0x22C7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C7F8u;
    // 0x22c7fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C7F8u, 0x22C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C800u;
label_22c800:
    // 0x22c800: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22c800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c804: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x22C804u;
    {
        const bool branch_taken_0x22c804 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C804u;
        // 0x22c808: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c804) {
            ctx->pc = 0x22C820u;
            goto label_22c820;
        }
    }
    ctx->pc = 0x22C80Cu;
    // 0x22c80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c810: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22C810u;
    SET_GPR_U32(ctx, 31, 0x22C818u);
    ctx->pc = 0x22C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C810u;
    // 0x22c814: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22C810u, 0x22C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C818u;
label_22c818:
    // 0x22c818: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x22C818u;
    {
        const bool branch_taken_0x22c818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C818u;
        // 0x22c81c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c818) {
            ctx->pc = 0x22C854u;
            goto label_22c854;
        }
    }
    ctx->pc = 0x22C820u;
label_22c820:
    // 0x22c820: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22c820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22c824: 0x2446b2c8  addiu       $a2, $v0, -0x4D38
    ctx->pc = 0x22c824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947528));
    // 0x22c828: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x22c828u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90B2C8u));
    // 0x22c82c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x22c82cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B2C9u));
    // 0x22c830: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x22c830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22c834: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x22c834u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x22c838: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22C838u;
    {
        const bool branch_taken_0x22c838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C838u;
        // 0x22c83c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c838) {
            ctx->pc = 0x22C854u;
            goto label_22c854;
        }
    }
    ctx->pc = 0x22C840u;
label_22c840:
    // 0x22c840: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c848: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22C848u;
    SET_GPR_U32(ctx, 31, 0x22C850u);
    ctx->pc = 0x22C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C848u;
    // 0x22c84c: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22C848u, 0x22C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C850u;
label_22c850:
    // 0x22c850: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22c850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_22c854:
    // 0x22c854: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22c854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c858: 0x3e00008  jr          $ra
    ctx->pc = 0x22C858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C858u;
        // 0x22c85c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C860u;
}
