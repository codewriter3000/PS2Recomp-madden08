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

// Function: sub_006D6480
// Address: 0x6d6480 - 0x6d65f0
void sub_006D6480_0x6d6480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6480_0x6d6480");
#endif

    switch (ctx->pc) {
        case 0x6d64b4u: goto label_6d64b4;
        case 0x6d64d0u: goto label_6d64d0;
        case 0x6d64d8u: goto label_6d64d8;
        case 0x6d64e4u: goto label_6d64e4;
        case 0x6d64ecu: goto label_6d64ec;
        case 0x6d64fcu: goto label_6d64fc;
        case 0x6d6510u: goto label_6d6510;
        case 0x6d6530u: goto label_6d6530;
        case 0x6d654cu: goto label_6d654c;
        case 0x6d655cu: goto label_6d655c;
        case 0x6d6564u: goto label_6d6564;
        case 0x6d6584u: goto label_6d6584;
        case 0x6d65a0u: goto label_6d65a0;
        case 0x6d65acu: goto label_6d65ac;
        case 0x6d65ccu: goto label_6d65cc;
        default: break;
    }

    ctx->pc = 0x6d6480u;

    // 0x6d6480: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6d6480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6d6484: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d6484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6488: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6d6488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6d648c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d648cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d6490: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6d6490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6494: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6494u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6498: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6d6498u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6d649c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d649cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d64a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6d64a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6d64a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d64a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d64a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d64a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d64ac: 0xc16a544  jal         func_5A9510
    ctx->pc = 0x6D64ACu;
    SET_GPR_U32(ctx, 31, 0x6D64B4u);
    ctx->pc = 0x6D64B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D64ACu;
    // 0x6d64b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9510u, 0x6D64ACu, 0x6D64B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D64B4u;
label_6d64b4:
    // 0x6d64b4: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d64b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d64b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6d64b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d64bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d64bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d64c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d64c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d64c4: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x6d64c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x6d64c8: 0xc16a56c  jal         func_5A95B0
    ctx->pc = 0x6D64C8u;
    SET_GPR_U32(ctx, 31, 0x6D64D0u);
    ctx->pc = 0x6D64CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D64C8u;
    // 0x6d64cc: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A95B0u, 0x6D64C8u, 0x6D64D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D64D0u;
label_6d64d0:
    // 0x6d64d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D64D0u;
    {
        const bool branch_taken_0x6d64d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D64D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D64D0u;
        // 0x6d64d4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d64d0) {
            ctx->pc = 0x6D64E4u;
            goto label_6d64e4;
        }
    }
    ctx->pc = 0x6D64D8u;
label_6d64d8:
    // 0x6d64d8: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d64d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d64dc: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6D64DCu;
    SET_GPR_U32(ctx, 31, 0x6D64E4u);
    ctx->pc = 0x6D64E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D64DCu;
    // 0x6d64e0: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6D64DCu, 0x6D64E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D64E4u;
label_6d64e4:
    // 0x6d64e4: 0xc16acd0  jal         func_5AB340
    ctx->pc = 0x6D64E4u;
    SET_GPR_U32(ctx, 31, 0x6D64ECu);
    ctx->pc = 0x6D64E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D64E4u;
    // 0x6d64e8: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB340u, 0x6D64E4u, 0x6D64ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D64ECu;
label_6d64ec:
    // 0x6d64ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D64ECu;
    {
        const bool branch_taken_0x6d64ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d64ec) {
            ctx->pc = 0x6D6504u;
            goto label_6d6504;
        }
    }
    ctx->pc = 0x6D64F4u;
    // 0x6d64f4: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6D64F4u;
    SET_GPR_U32(ctx, 31, 0x6D64FCu);
    ctx->pc = 0x6D64F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D64F4u;
    // 0x6d64f8: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6D64F4u, 0x6D64FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D64FCu;
label_6d64fc:
    // 0x6d64fc: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6D64FCu;
    {
        const bool branch_taken_0x6d64fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D64FCu;
        // 0x6d6500: 0x9385c17e  lbu         $a1, -0x3E82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d64fc) {
            ctx->pc = 0x6D64D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d64d8;
        }
    }
    ctx->pc = 0x6D6504u;
label_6d6504:
    // 0x6d6504: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6d6504u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6d6508: 0xc1b6362  jal         func_6D8D88
    ctx->pc = 0x6D6508u;
    SET_GPR_U32(ctx, 31, 0x6D6510u);
    ctx->pc = 0x6D650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6508u;
    // 0x6d650c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D88u, 0x6D6508u, 0x6D6510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6510u;
label_6d6510:
    // 0x6d6510: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6d6510u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6d6514: 0x1250002d  beq         $s2, $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6D6514u;
    {
        const bool branch_taken_0x6d6514 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        ctx->pc = 0x6D6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6514u;
        // 0x6d6518: 0x9382c17e  lbu         $v0, -0x3E82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6514) {
            ctx->pc = 0x6D65CCu;
            goto label_6d65cc;
        }
    }
    ctx->pc = 0x6D651Cu;
    // 0x6d651c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D651Cu;
    {
        const bool branch_taken_0x6d651c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D6520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D651Cu;
        // 0x6d6520: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d651c) {
            ctx->pc = 0x6D653Cu;
            goto label_6d653c;
        }
    }
    ctx->pc = 0x6D6524u;
    // 0x6d6524: 0x8f84c170  lw          $a0, -0x3E90($gp)
    ctx->pc = 0x6d6524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951280)));
    // 0x6d6528: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x6D6528u;
    SET_GPR_U32(ctx, 31, 0x6D6530u);
    ctx->pc = 0x6D652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6528u;
    // 0x6d652c: 0x9385c180  lbu         $a1, -0x3E80($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x6D6528u, 0x6D6530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6530u;
label_6d6530:
    // 0x6d6530: 0x8f83c16c  lw          $v1, -0x3E94($gp)
    ctx->pc = 0x6d6530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951276)));
    // 0x6d6534: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6d6534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6d6538: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x6d6538u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6d653c:
    // 0x6d653c: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6D653Cu;
    {
        const bool branch_taken_0x6d653c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D653Cu;
        // 0x6d6540: 0x9384c180  lbu         $a0, -0x3E80($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d653c) {
            ctx->pc = 0x6D6588u;
            goto label_6d6588;
        }
    }
    ctx->pc = 0x6D6544u;
    // 0x6d6544: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D6544u;
    SET_GPR_U32(ctx, 31, 0x6D654Cu);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D6544u, 0x6D654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D654Cu;
label_6d654c:
    // 0x6d654c: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6D654Cu;
    {
        const bool branch_taken_0x6d654c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6D6550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D654Cu;
        // 0x6d6550: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d654c) {
            ctx->pc = 0x6D6584u;
            goto label_6d6584;
        }
    }
    ctx->pc = 0x6D6554u;
    // 0x6d6554: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D6554u;
    SET_GPR_U32(ctx, 31, 0x6D655Cu);
    ctx->pc = 0x6D6558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6554u;
    // 0x6d6558: 0x2610a778  addiu       $s0, $s0, -0x5888 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D6554u, 0x6D655Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D655Cu;
label_6d655c:
    // 0x6d655c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D655Cu;
    SET_GPR_U32(ctx, 31, 0x6D6564u);
    ctx->pc = 0x6D6560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D655Cu;
    // 0x6d6560: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D655Cu, 0x6D6564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6564u;
label_6d6564:
    // 0x6d6564: 0x938ac180  lbu         $t2, -0x3E80($gp)
    ctx->pc = 0x6d6564u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
    // 0x6d6568: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d6568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d656c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d656cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d6570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6574: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6d6574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6578: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6d6578u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d657c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D657Cu;
    SET_GPR_U32(ctx, 31, 0x6D6584u);
    ctx->pc = 0x6D6580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D657Cu;
    // 0x6d6580: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D657Cu, 0x6D6584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6584u;
label_6d6584:
    // 0x6d6584: 0x9384c180  lbu         $a0, -0x3E80($gp)
    ctx->pc = 0x6d6584u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951296)));
label_6d6588:
    // 0x6d6588: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6d6588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d658c: 0x9385c17a  lbu         $a1, -0x3E86($gp)
    ctx->pc = 0x6d658cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6590: 0x328600ff  andi        $a2, $s4, 0xFF
    ctx->pc = 0x6d6590u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x6d6594: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6d6594u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6598: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x6D6598u;
    SET_GPR_U32(ctx, 31, 0x6D65A0u);
    ctx->pc = 0x6D659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6598u;
    // 0x6d659c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x6D6598u, 0x6D65A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D65A0u;
label_6d65a0:
    // 0x6d65a0: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d65a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d65a4: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x6D65A4u;
    SET_GPR_U32(ctx, 31, 0x6D65ACu);
    ctx->pc = 0x6D65A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D65A4u;
    // 0x6d65a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x6D65A4u, 0x6D65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D65ACu;
label_6d65ac:
    // 0x6d65ac: 0x9387c17e  lbu         $a3, -0x3E82($gp)
    ctx->pc = 0x6d65acu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d65b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d65b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d65b4: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d65b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d65b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d65b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d65bc: 0xa382c17f  sb          $v0, -0x3E81($gp)
    ctx->pc = 0x6d65bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951295), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d65c0: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x6d65c0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6d65c4: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6D65C4u;
    SET_GPR_U32(ctx, 31, 0x6D65CCu);
    ctx->pc = 0x6D65C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D65C4u;
    // 0x6d65c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6D65C4u, 0x6D65CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D65CCu;
label_6d65cc:
    // 0x6d65cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6d65ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d65d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6d65d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d65d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6d65d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d65d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6d65d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d65dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6d65dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d65e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d65e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d65e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D65E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D65E4u;
        // 0x6d65e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D65E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D65ECu;
    // 0x6d65ec: 0x0  nop
    ctx->pc = 0x6d65ecu;
    // NOP
}
