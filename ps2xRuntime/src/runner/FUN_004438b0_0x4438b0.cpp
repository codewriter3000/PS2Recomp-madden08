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

// Function: FUN_004438b0
// Address: 0x4438b0 - 0x443bc8
void FUN_004438b0_0x4438b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004438b0_0x4438b0");
#endif

    switch (ctx->pc) {
        case 0x44390cu: goto label_44390c;
        case 0x443924u: goto label_443924;
        case 0x443954u: goto label_443954;
        case 0x443984u: goto label_443984;
        case 0x4439b8u: goto label_4439b8;
        case 0x4439e8u: goto label_4439e8;
        case 0x443a18u: goto label_443a18;
        case 0x443a48u: goto label_443a48;
        case 0x443a50u: goto label_443a50;
        case 0x443a5cu: goto label_443a5c;
        case 0x443a74u: goto label_443a74;
        case 0x443a90u: goto label_443a90;
        case 0x443adcu: goto label_443adc;
        case 0x443aecu: goto label_443aec;
        case 0x443b00u: goto label_443b00;
        case 0x443b20u: goto label_443b20;
        case 0x443b68u: goto label_443b68;
        case 0x443b78u: goto label_443b78;
        case 0x443bacu: goto label_443bac;
        default: break;
    }

    ctx->pc = 0x4438b0u;

    // 0x4438b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4438b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4438b4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x4438b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4438b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4438b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4438bc: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x4438bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x4438c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4438c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4438c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4438c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4438c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4438c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4438cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4438ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4438d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4438d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4438d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4438d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4438d8: 0x8c8400fc  lw          $a0, 0xFC($a0)
    ctx->pc = 0x4438d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100FCu));
    // 0x4438dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4438dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4438e0: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x4438e0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x910104u));
    // 0x4438e4: 0x2508f248  addiu       $t0, $t0, -0xDB8
    ctx->pc = 0x4438e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963784));
    // 0x4438e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4438e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4438ec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4438ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4438f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4438f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4438f4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x4438f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4438f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4438f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4438fc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x4438fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x443900: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x443900u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x443904: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x443904u;
    SET_GPR_U32(ctx, 31, 0x44390Cu);
    ctx->pc = 0x443908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443904u;
    // 0x443908: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x443904u, 0x44390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44390Cu;
label_44390c:
    // 0x44390c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x44390cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x443910: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x443910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x443914: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x443914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x443918: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x443918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x44391c: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x44391Cu;
    SET_GPR_U32(ctx, 31, 0x443924u);
    ctx->pc = 0x443920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44391Cu;
    // 0x443920: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x44391Cu, 0x443924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443924u;
label_443924:
    // 0x443924: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x443924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x443928: 0x8c8400fc  lw          $a0, 0xFC($a0)
    ctx->pc = 0x443928u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100FCu));
    // 0x44392c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x44392cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x443930: 0x8f851074  lw          $a1, 0x1074($gp)
    ctx->pc = 0x443930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
    // 0x443934: 0x2508f330  addiu       $t0, $t0, -0xCD0
    ctx->pc = 0x443934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964016));
    // 0x443938: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x443938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x44393c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44393cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x443940: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x443940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x443944: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x443944u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x443948: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x443948u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x44394c: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x44394Cu;
    SET_GPR_U32(ctx, 31, 0x443954u);
    ctx->pc = 0x443950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44394Cu;
    // 0x443950: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44394Cu, 0x443954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443954u;
label_443954:
    // 0x443954: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x443954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x443958: 0x8c8400fc  lw          $a0, 0xFC($a0)
    ctx->pc = 0x443958u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100FCu));
    // 0x44395c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x44395cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x443960: 0x8f85107c  lw          $a1, 0x107C($gp)
    ctx->pc = 0x443960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
    // 0x443964: 0x2508f350  addiu       $t0, $t0, -0xCB0
    ctx->pc = 0x443964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964048));
    // 0x443968: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x443968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x44396c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44396cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x443970: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x443970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x443974: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x443974u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x443978: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x443978u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x44397c: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x44397Cu;
    SET_GPR_U32(ctx, 31, 0x443984u);
    ctx->pc = 0x443980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44397Cu;
    // 0x443980: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x44397Cu, 0x443984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443984u;
label_443984:
    // 0x443984: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x443984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x443988: 0x8c8400fc  lw          $a0, 0xFC($a0)
    ctx->pc = 0x443988u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100FCu));
    // 0x44398c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x44398cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x443990: 0x8f851084  lw          $a1, 0x1084($gp)
    ctx->pc = 0x443990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
    // 0x443994: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x443994u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x443998: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x443998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x44399c: 0x2508f370  addiu       $t0, $t0, -0xC90
    ctx->pc = 0x44399cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964080));
    // 0x4439a0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x4439a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4439a4: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x4439a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4439a8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x4439a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4439ac: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x4439acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4439b0: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x4439B0u;
    SET_GPR_U32(ctx, 31, 0x4439B8u);
    ctx->pc = 0x4439B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4439B0u;
    // 0x4439b4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x4439B0u, 0x4439B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4439B8u;
label_4439b8:
    // 0x4439b8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4439b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4439bc: 0x8c8400fc  lw          $a0, 0xFC($a0)
    ctx->pc = 0x4439bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100FCu));
    // 0x4439c0: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x4439c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x4439c4: 0x8f85108c  lw          $a1, 0x108C($gp)
    ctx->pc = 0x4439c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
    // 0x4439c8: 0x2508f4e0  addiu       $t0, $t0, -0xB20
    ctx->pc = 0x4439c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964448));
    // 0x4439cc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x4439ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x4439d0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x4439d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4439d4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x4439d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4439d8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x4439d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4439dc: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x4439dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4439e0: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x4439E0u;
    SET_GPR_U32(ctx, 31, 0x4439E8u);
    ctx->pc = 0x4439E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4439E0u;
    // 0x4439e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x4439E0u, 0x4439E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4439E8u;
label_4439e8:
    // 0x4439e8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4439e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4439ec: 0x8c8400fc  lw          $a0, 0xFC($a0)
    ctx->pc = 0x4439ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9100FCu));
    // 0x4439f0: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x4439f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x4439f4: 0x8f851094  lw          $a1, 0x1094($gp)
    ctx->pc = 0x4439f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
    // 0x4439f8: 0x2508f520  addiu       $t0, $t0, -0xAE0
    ctx->pc = 0x4439f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964512));
    // 0x4439fc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x4439fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x443a00: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x443a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x443a04: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x443a04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x443a08: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x443a08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x443a0c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x443a0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x443a10: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x443A10u;
    SET_GPR_U32(ctx, 31, 0x443A18u);
    ctx->pc = 0x443A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443A10u;
    // 0x443a14: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x443A10u, 0x443A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443A18u;
label_443a18:
    // 0x443a18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x443a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443a1c: 0x8f8510b8  lw          $a1, 0x10B8($gp)
    ctx->pc = 0x443a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4280)));
    // 0x443a20: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x443a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x443a24: 0x8c840108  lw          $a0, 0x108($a0)
    ctx->pc = 0x443a24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x910108u));
    // 0x443a28: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x443a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x443a2c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x443a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443a30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x443a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x443a34: 0x26680004  addiu       $t0, $s3, 0x4
    ctx->pc = 0x443a34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x443a38: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x443a38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x443a3c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x443a3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x443a40: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x443A40u;
    SET_GPR_U32(ctx, 31, 0x443A48u);
    ctx->pc = 0x443A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443A40u;
    // 0x443a44: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x443A40u, 0x443A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443A48u;
label_443a48:
    // 0x443a48: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x443A48u;
    SET_GPR_U32(ctx, 31, 0x443A50u);
    ctx->pc = 0x443A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443A48u;
    // 0x443a4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x443A48u, 0x443A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443A50u;
label_443a50:
    // 0x443a50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x443a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443a54: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x443A54u;
    SET_GPR_U32(ctx, 31, 0x443A5Cu);
    ctx->pc = 0x443A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443A54u;
    // 0x443a58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x443A54u, 0x443A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443A5Cu;
label_443a5c:
    // 0x443a5c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x443a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x443a60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x443a60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443a64: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x443a64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x443a68: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x443a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x443a6c: 0xc1f202c  jal         func_7C80B0
    ctx->pc = 0x443A6Cu;
    SET_GPR_U32(ctx, 31, 0x443A74u);
    ctx->pc = 0x443A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443A6Cu;
    // 0x443a70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80B0u, 0x443A6Cu, 0x443A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443A74u;
label_443a74:
    // 0x443a74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x443a74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443a78: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x443a78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443a7c: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x443a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x443a80: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x443A80u;
    {
        const bool branch_taken_0x443a80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x443A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443A80u;
        // 0x443a84: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443a80) {
            ctx->pc = 0x443AACu;
            goto label_443aac;
        }
    }
    ctx->pc = 0x443A88u;
    // 0x443a88: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x443a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x443a8c: 0x0  nop
    ctx->pc = 0x443a8cu;
    // NOP
label_443a90:
    // 0x443a90: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x443a90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x443a94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x443a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x443a98: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x443a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x443a9c: 0x0  nop
    ctx->pc = 0x443a9cu;
    // NOP
    // 0x443aa0: 0x0  nop
    ctx->pc = 0x443aa0u;
    // NOP
    // 0x443aa4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x443AA4u;
    {
        const bool branch_taken_0x443aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x443AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443AA4u;
        // 0x443aa8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443aa4) {
            ctx->pc = 0x443A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_443a90;
        }
    }
    ctx->pc = 0x443AACu;
label_443aac:
    // 0x443aac: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x443aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x443ab0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x443ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x443ab4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x443ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x443ab8: 0x8c840108  lw          $a0, 0x108($a0)
    ctx->pc = 0x443ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x910108u));
    // 0x443abc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x443abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443ac0: 0x8f8510bc  lw          $a1, 0x10BC($gp)
    ctx->pc = 0x443ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4284)));
    // 0x443ac4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x443ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443ac8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x443ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x443acc: 0x2409003b  addiu       $t1, $zero, 0x3B
    ctx->pc = 0x443accu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x443ad0: 0x240a003b  addiu       $t2, $zero, 0x3B
    ctx->pc = 0x443ad0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x443ad4: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x443AD4u;
    SET_GPR_U32(ctx, 31, 0x443ADCu);
    ctx->pc = 0x443AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443AD4u;
    // 0x443ad8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x443AD4u, 0x443ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443ADCu;
label_443adc:
    // 0x443adc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x443ADCu;
    {
        const bool branch_taken_0x443adc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x443AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443ADCu;
        // 0x443ae0: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443adc) {
            ctx->pc = 0x443AF0u;
            goto label_443af0;
        }
    }
    ctx->pc = 0x443AE4u;
    // 0x443ae4: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x443AE4u;
    SET_GPR_U32(ctx, 31, 0x443AECu);
    ctx->pc = 0x443AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443AE4u;
    // 0x443ae8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x443AE4u, 0x443AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443AECu;
label_443aec:
    // 0x443aec: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x443aecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_443af0:
    // 0x443af0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x443af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443af4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x443af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x443af8: 0xc1f202c  jal         func_7C80B0
    ctx->pc = 0x443AF8u;
    SET_GPR_U32(ctx, 31, 0x443B00u);
    ctx->pc = 0x443AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443AF8u;
    // 0x443afc: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80B0u, 0x443AF8u, 0x443B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443B00u;
label_443b00:
    // 0x443b00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x443b00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443b04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x443b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443b08: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x443b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x443b0c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x443b0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443b10: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x443B10u;
    {
        const bool branch_taken_0x443b10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x443B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443B10u;
        // 0x443b14: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443b10) {
            ctx->pc = 0x443B3Cu;
            goto label_443b3c;
        }
    }
    ctx->pc = 0x443B18u;
    // 0x443b18: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x443b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x443b1c: 0x0  nop
    ctx->pc = 0x443b1cu;
    // NOP
label_443b20:
    // 0x443b20: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x443b20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x443b24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x443b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x443b28: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x443b28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x443b2c: 0x0  nop
    ctx->pc = 0x443b2cu;
    // NOP
    // 0x443b30: 0x0  nop
    ctx->pc = 0x443b30u;
    // NOP
    // 0x443b34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x443B34u;
    {
        const bool branch_taken_0x443b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x443B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443B34u;
        // 0x443b38: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443b34) {
            ctx->pc = 0x443B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_443b20;
        }
    }
    ctx->pc = 0x443B3Cu;
label_443b3c:
    // 0x443b3c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x443b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x443b40: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x443b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x443b44: 0x8c840108  lw          $a0, 0x108($a0)
    ctx->pc = 0x443b44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x910108u));
    // 0x443b48: 0x8f8510c0  lw          $a1, 0x10C0($gp)
    ctx->pc = 0x443b48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4288)));
    // 0x443b4c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x443b4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443b50: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x443b50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443b54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x443b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x443b58: 0x2409003b  addiu       $t1, $zero, 0x3B
    ctx->pc = 0x443b58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x443b5c: 0x240a003b  addiu       $t2, $zero, 0x3B
    ctx->pc = 0x443b5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x443b60: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x443B60u;
    SET_GPR_U32(ctx, 31, 0x443B68u);
    ctx->pc = 0x443B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443B60u;
    // 0x443b64: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x443B60u, 0x443B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443B68u;
label_443b68:
    // 0x443b68: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x443B68u;
    {
        const bool branch_taken_0x443b68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x443B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443B68u;
        // 0x443b6c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x443b68) {
            ctx->pc = 0x443B7Cu;
            goto label_443b7c;
        }
    }
    ctx->pc = 0x443B70u;
    // 0x443b70: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x443B70u;
    SET_GPR_U32(ctx, 31, 0x443B78u);
    ctx->pc = 0x443B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443B70u;
    // 0x443b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x443B70u, 0x443B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443B78u;
label_443b78:
    // 0x443b78: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x443b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_443b7c:
    // 0x443b7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x443b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x443b80: 0x8c840108  lw          $a0, 0x108($a0)
    ctx->pc = 0x443b80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x910108u));
    // 0x443b84: 0x8f8510c4  lw          $a1, 0x10C4($gp)
    ctx->pc = 0x443b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4292)));
    // 0x443b88: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x443b88u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x443b8c: 0x250811a8  addiu       $t0, $t0, 0x11A8
    ctx->pc = 0x443b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4520));
    // 0x443b90: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x443b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x443b94: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x443b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x443b98: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x443b98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x443b9c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x443b9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443ba0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x443ba0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x443ba4: 0xc0d7ea4  jal         func_35FA90
    ctx->pc = 0x443BA4u;
    SET_GPR_U32(ctx, 31, 0x443BACu);
    ctx->pc = 0x443BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x443BA4u;
    // 0x443ba8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x443BA4u, 0x443BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x443BACu;
label_443bac:
    // 0x443bac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x443bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x443bb0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x443bb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x443bb4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x443bb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x443bb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x443bb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x443bbc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x443bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x443bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x443BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x443BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x443BC0u;
        // 0x443bc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x443BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x443BC8u;
}
