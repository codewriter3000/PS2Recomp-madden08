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

// Function: FUN_003d1830
// Address: 0x3d1830 - 0x3d18a0
void FUN_003d1830_0x3d1830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1830_0x3d1830");
#endif

    switch (ctx->pc) {
        case 0x3d186cu: goto label_3d186c;
        case 0x3d1878u: goto label_3d1878;
        case 0x3d188cu: goto label_3d188c;
        default: break;
    }

    ctx->pc = 0x3d1830u;

    // 0x3d1830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1834: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1838: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d183c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d183cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d1840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1844: 0x24423f88  addiu       $v0, $v0, 0x3F88
    ctx->pc = 0x3d1844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16264));
    // 0x3d1848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d184c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d184cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1850: 0x24633fb8  addiu       $v1, $v1, 0x3FB8
    ctx->pc = 0x3d1850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16312));
    // 0x3d1854: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1858: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d185c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d185cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d1860: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d1864: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D1864u;
    SET_GPR_U32(ctx, 31, 0x3D186Cu);
    ctx->pc = 0x3D1868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1864u;
    // 0x3d1868: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1864u, 0x3D186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D186Cu;
label_3d186c:
    // 0x3d186c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d186cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1870: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1870u;
    SET_GPR_U32(ctx, 31, 0x3D1878u);
    ctx->pc = 0x3D1874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1870u;
    // 0x3d1874: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1870u, 0x3D1878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1878u;
label_3d1878:
    // 0x3d1878: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1878u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d187c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D187Cu;
    {
        const bool branch_taken_0x3d187c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D187Cu;
        // 0x3d1880: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d187c) {
            ctx->pc = 0x3D1890u;
            goto label_3d1890;
        }
    }
    ctx->pc = 0x3D1884u;
    // 0x3d1884: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1884u;
    SET_GPR_U32(ctx, 31, 0x3D188Cu);
    ctx->pc = 0x3D1888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1884u;
    // 0x3d1888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1884u, 0x3D188Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D188Cu;
label_3d188c:
    // 0x3d188c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d188cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1890:
    // 0x3d1890: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1898: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1898u;
        // 0x3d189c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D18A0u;
}
