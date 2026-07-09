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

// Function: sub_004B34C0
// Address: 0x4b34c0 - 0x4b36b8
void sub_004B34C0_0x4b34c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B34C0_0x4b34c0");
#endif

    switch (ctx->pc) {
        case 0x4b34f0u: goto label_4b34f0;
        case 0x4b3500u: goto label_4b3500;
        case 0x4b3534u: goto label_4b3534;
        case 0x4b3544u: goto label_4b3544;
        case 0x4b3554u: goto label_4b3554;
        case 0x4b3574u: goto label_4b3574;
        case 0x4b3584u: goto label_4b3584;
        case 0x4b3594u: goto label_4b3594;
        case 0x4b35a8u: goto label_4b35a8;
        case 0x4b35e8u: goto label_4b35e8;
        case 0x4b35fcu: goto label_4b35fc;
        case 0x4b360cu: goto label_4b360c;
        case 0x4b3624u: goto label_4b3624;
        default: break;
    }

    ctx->pc = 0x4b34c0u;

    // 0x4b34c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b34c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b34c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b34c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b34c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b34c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b34cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b34ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b34d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b34d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b34d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b34d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b34d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b34d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b34dc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b34dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b34e0: 0x1462006d  bne         $v1, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x4B34E0u;
    {
        const bool branch_taken_0x4b34e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B34E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B34E0u;
        // 0x4b34e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b34e0) {
            ctx->pc = 0x4B3698u;
            goto label_4b3698;
        }
    }
    ctx->pc = 0x4B34E8u;
    // 0x4b34e8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4B34E8u;
    SET_GPR_U32(ctx, 31, 0x4B34F0u);
    ctx->pc = 0x4B34ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B34E8u;
    // 0x4b34ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4B34E8u, 0x4B34F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B34F0u;
label_4b34f0:
    // 0x4b34f0: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x4B34F0u;
    {
        const bool branch_taken_0x4b34f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B34F0u;
        // 0x4b34f4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b34f0) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B34F8u;
    // 0x4b34f8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4B34F8u;
    SET_GPR_U32(ctx, 31, 0x4B3500u);
    ctx->pc = 0x4B34FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B34F8u;
    // 0x4b34fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4B34F8u, 0x4B3500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3500u;
label_4b3500:
    // 0x4b3500: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x4B3500u;
    {
        const bool branch_taken_0x4b3500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3500u;
        // 0x4b3504: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3500) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B3508u;
    // 0x4b3508: 0x92040b30  lbu         $a0, 0xB30($s0)
    ctx->pc = 0x4b3508u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4b350c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x4b350cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4b3510: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4B3510u;
    {
        const bool branch_taken_0x4b3510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3510u;
        // 0x4b3514: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3510) {
            ctx->pc = 0x4B356Cu;
            goto label_4b356c;
        }
    }
    ctx->pc = 0x4B3518u;
    // 0x4b3518: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4B3518u;
    {
        const bool branch_taken_0x4b3518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3518u;
        // 0x4b351c: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3518) {
            ctx->pc = 0x4B356Cu;
            goto label_4b356c;
        }
    }
    ctx->pc = 0x4B3520u;
    // 0x4b3520: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4b3520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4b3524: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x4B3524u;
    {
        const bool branch_taken_0x4b3524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3524u;
        // 0x4b3528: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3524) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B352Cu;
    // 0x4b352c: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x4B352Cu;
    SET_GPR_U32(ctx, 31, 0x4B3534u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x4B352Cu, 0x4B3534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3534u;
label_4b3534:
    // 0x4b3534: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3534u;
    {
        const bool branch_taken_0x4b3534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3534) {
            ctx->pc = 0x4B354Cu;
            goto label_4b354c;
        }
    }
    ctx->pc = 0x4B353Cu;
    // 0x4b353c: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4B353Cu;
    SET_GPR_U32(ctx, 31, 0x4B3544u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4B353Cu, 0x4B3544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3544u;
label_4b3544:
    // 0x4b3544: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4B3544u;
    {
        const bool branch_taken_0x4b3544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3544u;
        // 0x4b3548: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3544) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B354Cu;
label_4b354c:
    // 0x4b354c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4B354Cu;
    SET_GPR_U32(ctx, 31, 0x4B3554u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4B354Cu, 0x4B3554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3554u;
label_4b3554:
    // 0x4b3554: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B3554u;
    {
        const bool branch_taken_0x4b3554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3554) {
            ctx->pc = 0x4B356Cu;
            goto label_4b356c;
        }
    }
    ctx->pc = 0x4B355Cu;
    // 0x4b355c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4b355cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b3560: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4b3560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4b3564: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x4B3564u;
    {
        const bool branch_taken_0x4b3564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3564u;
        // 0x4b3568: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3564) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B356Cu;
label_4b356c:
    // 0x4b356c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4B356Cu;
    SET_GPR_U32(ctx, 31, 0x4B3574u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4B356Cu, 0x4B3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3574u;
label_4b3574:
    // 0x4b3574: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B3574u;
    {
        const bool branch_taken_0x4b3574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3574) {
            ctx->pc = 0x4B35A0u;
            goto label_4b35a0;
        }
    }
    ctx->pc = 0x4B357Cu;
    // 0x4b357c: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4B357Cu;
    SET_GPR_U32(ctx, 31, 0x4B3584u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4B357Cu, 0x4B3584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3584u;
label_4b3584:
    // 0x4b3584: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4B3584u;
    {
        const bool branch_taken_0x4b3584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3584u;
        // 0x4b3588: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3584) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B358Cu;
    // 0x4b358c: 0xc181624  jal         func_605890
    ctx->pc = 0x4B358Cu;
    SET_GPR_U32(ctx, 31, 0x4B3594u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4B358Cu, 0x4B3594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3594u;
label_4b3594:
    // 0x4b3594: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x4b3594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x4b3598: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4B3598u;
    {
        const bool branch_taken_0x4b3598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3598u;
        // 0x4b359c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3598) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B35A0u;
label_4b35a0:
    // 0x4b35a0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B35A0u;
    SET_GPR_U32(ctx, 31, 0x4B35A8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B35A0u, 0x4B35A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B35A8u;
label_4b35a8:
    // 0x4b35a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4b35a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b35ac: 0x1443003b  bne         $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x4B35ACu;
    {
        const bool branch_taken_0x4b35ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B35ACu;
        // 0x4b35b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b35ac) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B35B4u;
    // 0x4b35b4: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4b35b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4b35b8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4b35b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b35bc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b35bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b35c0: 0x10710035  beq         $v1, $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x4B35C0u;
    {
        const bool branch_taken_0x4b35c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x4B35C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B35C0u;
        // 0x4b35c4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b35c0) {
            ctx->pc = 0x4B3698u;
            goto label_4b3698;
        }
    }
    ctx->pc = 0x4B35C8u;
    // 0x4b35c8: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4B35C8u;
    {
        const bool branch_taken_0x4b35c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B35C8u;
        // 0x4b35cc: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b35c8) {
            ctx->pc = 0x4B3698u;
            goto label_4b3698;
        }
    }
    ctx->pc = 0x4B35D0u;
    // 0x4b35d0: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4B35D0u;
    {
        const bool branch_taken_0x4b35d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B35D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B35D0u;
        // 0x4b35d4: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b35d0) {
            ctx->pc = 0x4B3698u;
            goto label_4b3698;
        }
    }
    ctx->pc = 0x4B35D8u;
    // 0x4b35d8: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4B35D8u;
    {
        const bool branch_taken_0x4b35d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B35D8u;
        // 0x4b35dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b35d8) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B35E0u;
    // 0x4b35e0: 0xc13fe30  jal         func_4FF8C0
    ctx->pc = 0x4B35E0u;
    SET_GPR_U32(ctx, 31, 0x4B35E8u);
    ctx->pc = 0x4B35E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B35E0u;
    // 0x4b35e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF8C0u, 0x4B35E0u, 0x4B35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B35E8u;
label_4b35e8:
    // 0x4b35e8: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4B35E8u;
    {
        const bool branch_taken_0x4b35e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B35E8u;
        // 0x4b35ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b35e8) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B35F0u;
    // 0x4b35f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b35f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b35f4: 0xc12cc30  jal         func_4B30C0
    ctx->pc = 0x4B35F4u;
    SET_GPR_U32(ctx, 31, 0x4B35FCu);
    ctx->pc = 0x4B35F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B35F4u;
    // 0x4b35f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B30C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B30C0u, 0x4B35F4u, 0x4B35FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B35FCu;
label_4b35fc:
    // 0x4b35fc: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4B35FCu;
    {
        const bool branch_taken_0x4b35fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B3600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B35FCu;
        // 0x4b3600: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b35fc) {
            ctx->pc = 0x4B3694u;
            goto label_4b3694;
        }
    }
    ctx->pc = 0x4B3604u;
    // 0x4b3604: 0xc15499e  jal         func_552678
    ctx->pc = 0x4B3604u;
    SET_GPR_U32(ctx, 31, 0x4B360Cu);
    ctx->pc = 0x552678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552678u, 0x4B3604u, 0x4B360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B360Cu;
label_4b360c:
    // 0x4b360c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B360Cu;
    {
        const bool branch_taken_0x4b360c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b360c) {
            ctx->pc = 0x4B361Cu;
            goto label_4b361c;
        }
    }
    ctx->pc = 0x4B3614u;
    // 0x4b3614: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4B3614u;
    {
        const bool branch_taken_0x4b3614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3614u;
        // 0x4b3618: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3614) {
            ctx->pc = 0x4B3698u;
            goto label_4b3698;
        }
    }
    ctx->pc = 0x4B361Cu;
label_4b361c:
    // 0x4b361c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x4B361Cu;
    SET_GPR_U32(ctx, 31, 0x4B3624u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x4B361Cu, 0x4B3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3624u;
label_4b3624:
    // 0x4b3624: 0x54510017  bnel        $v0, $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4B3624u;
    {
        const bool branch_taken_0x4b3624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4b3624) {
            ctx->pc = 0x4B3628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3624u;
            // 0x4b3628: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3684u;
            goto label_4b3684;
        }
    }
    ctx->pc = 0x4B362Cu;
    // 0x4b362c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b362cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b3630: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4b3630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4b3634: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x4b3634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4b3638: 0x54430017  bnel        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4B3638u;
    {
        const bool branch_taken_0x4b3638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4b3638) {
            ctx->pc = 0x4B363Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3638u;
            // 0x4b363c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3698u;
            goto label_4b3698;
        }
    }
    ctx->pc = 0x4B3640u;
    // 0x4b3640: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b3640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b3644: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4b3644u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b3648: 0x3c013d91  lui         $at, 0x3D91
    ctx->pc = 0x4b3648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15761 << 16));
    // 0x4b364c: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4b364cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4b3650: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b3650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b3654: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x4b3654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b3658: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4b3658u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b365c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b365cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b3660: 0x0  nop
    ctx->pc = 0x4b3660u;
    // NOP
    // 0x4b3664: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4B3664u;
    {
        const bool branch_taken_0x4b3664 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3664u;
        // 0x4b3668: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b3664) {
            ctx->pc = 0x4B369Cu;
            goto label_4b369c;
        }
    }
    ctx->pc = 0x4B366Cu;
    // 0x4b366c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x4b366cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x4b3670: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4b3670u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b3674: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b3674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b3678: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4b3678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4b367c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B367Cu;
    {
        const bool branch_taken_0x4b367c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B367Cu;
        // 0x4b3680: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b367c) {
            ctx->pc = 0x4B3698u;
            goto label_4b3698;
        }
    }
    ctx->pc = 0x4B3684u;
label_4b3684:
    // 0x4b3684: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4b3684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4b3688: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4b3688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4b368c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4B368Cu;
    {
        const bool branch_taken_0x4b368c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B3690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B368Cu;
        // 0x4b3690: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b368c) {
            ctx->pc = 0x4B3698u;
            goto label_4b3698;
        }
    }
    ctx->pc = 0x4B3694u;
label_4b3694:
    // 0x4b3694: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x4b3694u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4b3698:
    // 0x4b3698: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4b3698u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b369c:
    // 0x4b369c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b369cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b36a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b36a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b36a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b36a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b36a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b36a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b36ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4B36ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B36ACu;
        // 0x4b36b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B36ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B36B4u;
    // 0x4b36b4: 0x0  nop
    ctx->pc = 0x4b36b4u;
    // NOP
}
