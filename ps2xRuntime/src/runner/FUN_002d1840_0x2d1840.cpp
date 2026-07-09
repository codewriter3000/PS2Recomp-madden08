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

// Function: FUN_002d1840
// Address: 0x2d1840 - 0x2d18b0
void FUN_002d1840_0x2d1840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d1840_0x2d1840");
#endif

    switch (ctx->pc) {
        case 0x2d1878u: goto label_2d1878;
        case 0x2d1898u: goto label_2d1898;
        default: break;
    }

    ctx->pc = 0x2d1840u;

    // 0x2d1840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d1840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2d1844: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d1844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2d1848: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x2d1848u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2d184c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2d184cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2d1850: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d1850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d1854: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x2d1854u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2d1858: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d1858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d185c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d185cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d1860: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d1860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d1864: 0x24a564d8  addiu       $a1, $a1, 0x64D8
    ctx->pc = 0x2d1864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25816));
    // 0x2d1868: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2d1868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d186c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d186cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1870: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D1870u;
    SET_GPR_U32(ctx, 31, 0x2D1878u);
    ctx->pc = 0x2D1874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1870u;
    // 0x2d1874: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D1870u, 0x2D1878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1878u;
label_2d1878:
    // 0x2d1878: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d1878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d187c: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x2d187cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1880: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d1880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1884: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2d1884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1888: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2d1888u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d188c: 0x24a56c68  addiu       $a1, $a1, 0x6C68
    ctx->pc = 0x2d188cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27752));
    // 0x2d1890: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D1890u;
    SET_GPR_U32(ctx, 31, 0x2D1898u);
    ctx->pc = 0x2D1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1890u;
    // 0x2d1894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D1890u, 0x2D1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1898u;
label_2d1898:
    // 0x2d1898: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d1898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d189c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d189cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d18a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d18a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d18a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d18a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d18a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D18A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D18A8u;
        // 0x2d18ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D18A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D18B0u;
}
