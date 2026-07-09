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

// Function: sub_006B34D0
// Address: 0x6b34d0 - 0x6b3738
void sub_006B34D0_0x6b34d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B34D0_0x6b34d0");
#endif

    switch (ctx->pc) {
        case 0x6b3520u: goto label_6b3520;
        case 0x6b3530u: goto label_6b3530;
        case 0x6b3548u: goto label_6b3548;
        case 0x6b3564u: goto label_6b3564;
        case 0x6b3574u: goto label_6b3574;
        case 0x6b3590u: goto label_6b3590;
        case 0x6b35a4u: goto label_6b35a4;
        case 0x6b35b8u: goto label_6b35b8;
        case 0x6b35c8u: goto label_6b35c8;
        case 0x6b35d8u: goto label_6b35d8;
        case 0x6b35f4u: goto label_6b35f4;
        case 0x6b363cu: goto label_6b363c;
        case 0x6b3678u: goto label_6b3678;
        case 0x6b3688u: goto label_6b3688;
        case 0x6b36b4u: goto label_6b36b4;
        case 0x6b36c4u: goto label_6b36c4;
        case 0x6b36e8u: goto label_6b36e8;
        case 0x6b370cu: goto label_6b370c;
        default: break;
    }

    ctx->pc = 0x6b34d0u;

    // 0x6b34d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6b34d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6b34d4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b34d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b34d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b34d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b34dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b34dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b34e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b34e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b34e4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6b34e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b34e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b34e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b34ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6b34ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b34f0: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x6b34f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x6b34f4: 0x10600087  beqz        $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x6B34F4u;
    {
        const bool branch_taken_0x6b34f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B34F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B34F4u;
        // 0x6b34f8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b34f4) {
            ctx->pc = 0x6B3714u;
            goto label_6b3714;
        }
    }
    ctx->pc = 0x6B34FCu;
    // 0x6b34fc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b34fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b3500: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b3500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b3504: 0x244246f0  addiu       $v0, $v0, 0x46F0
    ctx->pc = 0x6b3504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18160));
    // 0x6b3508: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b3508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b350c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b350cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b3510: 0x800008  jr          $a0
    ctx->pc = 0x6B3510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B3518u: goto label_6b3518;
            case 0x6B3528u: goto label_6b3528;
            case 0x6B3538u: goto label_6b3538;
            case 0x6B3550u: goto label_6b3550;
            case 0x6B356Cu: goto label_6b356c;
            case 0x6B357Cu: goto label_6b357c;
            case 0x6B3598u: goto label_6b3598;
            case 0x6B35ACu: goto label_6b35ac;
            case 0x6B35C0u: goto label_6b35c0;
            case 0x6B35D0u: goto label_6b35d0;
            case 0x6B35E0u: goto label_6b35e0;
            case 0x6B35FCu: goto label_6b35fc;
            case 0x6B366Cu: goto label_6b366c;
            case 0x6B3680u: goto label_6b3680;
            case 0x6B3690u: goto label_6b3690;
            case 0x6B36A4u: goto label_6b36a4;
            case 0x6B36BCu: goto label_6b36bc;
            case 0x6B36CCu: goto label_6b36cc;
            case 0x6B36F0u: goto label_6b36f0;
            case 0x6B3700u: goto label_6b3700;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B3510u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B3518u;
label_6b3518:
    // 0x6b3518: 0xc1ac73e  jal         func_6B1CF8
    ctx->pc = 0x6B3518u;
    SET_GPR_U32(ctx, 31, 0x6B3520u);
    ctx->pc = 0x6B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1CF8u, 0x6B3518u, 0x6B3520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3520u;
label_6b3520:
    // 0x6b3520: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x6B3520u;
    {
        const bool branch_taken_0x6b3520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3520u;
        // 0x6b3524: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3520) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B3528u;
label_6b3528:
    // 0x6b3528: 0xc1ac766  jal         func_6B1D98
    ctx->pc = 0x6B3528u;
    SET_GPR_U32(ctx, 31, 0x6B3530u);
    ctx->pc = 0x6B1D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1D98u, 0x6B3528u, 0x6B3530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3530u;
label_6b3530:
    // 0x6b3530: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x6B3530u;
    {
        const bool branch_taken_0x6b3530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3530u;
        // 0x6b3534: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3530) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B3538u;
label_6b3538:
    // 0x6b3538: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x6b3538u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6b353c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6b353cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b3540: 0xc1ac7ec  jal         func_6B1FB0
    ctx->pc = 0x6B3540u;
    SET_GPR_U32(ctx, 31, 0x6B3548u);
    ctx->pc = 0x6B3544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3540u;
    // 0x6b3544: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1FB0u, 0x6B3540u, 0x6B3548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3548u;
label_6b3548:
    // 0x6b3548: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x6B3548u;
    {
        const bool branch_taken_0x6b3548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3548u;
        // 0x6b354c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3548) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B3550u;
label_6b3550:
    // 0x6b3550: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6b3550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6b3554: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6b3554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b3558: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b3558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b355c: 0xc1ac81c  jal         func_6B2070
    ctx->pc = 0x6B355Cu;
    SET_GPR_U32(ctx, 31, 0x6B3564u);
    ctx->pc = 0x6B3560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B355Cu;
    // 0x6b3560: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2070u, 0x6B355Cu, 0x6B3564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3564u;
label_6b3564:
    // 0x6b3564: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x6B3564u;
    {
        const bool branch_taken_0x6b3564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3564u;
        // 0x6b3568: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3564) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B356Cu;
label_6b356c:
    // 0x6b356c: 0xc1ac87c  jal         func_6B21F0
    ctx->pc = 0x6B356Cu;
    SET_GPR_U32(ctx, 31, 0x6B3574u);
    ctx->pc = 0x6B3570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B356Cu;
    // 0x6b3570: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B21F0u, 0x6B356Cu, 0x6B3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3574u;
label_6b3574:
    // 0x6b3574: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x6B3574u;
    {
        const bool branch_taken_0x6b3574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3574u;
        // 0x6b3578: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3574) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B357Cu;
label_6b357c:
    // 0x6b357c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6b357cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6b3580: 0x82050004  lb          $a1, 0x4($s0)
    ctx->pc = 0x6b3580u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b3584: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b3584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b3588: 0xc1ac8b0  jal         func_6B22C0
    ctx->pc = 0x6B3588u;
    SET_GPR_U32(ctx, 31, 0x6B3590u);
    ctx->pc = 0x6B358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3588u;
    // 0x6b358c: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B22C0u, 0x6B3588u, 0x6B3590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3590u;
label_6b3590:
    // 0x6b3590: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x6B3590u;
    {
        const bool branch_taken_0x6b3590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3590u;
        // 0x6b3594: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3590) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B3598u;
label_6b3598:
    // 0x6b3598: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6b3598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b359c: 0xc1ac8ba  jal         func_6B22E8
    ctx->pc = 0x6B359Cu;
    SET_GPR_U32(ctx, 31, 0x6B35A4u);
    ctx->pc = 0x6B35A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B359Cu;
    // 0x6b35a0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B22E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B22E8u, 0x6B359Cu, 0x6B35A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B35A4u;
label_6b35a4:
    // 0x6b35a4: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x6B35A4u;
    {
        const bool branch_taken_0x6b35a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B35A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B35A4u;
        // 0x6b35a8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b35a4) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B35ACu;
label_6b35ac:
    // 0x6b35ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6b35acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b35b0: 0xc1ac97a  jal         func_6B25E8
    ctx->pc = 0x6B35B0u;
    SET_GPR_U32(ctx, 31, 0x6B35B8u);
    ctx->pc = 0x6B35B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B35B0u;
    // 0x6b35b4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B25E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B25E8u, 0x6B35B0u, 0x6B35B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B35B8u;
label_6b35b8:
    // 0x6b35b8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x6B35B8u;
    {
        const bool branch_taken_0x6b35b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B35BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B35B8u;
        // 0x6b35bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b35b8) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B35C0u;
label_6b35c0:
    // 0x6b35c0: 0xc1acb44  jal         func_6B2D10
    ctx->pc = 0x6B35C0u;
    SET_GPR_U32(ctx, 31, 0x6B35C8u);
    ctx->pc = 0x6B35C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B35C0u;
    // 0x6b35c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2D10u, 0x6B35C0u, 0x6B35C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B35C8u;
label_6b35c8:
    // 0x6b35c8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6B35C8u;
    {
        const bool branch_taken_0x6b35c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B35C8u;
        // 0x6b35cc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b35c8) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B35D0u;
label_6b35d0:
    // 0x6b35d0: 0xc1acb48  jal         func_6B2D20
    ctx->pc = 0x6B35D0u;
    SET_GPR_U32(ctx, 31, 0x6B35D8u);
    ctx->pc = 0x6B35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B35D0u;
    // 0x6b35d4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2D20u, 0x6B35D0u, 0x6B35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B35D8u;
label_6b35d8:
    // 0x6b35d8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6B35D8u;
    {
        const bool branch_taken_0x6b35d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B35D8u;
        // 0x6b35dc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b35d8) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B35E0u;
label_6b35e0:
    // 0x6b35e0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6b35e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6b35e4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6b35e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b35e8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6b35e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6b35ec: 0xc1acb5e  jal         func_6B2D78
    ctx->pc = 0x6B35ECu;
    SET_GPR_U32(ctx, 31, 0x6B35F4u);
    ctx->pc = 0x6B35F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B35ECu;
    // 0x6b35f0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2D78u, 0x6B35ECu, 0x6B35F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B35F4u;
label_6b35f4:
    // 0x6b35f4: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6B35F4u;
    {
        const bool branch_taken_0x6b35f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B35F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B35F4u;
        // 0x6b35f8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b35f4) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B35FCu;
label_6b35fc:
    // 0x6b35fc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x6b35fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x6b3600: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6b3600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b3604: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6B3604u;
    {
        const bool branch_taken_0x6b3604 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x6B3608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3604u;
        // 0x6b3608: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3604) {
            ctx->pc = 0x6B3610u;
            goto label_6b3610;
        }
    }
    ctx->pc = 0x6B360Cu;
    // 0x6b360c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x6b360cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_6b3610:
    // 0x6b3610: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x6b3610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b3614: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x6B3614u;
    {
        const bool branch_taken_0x6b3614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3614u;
        // 0x6b3618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3614) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B361Cu;
    // 0x6b361c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x6b361cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6b3620: 0x5cc00040  bgtzl       $a2, . + 4 + (0x40 << 2)
    ctx->pc = 0x6B3620u;
    {
        const bool branch_taken_0x6b3620 = (GPR_S32(ctx, 6) > 0);
        if (branch_taken_0x6b3620) {
            ctx->pc = 0x6B3624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B3620u;
            // 0x6b3624: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B3724u;
            goto label_6b3724;
        }
    }
    ctx->pc = 0x6B3628u;
    // 0x6b3628: 0x28c2fffa  slti        $v0, $a2, -0x6
    ctx->pc = 0x6b3628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967290) ? 1 : 0);
    // 0x6b362c: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6B362Cu;
    {
        const bool branch_taken_0x6b362c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B3630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B362Cu;
        // 0x6b3630: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b362c) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B3634u;
    // 0x6b3634: 0xc1ac798  jal         func_6B1E60
    ctx->pc = 0x6B3634u;
    SET_GPR_U32(ctx, 31, 0x6B363Cu);
    ctx->pc = 0x6B3638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3634u;
    // 0x6b3638: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1E60u, 0x6B3634u, 0x6B363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B363Cu;
label_6b363c:
    // 0x6b363c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6b363cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3640: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x6b3640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x6b3644: 0x9382b8a8  lbu         $v0, -0x4758($gp)
    ctx->pc = 0x6b3644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949032)));
    // 0x6b3648: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x6b3648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b364c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B364Cu;
    {
        const bool branch_taken_0x6b364c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B364Cu;
        // 0x6b3650: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b364c) {
            ctx->pc = 0x6B3664u;
            goto label_6b3664;
        }
    }
    ctx->pc = 0x6B3654u;
    // 0x6b3654: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6b3654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b3658: 0x2442001a  addiu       $v0, $v0, 0x1A
    ctx->pc = 0x6b3658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
    // 0x6b365c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x6b365cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6b3660: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x6b3660u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6b3664:
    // 0x6b3664: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6B3664u;
    {
        const bool branch_taken_0x6b3664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3664u;
        // 0x6b3668: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3664) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B366Cu;
label_6b366c:
    // 0x6b366c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6b366cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b3670: 0xc1acb74  jal         func_6B2DD0
    ctx->pc = 0x6B3670u;
    SET_GPR_U32(ctx, 31, 0x6B3678u);
    ctx->pc = 0x6B3674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3670u;
    // 0x6b3674: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2DD0u, 0x6B3670u, 0x6B3678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3678u;
label_6b3678:
    // 0x6b3678: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6B3678u;
    {
        const bool branch_taken_0x6b3678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3678u;
        // 0x6b367c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3678) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B3680u;
label_6b3680:
    // 0x6b3680: 0xc1acc56  jal         func_6B3158
    ctx->pc = 0x6B3680u;
    SET_GPR_U32(ctx, 31, 0x6B3688u);
    ctx->pc = 0x6B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3158u, 0x6B3680u, 0x6B3688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3688u;
label_6b3688:
    // 0x6b3688: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6B3688u;
    {
        const bool branch_taken_0x6b3688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3688u;
        // 0x6b368c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3688) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B3690u;
label_6b3690:
    // 0x6b3690: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b3690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b3694: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6b3694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6b3698: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b3698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b369c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6B369Cu;
    {
        const bool branch_taken_0x6b369c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B36A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B369Cu;
        // 0x6b36a0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b369c) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B36A4u;
label_6b36a4:
    // 0x6b36a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6b36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b36a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6b36a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b36ac: 0xc1acb90  jal         func_6B2E40
    ctx->pc = 0x6B36ACu;
    SET_GPR_U32(ctx, 31, 0x6B36B4u);
    ctx->pc = 0x6B36B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B36ACu;
    // 0x6b36b0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2E40u, 0x6B36ACu, 0x6B36B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B36B4u;
label_6b36b4:
    // 0x6b36b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6B36B4u;
    {
        const bool branch_taken_0x6b36b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B36B4u;
        // 0x6b36b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b36b4) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B36BCu;
label_6b36bc:
    // 0x6b36bc: 0xc1accc2  jal         func_6B3308
    ctx->pc = 0x6B36BCu;
    SET_GPR_U32(ctx, 31, 0x6B36C4u);
    ctx->pc = 0x6B36C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B36BCu;
    // 0x6b36c0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3308u, 0x6B36BCu, 0x6B36C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B36C4u;
label_6b36c4:
    // 0x6b36c4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6B36C4u;
    {
        const bool branch_taken_0x6b36c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B36C4u;
        // 0x6b36c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b36c4) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B36CCu;
label_6b36cc:
    // 0x6b36cc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6b36ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b36d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6b36d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b36d4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6b36d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b36d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b36d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b36dc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6b36dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b36e0: 0xc1acc98  jal         func_6B3260
    ctx->pc = 0x6B36E0u;
    SET_GPR_U32(ctx, 31, 0x6B36E8u);
    ctx->pc = 0x6B36E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B36E0u;
    // 0x6b36e4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3260u, 0x6B36E0u, 0x6B36E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B36E8u;
label_6b36e8:
    // 0x6b36e8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6B36E8u;
    {
        const bool branch_taken_0x6b36e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B36E8u;
        // 0x6b36ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b36e8) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B36F0u;
label_6b36f0:
    // 0x6b36f0: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b36f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b36f4: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x6b36f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x6b36f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B36F8u;
    {
        const bool branch_taken_0x6b36f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B36F8u;
        // 0x6b36fc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b36f8) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B3700u;
label_6b3700:
    // 0x6b3700: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x6b3700u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6b3704: 0xc1accfc  jal         func_6B33F0
    ctx->pc = 0x6B3704u;
    SET_GPR_U32(ctx, 31, 0x6B370Cu);
    ctx->pc = 0x6B3708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3704u;
    // 0x6b3708: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B33F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B33F0u, 0x6B3704u, 0x6B370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B370Cu;
label_6b370c:
    // 0x6b370c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B370Cu;
    {
        const bool branch_taken_0x6b370c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B370Cu;
        // 0x6b3710: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b370c) {
            ctx->pc = 0x6B371Cu;
            goto label_6b371c;
        }
    }
    ctx->pc = 0x6B3714u;
label_6b3714:
    // 0x6b3714: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B3714u;
    {
        const bool branch_taken_0x6b3714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3714u;
        // 0x6b3718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3714) {
            ctx->pc = 0x6B3720u;
            goto label_6b3720;
        }
    }
    ctx->pc = 0x6B371Cu;
label_6b371c:
    // 0x6b371c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b371cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b3720:
    // 0x6b3720: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b3720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6b3724:
    // 0x6b3724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b3724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b3728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b3728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b372c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B372Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B3730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B372Cu;
        // 0x6b3730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B372Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B3734u;
    // 0x6b3734: 0x0  nop
    ctx->pc = 0x6b3734u;
    // NOP
}
