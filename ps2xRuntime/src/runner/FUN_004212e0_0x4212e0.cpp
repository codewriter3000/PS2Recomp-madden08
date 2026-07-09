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

// Function: FUN_004212e0
// Address: 0x4212e0 - 0x4213d0
void FUN_004212e0_0x4212e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004212e0_0x4212e0");
#endif

    switch (ctx->pc) {
        case 0x42131cu: goto label_42131c;
        case 0x421338u: goto label_421338;
        case 0x421354u: goto label_421354;
        case 0x421370u: goto label_421370;
        case 0x421384u: goto label_421384;
        case 0x42138cu: goto label_42138c;
        case 0x42139cu: goto label_42139c;
        case 0x4213a4u: goto label_4213a4;
        case 0x4213acu: goto label_4213ac;
        case 0x4213b4u: goto label_4213b4;
        case 0x4213c0u: goto label_4213c0;
        default: break;
    }

    ctx->pc = 0x4212e0u;

    // 0x4212e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4212e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4212e4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4212e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4212e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4212e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4212ec: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4212ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4212f0: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x4212f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4212f4: 0x246390e8  addiu       $v1, $v1, -0x6F18
    ctx->pc = 0x4212f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938856));
    // 0x4212f8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4212f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4212fc: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x4212fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x421300: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x421300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x421304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x421308: 0x24840cb0  addiu       $a0, $a0, 0xCB0
    ctx->pc = 0x421308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3248));
    // 0x42130c: 0x24a50d28  addiu       $a1, $a1, 0xD28
    ctx->pc = 0x42130cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3368));
    // 0x421310: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x421310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x421314: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x421314u;
    SET_GPR_U32(ctx, 31, 0x42131Cu);
    ctx->pc = 0x421318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421314u;
    // 0x421318: 0x24c60d70  addiu       $a2, $a2, 0xD70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x421314u, 0x42131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42131Cu;
label_42131c:
    // 0x42131c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x42131cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x421320: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x421320u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x421324: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x421324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x421328: 0x24840d90  addiu       $a0, $a0, 0xD90
    ctx->pc = 0x421328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3472));
    // 0x42132c: 0x24a50f38  addiu       $a1, $a1, 0xF38
    ctx->pc = 0x42132cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3896));
    // 0x421330: 0xc1060e2  jal         func_418388
    ctx->pc = 0x421330u;
    SET_GPR_U32(ctx, 31, 0x421338u);
    ctx->pc = 0x421334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421330u;
    // 0x421334: 0x24c60f88  addiu       $a2, $a2, 0xF88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x421330u, 0x421338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421338u;
label_421338:
    // 0x421338: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x421338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x42133c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x42133cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x421340: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x421340u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x421344: 0x24841088  addiu       $a0, $a0, 0x1088
    ctx->pc = 0x421344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4232));
    // 0x421348: 0x24a51100  addiu       $a1, $a1, 0x1100
    ctx->pc = 0x421348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4352));
    // 0x42134c: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42134Cu;
    SET_GPR_U32(ctx, 31, 0x421354u);
    ctx->pc = 0x421350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42134Cu;
    // 0x421350: 0x24c61120  addiu       $a2, $a2, 0x1120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42134Cu, 0x421354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421354u;
label_421354:
    // 0x421354: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x421354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x421358: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x421358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x42135c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x42135cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x421360: 0x248411f8  addiu       $a0, $a0, 0x11F8
    ctx->pc = 0x421360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4600));
    // 0x421364: 0x24a512a8  addiu       $a1, $a1, 0x12A8
    ctx->pc = 0x421364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4776));
    // 0x421368: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x421368u;
    SET_GPR_U32(ctx, 31, 0x421370u);
    ctx->pc = 0x42136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421368u;
    // 0x42136c: 0x24c612b0  addiu       $a2, $a2, 0x12B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x421368u, 0x421370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421370u;
label_421370:
    // 0x421370: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x421370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x421374: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x421374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x421378: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x421378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42137c: 0xc105802  jal         func_416008
    ctx->pc = 0x42137Cu;
    SET_GPR_U32(ctx, 31, 0x421384u);
    ctx->pc = 0x421380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42137Cu;
    // 0x421380: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42137Cu, 0x421384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421384u;
label_421384:
    // 0x421384: 0xc105884  jal         func_416210
    ctx->pc = 0x421384u;
    SET_GPR_U32(ctx, 31, 0x42138Cu);
    ctx->pc = 0x421388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421384u;
    // 0x421388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x421384u, 0x42138Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42138Cu;
label_42138c:
    // 0x42138c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42138cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x421390: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x421390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x421394: 0xc105898  jal         func_416260
    ctx->pc = 0x421394u;
    SET_GPR_U32(ctx, 31, 0x42139Cu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x421394u, 0x42139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42139Cu;
label_42139c:
    // 0x42139c: 0xc105888  jal         func_416220
    ctx->pc = 0x42139Cu;
    SET_GPR_U32(ctx, 31, 0x4213A4u);
    ctx->pc = 0x4213A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42139Cu;
    // 0x4213a0: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x42139Cu, 0x4213A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4213A4u;
label_4213a4:
    // 0x4213a4: 0xc10589c  jal         func_416270
    ctx->pc = 0x4213A4u;
    SET_GPR_U32(ctx, 31, 0x4213ACu);
    ctx->pc = 0x4213A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4213A4u;
    // 0x4213a8: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x4213A4u, 0x4213ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4213ACu;
label_4213ac:
    // 0x4213ac: 0xc10589c  jal         func_416270
    ctx->pc = 0x4213ACu;
    SET_GPR_U32(ctx, 31, 0x4213B4u);
    ctx->pc = 0x4213B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4213ACu;
    // 0x4213b0: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x4213ACu, 0x4213B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4213B4u;
label_4213b4:
    // 0x4213b4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x4213b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4213b8: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x4213B8u;
    SET_GPR_U32(ctx, 31, 0x4213C0u);
    ctx->pc = 0x4213BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4213B8u;
    // 0x4213bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x4213B8u, 0x4213C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4213C0u;
label_4213c0:
    // 0x4213c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4213c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4213c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4213c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4213c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4213C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4213CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4213C8u;
        // 0x4213cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4213C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4213D0u;
}
