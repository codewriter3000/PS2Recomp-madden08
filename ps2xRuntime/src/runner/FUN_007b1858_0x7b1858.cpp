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

// Function: FUN_007b1858
// Address: 0x7b1858 - 0x7b18b8
void FUN_007b1858_0x7b1858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b1858_0x7b1858");
#endif

    switch (ctx->pc) {
        case 0x7b1890u: goto label_7b1890;
        case 0x7b18a8u: goto label_7b18a8;
        default: break;
    }

    ctx->pc = 0x7b1858u;

    // 0x7b1858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b1858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b185c: 0x93821a84  lbu         $v0, 0x1A84($gp)
    ctx->pc = 0x7b185cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6788)));
    // 0x7b1860: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b1860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b1864: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7B1864u;
    {
        const bool branch_taken_0x7b1864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1864u;
        // 0x7b1868: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1864) {
            ctx->pc = 0x7B18A8u;
            goto label_7b18a8;
        }
    }
    ctx->pc = 0x7B186Cu;
    // 0x7b186c: 0x8f821a88  lw          $v0, 0x1A88($gp)
    ctx->pc = 0x7b186cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b1870: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B1870u;
    {
        const bool branch_taken_0x7b1870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1870u;
        // 0x7b1874: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1870) {
            ctx->pc = 0x7B18A8u;
            goto label_7b18a8;
        }
    }
    ctx->pc = 0x7B1878u;
    // 0x7b1878: 0x8f8658e4  lw          $a2, 0x58E4($gp)
    ctx->pc = 0x7b1878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22756)));
    // 0x7b187c: 0x908018  mult        $s0, $a0, $s0
    ctx->pc = 0x7b187cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7b1880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b1880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1884: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7b1884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7b1888: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B1888u;
    SET_GPR_U32(ctx, 31, 0x7B1890u);
    ctx->pc = 0x7B188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1888u;
    // 0x7b188c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B1888u, 0x7B1890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1890u;
label_7b1890:
    // 0x7b1890: 0x8f831a88  lw          $v1, 0x1A88($gp)
    ctx->pc = 0x7b1890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6792)));
    // 0x7b1894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b1894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1898: 0x8f8658e4  lw          $a2, 0x58E4($gp)
    ctx->pc = 0x7b1898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22756)));
    // 0x7b189c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7b189cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7b18a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B18A0u;
    SET_GPR_U32(ctx, 31, 0x7B18A8u);
    ctx->pc = 0x7B18A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B18A0u;
    // 0x7b18a4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B18A0u, 0x7B18A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B18A8u;
label_7b18a8:
    // 0x7b18a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b18a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b18ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b18acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b18b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B18B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B18B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B18B0u;
        // 0x7b18b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B18B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B18B8u;
}
