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

// Function: FUN_006b93d8
// Address: 0x6b93d8 - 0x6b94a0
void FUN_006b93d8_0x6b93d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b93d8_0x6b93d8");
#endif

    switch (ctx->pc) {
        case 0x6b9420u: goto label_6b9420;
        case 0x6b9430u: goto label_6b9430;
        case 0x6b9464u: goto label_6b9464;
        case 0x6b9488u: goto label_6b9488;
        default: break;
    }

    ctx->pc = 0x6b93d8u;

    // 0x6b93d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b93d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b93dc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6b93dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6b93e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b93e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b93e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b93e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b93e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6b93e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b93ec: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b93ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b93f0: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x6B93F0u;
    {
        const bool branch_taken_0x6b93f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B93F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B93F0u;
        // 0x6b93f4: 0xa387b994  sb          $a3, -0x466C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294949268), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b93f0) {
            ctx->pc = 0x6B9420u;
            goto label_6b9420;
        }
    }
    ctx->pc = 0x6B93F8u;
    // 0x6b93f8: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x6b93f8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6b93fc: 0x0  nop
    ctx->pc = 0x6b93fcu;
    // NOP
    // 0x6b9400: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6b9400u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6b9404: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b9404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9408: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6b9408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6b940c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6b940cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6b9410: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b9410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b9414: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6b9414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6b9418: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6B9418u;
    SET_GPR_U32(ctx, 31, 0x6B9420u);
    ctx->pc = 0x6B941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9418u;
    // 0x6b941c: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6B9418u, 0x6B9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9420u;
label_6b9420:
    // 0x6b9420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b9420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b9424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9428: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B9428u;
    SET_GPR_U32(ctx, 31, 0x6B9430u);
    ctx->pc = 0x6B942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9428u;
    // 0x6b942c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B9428u, 0x6B9430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9430u;
label_6b9430:
    // 0x6b9430: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6b9430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b9434: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6b9434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b9438: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b9438u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b943c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b943cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9440: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x6b9440u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b9444: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b9444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9448: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6b9448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6b944c: 0x9382b994  lbu         $v0, -0x466C($gp)
    ctx->pc = 0x6b944cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949268)));
    // 0x6b9450: 0xa2040003  sb          $a0, 0x3($s0)
    ctx->pc = 0x6b9450u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b9454: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x6b9454u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b9458: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b9458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b945c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B945Cu;
    SET_GPR_U32(ctx, 31, 0x6B9464u);
    ctx->pc = 0x6B9460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B945Cu;
    // 0x6b9460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B945Cu, 0x6B9464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9464u;
label_6b9464:
    // 0x6b9464: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x6b9464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6b9468: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x6b9468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x6b946c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b946cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b9470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b9470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9474: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x6b9474u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b9478: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6b9478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6b947c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b947cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b9480: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B9480u;
    SET_GPR_U32(ctx, 31, 0x6B9488u);
    ctx->pc = 0x6B9484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9480u;
    // 0x6b9484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B9480u, 0x6B9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9488u;
label_6b9488:
    // 0x6b9488: 0x24030095  addiu       $v1, $zero, 0x95
    ctx->pc = 0x6b9488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6b948c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b948cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9490: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b9490u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b9494: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b9494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b9498: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9498u;
        // 0x6b949c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B94A0u;
}
