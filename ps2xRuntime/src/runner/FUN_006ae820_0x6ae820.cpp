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

// Function: FUN_006ae820
// Address: 0x6ae820 - 0x6ae8c8
void FUN_006ae820_0x6ae820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ae820_0x6ae820");
#endif

    switch (ctx->pc) {
        case 0x6ae838u: goto label_6ae838;
        case 0x6ae850u: goto label_6ae850;
        case 0x6ae86cu: goto label_6ae86c;
        case 0x6ae8b8u: goto label_6ae8b8;
        default: break;
    }

    ctx->pc = 0x6ae820u;

    // 0x6ae820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ae820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ae824: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x6ae824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x6ae828: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ae828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ae82c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ae82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ae830: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6AE830u;
    SET_GPR_U32(ctx, 31, 0x6AE838u);
    ctx->pc = 0x6AE834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE830u;
    // 0x6ae834: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6AE830u, 0x6AE838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE838u;
label_6ae838:
    // 0x6ae838: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ae838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae83c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6ae83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6ae840: 0x34842044  ori         $a0, $a0, 0x2044
    ctx->pc = 0x6ae840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8260);
    // 0x6ae844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ae844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae848: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6AE848u;
    SET_GPR_U32(ctx, 31, 0x6AE850u);
    ctx->pc = 0x6AE84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE848u;
    // 0x6ae84c: 0xaf90b850  sw          $s0, -0x47B0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948944), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6AE848u, 0x6AE850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE850u;
label_6ae850:
    // 0x6ae850: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6ae850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6ae854: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6ae854u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6ae858: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6ae858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6ae85c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ae85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ae860: 0x34c62044  ori         $a2, $a2, 0x2044
    ctx->pc = 0x6ae860u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8260);
    // 0x6ae864: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AE864u;
    SET_GPR_U32(ctx, 31, 0x6AE86Cu);
    ctx->pc = 0x6AE868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE864u;
    // 0x6ae868: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AE864u, 0x6AE86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE86Cu;
label_6ae86c:
    // 0x6ae86c: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6ae86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6ae870: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6ae870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6ae874: 0x3c025448  lui         $v0, 0x5448
    ctx->pc = 0x6ae874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
    // 0x6ae878: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x6ae878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x6ae87c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ae87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ae880: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x6ae880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x6ae884: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6ae884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6ae888: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x6ae888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6ae88c: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x6ae88cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x6ae890: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6ae890u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ae894: 0xa06000c4  sb          $zero, 0xC4($v1)
    ctx->pc = 0x6ae894u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 196), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ae898: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6ae898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6ae89c: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x6ae89cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x6ae8a0: 0x8f86b850  lw          $a2, -0x47B0($gp)
    ctx->pc = 0x6ae8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6ae8a4: 0xac650060  sw          $a1, 0x60($v1)
    ctx->pc = 0x6ae8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 5));
    // 0x6ae8a8: 0xac6700c0  sw          $a3, 0xC0($v1)
    ctx->pc = 0x6ae8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 192), GPR_U32(ctx, 7));
    // 0x6ae8ac: 0xac6000bc  sw          $zero, 0xBC($v1)
    ctx->pc = 0x6ae8acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 188), GPR_U32(ctx, 0));
    // 0x6ae8b0: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6AE8B0u;
    SET_GPR_U32(ctx, 31, 0x6AE8B8u);
    ctx->pc = 0x6AE8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AE8B0u;
    // 0x6ae8b4: 0xa0c800c5  sb          $t0, 0xC5($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 197), (uint8_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6AE8B0u, 0x6AE8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AE8B8u;
label_6ae8b8:
    // 0x6ae8b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ae8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ae8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ae8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ae8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6AE8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AE8C0u;
        // 0x6ae8c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AE8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AE8C8u;
}
