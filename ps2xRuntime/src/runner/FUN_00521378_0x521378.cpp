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

// Function: FUN_00521378
// Address: 0x521378 - 0x521418
void FUN_00521378_0x521378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521378_0x521378");
#endif

    switch (ctx->pc) {
        case 0x521398u: goto label_521398;
        case 0x5213acu: goto label_5213ac;
        case 0x5213b4u: goto label_5213b4;
        case 0x5213c4u: goto label_5213c4;
        case 0x5213f0u: goto label_5213f0;
        case 0x5213f8u: goto label_5213f8;
        case 0x521404u: goto label_521404;
        default: break;
    }

    ctx->pc = 0x521378u;

    // 0x521378: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x521378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52137c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x52137cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x521380: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x521380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x521384: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x521384u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x521388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x521388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52138c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x52138cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x521390: 0xc174b42  jal         func_5D2D08
    ctx->pc = 0x521390u;
    SET_GPR_U32(ctx, 31, 0x521398u);
    ctx->pc = 0x521394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521390u;
    // 0x521394: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2D08u, 0x521390u, 0x521398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521398u;
label_521398:
    // 0x521398: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x521398u;
    {
        const bool branch_taken_0x521398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521398u;
        // 0x52139c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521398) {
            ctx->pc = 0x5213BCu;
            goto label_5213bc;
        }
    }
    ctx->pc = 0x5213A0u;
    // 0x5213a0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5213a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5213a4: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5213A4u;
    SET_GPR_U32(ctx, 31, 0x5213ACu);
    ctx->pc = 0x5213A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5213A4u;
    // 0x5213a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5213A4u, 0x5213ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213ACu;
label_5213ac:
    // 0x5213ac: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5213ACu;
    SET_GPR_U32(ctx, 31, 0x5213B4u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5213ACu, 0x5213B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213B4u;
label_5213b4:
    // 0x5213b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5213B4u;
    {
        const bool branch_taken_0x5213b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5213B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5213B4u;
        // 0x5213b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5213b4) {
            ctx->pc = 0x5213FCu;
            goto label_5213fc;
        }
    }
    ctx->pc = 0x5213BCu;
label_5213bc:
    // 0x5213bc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5213BCu;
    SET_GPR_U32(ctx, 31, 0x5213C4u);
    ctx->pc = 0x5213C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5213BCu;
    // 0x5213c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5213BCu, 0x5213C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213C4u;
label_5213c4:
    // 0x5213c4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5213c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5213c8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5213c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5213cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5213ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5213d0: 0x0  nop
    ctx->pc = 0x5213d0u;
    // NOP
    // 0x5213d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5213d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5213d8: 0x0  nop
    ctx->pc = 0x5213d8u;
    // NOP
    // 0x5213dc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5213DCu;
    {
        const bool branch_taken_0x5213dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5213E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5213DCu;
        // 0x5213e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5213dc) {
            ctx->pc = 0x5213F8u;
            goto label_5213f8;
        }
    }
    ctx->pc = 0x5213E4u;
    // 0x5213e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5213e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5213e8: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5213E8u;
    SET_GPR_U32(ctx, 31, 0x5213F0u);
    ctx->pc = 0x5213ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5213E8u;
    // 0x5213ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5213E8u, 0x5213F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213F0u;
label_5213f0:
    // 0x5213f0: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5213F0u;
    SET_GPR_U32(ctx, 31, 0x5213F8u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5213F0u, 0x5213F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213F8u;
label_5213f8:
    // 0x5213f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5213f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5213fc:
    // 0x5213fc: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x5213FCu;
    SET_GPR_U32(ctx, 31, 0x521404u);
    ctx->pc = 0x521400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5213FCu;
    // 0x521400: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x5213FCu, 0x521404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521404u;
label_521404:
    // 0x521404: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x521404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x521408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52140c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x52140cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x521410: 0x3e00008  jr          $ra
    ctx->pc = 0x521410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521410u;
        // 0x521414: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521418u;
}
