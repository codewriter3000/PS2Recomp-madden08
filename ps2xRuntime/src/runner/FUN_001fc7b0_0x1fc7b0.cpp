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

// Function: FUN_001fc7b0
// Address: 0x1fc7b0 - 0x1fc850
void FUN_001fc7b0_0x1fc7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fc7b0_0x1fc7b0");
#endif

    switch (ctx->pc) {
        case 0x1fc7ccu: goto label_1fc7cc;
        case 0x1fc7ecu: goto label_1fc7ec;
        case 0x1fc808u: goto label_1fc808;
        case 0x1fc820u: goto label_1fc820;
        case 0x1fc834u: goto label_1fc834;
        default: break;
    }

    ctx->pc = 0x1fc7b0u;

    // 0x1fc7b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fc7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fc7b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1fc7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1fc7b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1fc7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1fc7bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1fc7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1fc7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fc7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fc7c4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1FC7C4u;
    SET_GPR_U32(ctx, 31, 0x1FC7CCu);
    ctx->pc = 0x1FC7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC7C4u;
    // 0x1fc7c8: 0x2411004c  addiu       $s1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1FC7C4u, 0x1FC7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7CCu;
label_1fc7cc:
    // 0x1fc7cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fc7ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc7d0: 0x2518818  mult        $s1, $s2, $s1
    ctx->pc = 0x1fc7d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1fc7d4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1fc7d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1fc7d8: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1fc7d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1fc7dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fc7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc7e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fc7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc7e4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1FC7E4u;
    SET_GPR_U32(ctx, 31, 0x1FC7ECu);
    ctx->pc = 0x1FC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC7E4u;
    // 0x1fc7e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1FC7E4u, 0x1FC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC7ECu;
label_1fc7ec:
    // 0x1fc7ec: 0x24030130  addiu       $v1, $zero, 0x130
    ctx->pc = 0x1fc7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x1fc7f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fc7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc7f4: 0x2439018  mult        $s2, $s2, $v1
    ctx->pc = 0x1fc7f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1fc7f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fc7f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc7fc: 0xaf82d8a8  sw          $v0, -0x2758($gp)
    ctx->pc = 0x1fc7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957224), GPR_U32(ctx, 2));
    // 0x1fc800: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1FC800u;
    SET_GPR_U32(ctx, 31, 0x1FC808u);
    ctx->pc = 0x1FC804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC800u;
    // 0x1fc804: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1FC800u, 0x1FC808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC808u;
label_1fc808:
    // 0x1fc808: 0x8f84d8a8  lw          $a0, -0x2758($gp)
    ctx->pc = 0x1fc808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fc80c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1fc80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc810: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fc810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc814: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1fc814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1fc818: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1FC818u;
    SET_GPR_U32(ctx, 31, 0x1FC820u);
    ctx->pc = 0x1FC81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC818u;
    // 0x1fc81c: 0xaf82d8ac  sw          $v0, -0x2754($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957228), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1FC818u, 0x1FC820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC820u;
label_1fc820:
    // 0x1fc820: 0x8f84d8ac  lw          $a0, -0x2754($gp)
    ctx->pc = 0x1fc820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957228)));
    // 0x1fc824: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fc824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc828: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1fc828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc82c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1FC82Cu;
    SET_GPR_U32(ctx, 31, 0x1FC834u);
    ctx->pc = 0x1FC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC82Cu;
    // 0x1fc830: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1FC82Cu, 0x1FC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC834u;
label_1fc834:
    // 0x1fc834: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1fc834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fc838: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fc838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc83c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1fc83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fc840: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1fc840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fc844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fc848: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC848u;
        // 0x1fc84c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC850u;
}
