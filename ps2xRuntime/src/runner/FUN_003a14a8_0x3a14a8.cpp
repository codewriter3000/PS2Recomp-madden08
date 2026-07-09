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

// Function: FUN_003a14a8
// Address: 0x3a14a8 - 0x3a150c
void FUN_003a14a8_0x3a14a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a14a8_0x3a14a8");
#endif

    switch (ctx->pc) {
        case 0x3a14c0u: goto label_3a14c0;
        case 0x3a14e8u: goto label_3a14e8;
        case 0x3a14f0u: goto label_3a14f0;
        case 0x3a1500u: goto label_3a1500;
        default: break;
    }

    ctx->pc = 0x3a14a8u;

    // 0x3a14a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a14a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a14ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a14acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a14b0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3A14B0u;
    {
        const bool branch_taken_0x3a14b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A14B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14B0u;
        // 0x3a14b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a14b0) {
            ctx->pc = 0x3A14F8u;
            goto label_3a14f8;
        }
    }
    ctx->pc = 0x3A14B8u;
    // 0x3a14b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A14B8u;
    SET_GPR_U32(ctx, 31, 0x3A14C0u);
    ctx->pc = 0x3A14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A14B8u;
    // 0x3a14bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A14B8u, 0x3A14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A14C0u;
label_3a14c0:
    // 0x3a14c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a14c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a14c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3a14c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3a14c8: 0x8f823dd8  lw          $v0, 0x3DD8($gp)
    ctx->pc = 0x3a14c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    // 0x3a14cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3a14ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a14d0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x3a14d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a14d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3a14d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a14d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3a14d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3a14dc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3a14dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a14e0: 0xc0e3bbe  jal         func_38EEF8
    ctx->pc = 0x3A14E0u;
    SET_GPR_U32(ctx, 31, 0x3A14E8u);
    ctx->pc = 0x3A14E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A14E0u;
    // 0x3a14e4: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A14E0u, 0x3A14E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A14E8u;
label_3a14e8:
    // 0x3a14e8: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A14E8u;
    SET_GPR_U32(ctx, 31, 0x3A14F0u);
    ctx->pc = 0x3A14ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A14E8u;
    // 0x3a14ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A14E8u, 0x3A14F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A14F0u;
label_3a14f0:
    // 0x3a14f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A14F0u;
    {
        const bool branch_taken_0x3a14f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A14F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A14F0u;
        // 0x3a14f4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a14f0) {
            ctx->pc = 0x3A1504u;
            goto label_3a1504;
        }
    }
    ctx->pc = 0x3A14F8u;
label_3a14f8:
    // 0x3a14f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A14F8u;
    SET_GPR_U32(ctx, 31, 0x3A1500u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A14F8u, 0x3A1500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1500u;
label_3a1500:
    // 0x3a1500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a1500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1504:
    // 0x3a1504: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1504u;
        // 0x3a1508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A150Cu;
}
