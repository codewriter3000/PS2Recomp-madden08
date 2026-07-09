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

// Function: FUN_006b9310
// Address: 0x6b9310 - 0x6b93d8
void FUN_006b9310_0x6b9310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b9310_0x6b9310");
#endif

    switch (ctx->pc) {
        case 0x6b9358u: goto label_6b9358;
        case 0x6b9368u: goto label_6b9368;
        case 0x6b939cu: goto label_6b939c;
        case 0x6b93c0u: goto label_6b93c0;
        default: break;
    }

    ctx->pc = 0x6b9310u;

    // 0x6b9310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b9310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b9314: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6b9314u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6b9318: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b9318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b931c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b931cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b9320: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6b9320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9324: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6b9324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6b9328: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x6B9328u;
    {
        const bool branch_taken_0x6b9328 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9328u;
        // 0x6b932c: 0xa387b994  sb          $a3, -0x466C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294949268), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9328) {
            ctx->pc = 0x6B9358u;
            goto label_6b9358;
        }
    }
    ctx->pc = 0x6B9330u;
    // 0x6b9330: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x6b9330u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6b9334: 0x0  nop
    ctx->pc = 0x6b9334u;
    // NOP
    // 0x6b9338: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6b9338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6b933c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b933cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9340: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6b9340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6b9344: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6b9344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6b9348: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b9348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b934c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6b934cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6b9350: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6B9350u;
    SET_GPR_U32(ctx, 31, 0x6B9358u);
    ctx->pc = 0x6B9354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9350u;
    // 0x6b9354: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6B9350u, 0x6B9358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9358u;
label_6b9358:
    // 0x6b9358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b9358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b935c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b935cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9360: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B9360u;
    SET_GPR_U32(ctx, 31, 0x6B9368u);
    ctx->pc = 0x6B9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9360u;
    // 0x6b9364: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B9360u, 0x6B9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9368u;
label_6b9368:
    // 0x6b9368: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6b9368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b936c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6b936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6b9370: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b9370u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b9374: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b9374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9378: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x6b9378u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b937c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b937cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9380: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6b9380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6b9384: 0x9382b994  lbu         $v0, -0x466C($gp)
    ctx->pc = 0x6b9384u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949268)));
    // 0x6b9388: 0xa2040003  sb          $a0, 0x3($s0)
    ctx->pc = 0x6b9388u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b938c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x6b938cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b9390: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b9390u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b9394: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B9394u;
    SET_GPR_U32(ctx, 31, 0x6B939Cu);
    ctx->pc = 0x6B9398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9394u;
    // 0x6b9398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B9394u, 0x6B939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B939Cu;
label_6b939c:
    // 0x6b939c: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x6b939cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6b93a0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x6b93a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x6b93a4: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b93a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b93a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b93a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b93ac: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x6b93acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b93b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6b93b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6b93b4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b93b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b93b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B93B8u;
    SET_GPR_U32(ctx, 31, 0x6B93C0u);
    ctx->pc = 0x6B93BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B93B8u;
    // 0x6b93bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B93B8u, 0x6B93C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B93C0u;
label_6b93c0:
    // 0x6b93c0: 0x24030095  addiu       $v1, $zero, 0x95
    ctx->pc = 0x6b93c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6b93c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b93c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b93c8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b93c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b93cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b93ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b93d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B93D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B93D0u;
        // 0x6b93d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B93D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B93D8u;
}
