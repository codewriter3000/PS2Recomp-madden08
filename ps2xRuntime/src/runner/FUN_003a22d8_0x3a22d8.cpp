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

// Function: FUN_003a22d8
// Address: 0x3a22d8 - 0x3a234c
void FUN_003a22d8_0x3a22d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a22d8_0x3a22d8");
#endif

    switch (ctx->pc) {
        case 0x3a22f8u: goto label_3a22f8;
        case 0x3a2304u: goto label_3a2304;
        case 0x3a2314u: goto label_3a2314;
        case 0x3a2320u: goto label_3a2320;
        case 0x3a2328u: goto label_3a2328;
        case 0x3a2338u: goto label_3a2338;
        default: break;
    }

    ctx->pc = 0x3a22d8u;

    // 0x3a22d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a22d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a22dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a22e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a22e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a22e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a22e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a22e8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3A22E8u;
    {
        const bool branch_taken_0x3a22e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A22ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A22E8u;
        // 0x3a22ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a22e8) {
            ctx->pc = 0x3A2330u;
            goto label_3a2330;
        }
    }
    ctx->pc = 0x3A22F0u;
    // 0x3a22f0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A22F0u;
    SET_GPR_U32(ctx, 31, 0x3A22F8u);
    ctx->pc = 0x3A22F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22F0u;
    // 0x3a22f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A22F0u, 0x3A22F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22F8u;
label_3a22f8:
    // 0x3a22f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a22f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a22fc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A22FCu;
    SET_GPR_U32(ctx, 31, 0x3A2304u);
    ctx->pc = 0x3A2300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22FCu;
    // 0x3a2300: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A22FCu, 0x3A2304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2304u;
label_3a2304:
    // 0x3a2304: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a2304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a2308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a2308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a230c: 0xc0e87b6  jal         func_3A1ED8
    ctx->pc = 0x3A230Cu;
    SET_GPR_U32(ctx, 31, 0x3A2314u);
    ctx->pc = 0x3A2310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A230Cu;
    // 0x3a2310: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1ED8u, 0x3A230Cu, 0x3A2314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2314u;
label_3a2314:
    // 0x3a2314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2318: 0xc0e42d6  jal         func_390B58
    ctx->pc = 0x3A2318u;
    SET_GPR_U32(ctx, 31, 0x3A2320u);
    ctx->pc = 0x3A231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2318u;
    // 0x3a231c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390B58u, 0x3A2318u, 0x3A2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2320u;
label_3a2320:
    // 0x3a2320: 0xc0e87e2  jal         func_3A1F88
    ctx->pc = 0x3A2320u;
    SET_GPR_U32(ctx, 31, 0x3A2328u);
    ctx->pc = 0x3A2324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2320u;
    // 0x3a2324: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1F88u, 0x3A2320u, 0x3A2328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2328u;
label_3a2328:
    // 0x3a2328: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A2328u;
    {
        const bool branch_taken_0x3a2328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2328u;
        // 0x3a232c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2328) {
            ctx->pc = 0x3A233Cu;
            goto label_3a233c;
        }
    }
    ctx->pc = 0x3A2330u;
label_3a2330:
    // 0x3a2330: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2330u;
    SET_GPR_U32(ctx, 31, 0x3A2338u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2330u, 0x3A2338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2338u;
label_3a2338:
    // 0x3a2338: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a2338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a233c:
    // 0x3a233c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a233cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a2340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2344: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2344u;
        // 0x3a2348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A234Cu;
}
