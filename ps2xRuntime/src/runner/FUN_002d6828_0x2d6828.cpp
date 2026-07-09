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

// Function: FUN_002d6828
// Address: 0x2d6828 - 0x2d6a00
void FUN_002d6828_0x2d6828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d6828_0x2d6828");
#endif

    switch (ctx->pc) {
        case 0x2d6880u: goto label_2d6880;
        case 0x2d6894u: goto label_2d6894;
        case 0x2d68a8u: goto label_2d68a8;
        case 0x2d68f0u: goto label_2d68f0;
        case 0x2d6900u: goto label_2d6900;
        case 0x2d690cu: goto label_2d690c;
        case 0x2d6914u: goto label_2d6914;
        case 0x2d691cu: goto label_2d691c;
        case 0x2d6928u: goto label_2d6928;
        case 0x2d694cu: goto label_2d694c;
        case 0x2d6960u: goto label_2d6960;
        case 0x2d6998u: goto label_2d6998;
        case 0x2d69acu: goto label_2d69ac;
        default: break;
    }

    ctx->pc = 0x2d6828u;

    // 0x2d6828: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2d6828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2d682c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d682cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d6830: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2d6830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2d6834: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2d6834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6838: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2d6838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2d683c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2d683cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2d6840: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d6840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6844: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2d6844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2d6848: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2d6848u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d684c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2d684cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2d6850: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2d6850u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6854: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2d6854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2d6858: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2d6858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2d685c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2d685cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2d6860: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2d6860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x2d6864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d6864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d6868: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x2d6868u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973128u));
    // 0x2d686c: 0x8c821128  lw          $v0, 0x1128($a0)
    ctx->pc = 0x2d686cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4392)));
    // 0x2d6870: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d6870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d6874: 0x8c700050  lw          $s0, 0x50($v1)
    ctx->pc = 0x2d6874u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x2d6878: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2D6878u;
    SET_GPR_U32(ctx, 31, 0x2D6880u);
    ctx->pc = 0x2D687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6878u;
    // 0x2d687c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D6878u, 0x2D6880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6880u;
label_2d6880:
    // 0x2d6880: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2d6880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d6884: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D6884u;
    {
        const bool branch_taken_0x2d6884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d6884) {
            ctx->pc = 0x2D6898u;
            goto label_2d6898;
        }
    }
    ctx->pc = 0x2D688Cu;
    // 0x2d688c: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2D688Cu;
    SET_GPR_U32(ctx, 31, 0x2D6894u);
    ctx->pc = 0x2D6890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D688Cu;
    // 0x2d6890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D688Cu, 0x2D6894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6894u;
label_2d6894:
    // 0x2d6894: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d6894u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d6898:
    // 0x2d6898: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D6898u;
    {
        const bool branch_taken_0x2d6898 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6898u;
        // 0x2d689c: 0x8ec23128  lw          $v0, 0x3128($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6898) {
            ctx->pc = 0x2D68B0u;
            goto label_2d68b0;
        }
    }
    ctx->pc = 0x2D68A0u;
    // 0x2d68a0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x2D68A0u;
    {
        const bool branch_taken_0x2d68a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D68A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D68A0u;
        // 0x2d68a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d68a0) {
            ctx->pc = 0x2D69D0u;
            goto label_2d69d0;
        }
    }
    ctx->pc = 0x2D68A8u;
label_2d68a8:
    // 0x2d68a8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2D68A8u;
    {
        const bool branch_taken_0x2d68a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D68ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D68A8u;
        // 0x2d68ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d68a8) {
            ctx->pc = 0x2D69D0u;
            goto label_2d69d0;
        }
    }
    ctx->pc = 0x2D68B0u;
label_2d68b0:
    // 0x2d68b0: 0x8c431128  lw          $v1, 0x1128($v0)
    ctx->pc = 0x2d68b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4392)));
    // 0x2d68b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d68b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d68b8: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x2d68b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x2d68bc: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x2d68bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2d68c0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2d68c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2d68c4: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x2d68c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2d68c8: 0x8c910024  lw          $s1, 0x24($a0)
    ctx->pc = 0x2d68c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2d68cc: 0x2659821  addu        $s3, $s3, $a1
    ctx->pc = 0x2d68ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x2d68d0: 0x271102b  sltu        $v0, $s3, $s1
    ctx->pc = 0x2d68d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2d68d4: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D68D4u;
    {
        const bool branch_taken_0x2d68d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d68d4) {
            ctx->pc = 0x2D68D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D68D4u;
            // 0x2d68d8: 0x8ec43128  lw          $a0, 0x3128($s6) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6980u;
            goto label_2d6980;
        }
    }
    ctx->pc = 0x2D68DCu;
    // 0x2d68dc: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x2d68dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d68e0: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x2d68e0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
    // 0x2d68e4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x2d68e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d68e8: 0x3c1e0089  lui         $fp, 0x89
    ctx->pc = 0x2d68e8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
    // 0x2d68ec: 0x8e443128  lw          $a0, 0x3128($s2)
    ctx->pc = 0x2d68ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2d68f0:
    // 0x2d68f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d68f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d68f4: 0x2719823  subu        $s3, $s3, $s1
    ctx->pc = 0x2d68f4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2d68f8: 0xc0bbbea  jal         func_2EEFA8
    ctx->pc = 0x2D68F8u;
    SET_GPR_U32(ctx, 31, 0x2D6900u);
    ctx->pc = 0x2D68FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D68F8u;
    // 0x2d68fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEFA8u, 0x2D68F8u, 0x2D6900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6900u;
label_2d6900:
    // 0x2d6900: 0x8e443128  lw          $a0, 0x3128($s2)
    ctx->pc = 0x2d6900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
    // 0x2d6904: 0xc0c1362  jal         func_304D88
    ctx->pc = 0x2D6904u;
    SET_GPR_U32(ctx, 31, 0x2D690Cu);
    ctx->pc = 0x2D6908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6904u;
    // 0x2d6908: 0x24841128  addiu       $a0, $a0, 0x1128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304D88u, 0x2D6904u, 0x2D690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D690Cu;
label_2d690c:
    // 0x2d690c: 0xc0bbd24  jal         func_2EF490
    ctx->pc = 0x2D690Cu;
    SET_GPR_U32(ctx, 31, 0x2D6914u);
    ctx->pc = 0x2D6910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D690Cu;
    // 0x2d6910: 0x8e443128  lw          $a0, 0x3128($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF490u, 0x2D690Cu, 0x2D6914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6914u;
label_2d6914:
    // 0x2d6914: 0xc0c1cba  jal         func_3072E8
    ctx->pc = 0x2D6914u;
    SET_GPR_U32(ctx, 31, 0x2D691Cu);
    ctx->pc = 0x2D6918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6914u;
    // 0x2d6918: 0x8e443128  lw          $a0, 0x3128($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3072E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3072E8u, 0x2D6914u, 0x2D691Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D691Cu;
label_2d691c:
    // 0x2d691c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d691cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d6920: 0xc0c1ffc  jal         func_307FF0
    ctx->pc = 0x2D6920u;
    SET_GPR_U32(ctx, 31, 0x2D6928u);
    ctx->pc = 0x2D6924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6920u;
    // 0x2d6924: 0x8c443134  lw          $a0, 0x3134($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307FF0u, 0x2D6920u, 0x2D6928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6928u;
label_2d6928:
    // 0x2d6928: 0x8e433128  lw          $v1, 0x3128($s2)
    ctx->pc = 0x2d6928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
    // 0x2d692c: 0x8ea23124  lw          $v0, 0x3124($s5)
    ctx->pc = 0x2d692cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12580)));
    // 0x2d6930: 0x8c641128  lw          $a0, 0x1128($v1)
    ctx->pc = 0x2d6930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4392)));
    // 0x2d6934: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2d6934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2d6938: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d6938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d693c: 0xaea23124  sw          $v0, 0x3124($s5)
    ctx->pc = 0x2d693cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12580), GPR_U32(ctx, 2));
    // 0x2d6940: 0x8c700050  lw          $s0, 0x50($v1)
    ctx->pc = 0x2d6940u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x2d6944: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2D6944u;
    SET_GPR_U32(ctx, 31, 0x2D694Cu);
    ctx->pc = 0x2D6948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6944u;
    // 0x2d6948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D6944u, 0x2D694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D694Cu;
label_2d694c:
    // 0x2d694c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2d694cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d6950: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D6950u;
    {
        const bool branch_taken_0x2d6950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d6950) {
            ctx->pc = 0x2D6964u;
            goto label_2d6964;
        }
    }
    ctx->pc = 0x2D6958u;
    // 0x2d6958: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2D6958u;
    SET_GPR_U32(ctx, 31, 0x2D6960u);
    ctx->pc = 0x2D695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6958u;
    // 0x2d695c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D6958u, 0x2D6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6960u;
label_2d6960:
    // 0x2d6960: 0x2e2a00a  movz        $s4, $s7, $v0
    ctx->pc = 0x2d6960u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 23));
label_2d6964:
    // 0x2d6964: 0x1280ffd0  beqz        $s4, . + 4 + (-0x30 << 2)
    ctx->pc = 0x2D6964u;
    {
        const bool branch_taken_0x2d6964 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D6968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6964u;
        // 0x2d6968: 0x8fc2162c  lw          $v0, 0x162C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 5676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6964) {
            ctx->pc = 0x2D68A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d68a8;
        }
    }
    ctx->pc = 0x2D696Cu;
    // 0x2d696c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D696Cu;
    {
        const bool branch_taken_0x2d696c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D696Cu;
        // 0x2d6970: 0x271102b  sltu        $v0, $s3, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d696c) {
            ctx->pc = 0x2D697Cu;
            goto label_2d697c;
        }
    }
    ctx->pc = 0x2D6974u;
    // 0x2d6974: 0x5040ffde  beql        $v0, $zero, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2D6974u;
    {
        const bool branch_taken_0x2d6974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d6974) {
            ctx->pc = 0x2D6978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D6974u;
            // 0x2d6978: 0x8e443128  lw          $a0, 0x3128($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D68F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d68f0;
        }
    }
    ctx->pc = 0x2D697Cu;
label_2d697c:
    // 0x2d697c: 0x8ec43128  lw          $a0, 0x3128($s6)
    ctx->pc = 0x2d697cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12584)));
label_2d6980:
    // 0x2d6980: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d6980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d6984: 0x8c821128  lw          $v0, 0x1128($a0)
    ctx->pc = 0x2d6984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4392)));
    // 0x2d6988: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d6988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d698c: 0x8c700050  lw          $s0, 0x50($v1)
    ctx->pc = 0x2d698cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x2d6990: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2D6990u;
    SET_GPR_U32(ctx, 31, 0x2D6998u);
    ctx->pc = 0x2D6994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6990u;
    // 0x2d6994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2D6990u, 0x2D6998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6998u;
label_2d6998:
    // 0x2d6998: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2d6998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2d699c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D699Cu;
    {
        const bool branch_taken_0x2d699c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d699c) {
            ctx->pc = 0x2D69B0u;
            goto label_2d69b0;
        }
    }
    ctx->pc = 0x2D69A4u;
    // 0x2d69a4: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2D69A4u;
    SET_GPR_U32(ctx, 31, 0x2D69ACu);
    ctx->pc = 0x2D69A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D69A4u;
    // 0x2d69a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2D69A4u, 0x2D69ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D69ACu;
label_2d69ac:
    // 0x2d69ac: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2d69acu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d69b0:
    // 0x2d69b0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D69B0u;
    {
        const bool branch_taken_0x2d69b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D69B0u;
        // 0x2d69b4: 0x8ec23128  lw          $v0, 0x3128($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d69b0) {
            ctx->pc = 0x2D69CCu;
            goto label_2d69cc;
        }
    }
    ctx->pc = 0x2D69B8u;
    // 0x2d69b8: 0x8c431128  lw          $v1, 0x1128($v0)
    ctx->pc = 0x2d69b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4392)));
    // 0x2d69bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d69bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d69c0: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x2d69c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x2d69c4: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x2d69c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2d69c8: 0xac730030  sw          $s3, 0x30($v1)
    ctx->pc = 0x2d69c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 19));
label_2d69cc:
    // 0x2d69cc: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x2d69ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d69d0:
    // 0x2d69d0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2d69d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2d69d4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2d69d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d69d8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2d69d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d69dc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2d69dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d69e0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2d69e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d69e4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2d69e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d69e8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2d69e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d69ec: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2d69ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d69f0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2d69f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d69f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d69f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d69f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D69F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D69FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D69F8u;
        // 0x2d69fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D69F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6A00u;
}
