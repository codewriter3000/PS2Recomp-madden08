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

// Function: sub_007A34E8
// Address: 0x7a34e8 - 0x7a3660
void sub_007A34E8_0x7a34e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A34E8_0x7a34e8");
#endif

    switch (ctx->pc) {
        case 0x7a3548u: goto label_7a3548;
        case 0x7a3550u: goto label_7a3550;
        case 0x7a3560u: goto label_7a3560;
        case 0x7a3568u: goto label_7a3568;
        case 0x7a3580u: goto label_7a3580;
        case 0x7a359cu: goto label_7a359c;
        case 0x7a35ccu: goto label_7a35cc;
        case 0x7a35e8u: goto label_7a35e8;
        default: break;
    }

    ctx->pc = 0x7a34e8u;

    // 0x7a34e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7a34e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7a34ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a34ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a34f0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7a34f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7a34f4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7a34f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7a34f8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7a34f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a34fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7a34fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7a3500: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7a3500u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3504: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7a3504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7a3508: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7a3508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a350c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7a350cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7a3510: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7a3510u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3514: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7a3514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7a3518: 0x241e00c8  addiu       $fp, $zero, 0xC8
    ctx->pc = 0x7a3518u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x7a351c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7a351cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7a3520: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7a3520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7a3524: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7a3524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7a3528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a3528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a352c: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x7a352cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7a3530: 0x2a882  srl         $s5, $v0, 2
    ctx->pc = 0x7a3530u;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a3534: 0x2aa2000d  slti        $v0, $s5, 0xD
    ctx->pc = 0x7a3534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x7a3538: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A3538u;
    {
        const bool branch_taken_0x7a3538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3538u;
        // 0x7a353c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3538) {
            ctx->pc = 0x7A3550u;
            goto label_7a3550;
        }
    }
    ctx->pc = 0x7A3540u;
    // 0x7a3540: 0xc1e8c5a  jal         func_7A3168
    ctx->pc = 0x7A3540u;
    SET_GPR_U32(ctx, 31, 0x7A3548u);
    ctx->pc = 0x7A3544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3540u;
    // 0x7a3544: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3168u, 0x7A3540u, 0x7A3548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3548u;
label_7a3548:
    // 0x7a3548: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A3548u;
    {
        const bool branch_taken_0x7a3548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a3548) {
            ctx->pc = 0x7A3558u;
            goto label_7a3558;
        }
    }
    ctx->pc = 0x7A3550u;
label_7a3550:
    // 0x7a3550: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x7A3550u;
    {
        const bool branch_taken_0x7a3550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3550u;
        // 0x7a3554: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3550) {
            ctx->pc = 0x7A3628u;
            goto label_7a3628;
        }
    }
    ctx->pc = 0x7A3558u;
label_7a3558:
    // 0x7a3558: 0xc1e8c6a  jal         func_7A31A8
    ctx->pc = 0x7A3558u;
    SET_GPR_U32(ctx, 31, 0x7A3560u);
    ctx->pc = 0x7A355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3558u;
    // 0x7a355c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A31A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A31A8u, 0x7A3558u, 0x7A3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3560u;
label_7a3560:
    // 0x7a3560: 0xa2950090  sb          $s5, 0x90($s4)
    ctx->pc = 0x7a3560u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 144), (uint8_t)GPR_U32(ctx, 21));
    // 0x7a3564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a3564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a3568:
    // 0x7a3568: 0x27deffff  addiu       $fp, $fp, -0x1
    ctx->pc = 0x7a3568u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    // 0x7a356c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7a356cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7a3570: 0x12a00025  beqz        $s5, . + 4 + (0x25 << 2)
    ctx->pc = 0x7A3570u;
    {
        const bool branch_taken_0x7a3570 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3570u;
        // 0x7a3574: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3570) {
            ctx->pc = 0x7A3608u;
            goto label_7a3608;
        }
    }
    ctx->pc = 0x7A3578u;
    // 0x7a3578: 0x26760008  addiu       $s6, $s3, 0x8
    ctx->pc = 0x7a3578u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x7a357c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x7a357cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7a3580:
    // 0x7a3580: 0x2d21821  addu        $v1, $s6, $s2
    ctx->pc = 0x7a3580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x7a3584: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7a3584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3588: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7a3588u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a358c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a358cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a3590: 0x2628821  addu        $s1, $s3, $v0
    ctx->pc = 0x7a3590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x7a3594: 0xc1e8c82  jal         func_7A3208
    ctx->pc = 0x7A3594u;
    SET_GPR_U32(ctx, 31, 0x7A359Cu);
    ctx->pc = 0x7A3598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3594u;
    // 0x7a3598: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3208u, 0x7A3594u, 0x7A359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A359Cu;
label_7a359c:
    // 0x7a359c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A359Cu;
    {
        const bool branch_taken_0x7a359c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a359c) {
            ctx->pc = 0x7A35A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A359Cu;
            // 0x7a35a0: 0x9202000b  lbu         $v0, 0xB($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A35ACu;
            goto label_7a35ac;
        }
    }
    ctx->pc = 0x7A35A4u;
    // 0x7a35a4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7A35A4u;
    {
        const bool branch_taken_0x7a35a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A35A4u;
        // 0x7a35a8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a35a4) {
            ctx->pc = 0x7A35F8u;
            goto label_7a35f8;
        }
    }
    ctx->pc = 0x7A35ACu;
label_7a35ac:
    // 0x7a35ac: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x7A35ACu;
    {
        const bool branch_taken_0x7a35ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a35ac) {
            ctx->pc = 0x7A35B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A35ACu;
            // 0x7a35b0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A35FCu;
            goto label_7a35fc;
        }
    }
    ctx->pc = 0x7A35B4u;
    // 0x7a35b4: 0x92820091  lbu         $v0, 0x91($s4)
    ctx->pc = 0x7a35b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 145)));
    // 0x7a35b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a35b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a35bc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x7a35bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a35c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7a35c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a35c4: 0xc1e8a30  jal         func_7A28C0
    ctx->pc = 0x7A35C4u;
    SET_GPR_U32(ctx, 31, 0x7A35CCu);
    ctx->pc = 0x7A35C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A35C4u;
    // 0x7a35c8: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A28C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A28C0u, 0x7A35C4u, 0x7A35CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A35CCu;
label_7a35cc:
    // 0x7a35cc: 0x1040ffe0  beqz        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x7A35CCu;
    {
        const bool branch_taken_0x7a35cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A35D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A35CCu;
        // 0x7a35d0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a35cc) {
            ctx->pc = 0x7A3550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3550;
        }
    }
    ctx->pc = 0x7A35D4u;
    // 0x7a35d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7a35d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a35d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a35d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a35dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7a35dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a35e0: 0xc1e8b32  jal         func_7A2CC8
    ctx->pc = 0x7A35E0u;
    SET_GPR_U32(ctx, 31, 0x7A35E8u);
    ctx->pc = 0x7A35E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A35E0u;
    // 0x7a35e4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2CC8u, 0x7A35E0u, 0x7A35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A35E8u;
label_7a35e8:
    // 0x7a35e8: 0x1040ffd9  beqz        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x7A35E8u;
    {
        const bool branch_taken_0x7a35e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A35E8u;
        // 0x7a35ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a35e8) {
            ctx->pc = 0x7A3550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3550;
        }
    }
    ctx->pc = 0x7A35F0u;
    // 0x7a35f0: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x7a35f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x7a35f4: 0xa203000b  sb          $v1, 0xB($s0)
    ctx->pc = 0x7a35f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 3));
label_7a35f8:
    // 0x7a35f8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7a35f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7a35fc:
    // 0x7a35fc: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x7a35fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x7a3600: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x7A3600u;
    {
        const bool branch_taken_0x7a3600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3600u;
        // 0x7a3604: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3600) {
            ctx->pc = 0x7A3580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3580;
        }
    }
    ctx->pc = 0x7A3608u;
label_7a3608:
    // 0x7a3608: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7a3608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7a360c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A360Cu;
    {
        const bool branch_taken_0x7a360c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A360Cu;
        // 0x7a3610: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a360c) {
            ctx->pc = 0x7A3620u;
            goto label_7a3620;
        }
    }
    ctx->pc = 0x7A3614u;
    // 0x7a3614: 0x1fc0ffd4  bgtz        $fp, . + 4 + (-0x2C << 2)
    ctx->pc = 0x7A3614u;
    {
        const bool branch_taken_0x7a3614 = (GPR_S32(ctx, 30) > 0);
        ctx->pc = 0x7A3618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3614u;
        // 0x7a3618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3614) {
            ctx->pc = 0x7A3568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3568;
        }
    }
    ctx->pc = 0x7A361Cu;
    // 0x7a361c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7a361cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7a3620:
    // 0x7a3620: 0x1e180a  movz        $v1, $zero, $fp
    ctx->pc = 0x7a3620u;
    if (GPR_U64(ctx, 30) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7a3624: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7a3624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7a3628:
    // 0x7a3628: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7a3628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a362c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7a362cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a3630: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7a3630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a3634: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7a3634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a3638: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7a3638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a363c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7a363cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a3640: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7a3640u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a3644: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7a3644u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a3648: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7a3648u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a364c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7a364cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a3650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a3650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a3654: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3654u;
        // 0x7a3658: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A365Cu;
    // 0x7a365c: 0x0  nop
    ctx->pc = 0x7a365cu;
    // NOP
}
