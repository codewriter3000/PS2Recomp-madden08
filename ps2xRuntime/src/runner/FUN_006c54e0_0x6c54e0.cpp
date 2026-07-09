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

// Function: FUN_006c54e0
// Address: 0x6c54e0 - 0x6c55d0
void FUN_006c54e0_0x6c54e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c54e0_0x6c54e0");
#endif

    switch (ctx->pc) {
        case 0x6c54f8u: goto label_6c54f8;
        case 0x6c5504u: goto label_6c5504;
        case 0x6c5524u: goto label_6c5524;
        case 0x6c5544u: goto label_6c5544;
        case 0x6c5554u: goto label_6c5554;
        case 0x6c557cu: goto label_6c557c;
        case 0x6c5594u: goto label_6c5594;
        case 0x6c55a4u: goto label_6c55a4;
        default: break;
    }

    ctx->pc = 0x6c54e0u;

    // 0x6c54e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6c54e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6c54e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6c54e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6c54e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6c54e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6c54ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c54ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c54f0: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x6C54F0u;
    SET_GPR_U32(ctx, 31, 0x6C54F8u);
    ctx->pc = 0x6C54F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C54F0u;
    // 0x6c54f4: 0x241103ff  addiu       $s1, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x6C54F0u, 0x6C54F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C54F8u;
label_6c54f8:
    // 0x6c54f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c54f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c54fc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6C54FCu;
    SET_GPR_U32(ctx, 31, 0x6C5504u);
    ctx->pc = 0x6C5500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C54FCu;
    // 0x6c5500: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6C54FCu, 0x6C5504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5504u;
label_6c5504:
    // 0x6c5504: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6C5504u;
    {
        const bool branch_taken_0x6c5504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c5504) {
            ctx->pc = 0x6C558Cu;
            goto label_6c558c;
        }
    }
    ctx->pc = 0x6C550Cu;
    // 0x6c550c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c550cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c5510: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c5510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c5514: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6C5514u;
    {
        const bool branch_taken_0x6c5514 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c5514) {
            ctx->pc = 0x6C558Cu;
            goto label_6c558c;
        }
    }
    ctx->pc = 0x6C551Cu;
    // 0x6c551c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6C551Cu;
    SET_GPR_U32(ctx, 31, 0x6C5524u);
    ctx->pc = 0x6C5520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C551Cu;
    // 0x6c5520: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6C551Cu, 0x6C5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5524u;
label_6c5524:
    // 0x6c5524: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c5524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5528: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6c5528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6c552c: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C552Cu;
    {
        const bool branch_taken_0x6c552c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c552c) {
            ctx->pc = 0x6C5530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C552Cu;
            // 0x6c5530: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C555Cu;
            goto label_6c555c;
        }
    }
    ctx->pc = 0x6C5534u;
    // 0x6c5534: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C5534u;
    {
        const bool branch_taken_0x6c5534 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c5534) {
            ctx->pc = 0x6C554Cu;
            goto label_6c554c;
        }
    }
    ctx->pc = 0x6C553Cu;
    // 0x6c553c: 0xc126888  jal         func_49A220
    ctx->pc = 0x6C553Cu;
    SET_GPR_U32(ctx, 31, 0x6C5544u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6C553Cu, 0x6C5544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5544u;
label_6c5544:
    // 0x6c5544: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C5544u;
    {
        const bool branch_taken_0x6c5544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5544u;
        // 0x6c5548: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5544) {
            ctx->pc = 0x6C5558u;
            goto label_6c5558;
        }
    }
    ctx->pc = 0x6C554Cu;
label_6c554c:
    // 0x6c554c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6C554Cu;
    SET_GPR_U32(ctx, 31, 0x6C5554u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6C554Cu, 0x6C5554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5554u;
label_6c5554:
    // 0x6c5554: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c5554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c5558:
    // 0x6c5558: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c5558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6c555c:
    // 0x6c555c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c555cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c5560: 0x2442c9a8  addiu       $v0, $v0, -0x3658
    ctx->pc = 0x6c5560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953384));
    // 0x6c5564: 0x24a56570  addiu       $a1, $a1, 0x6570
    ctx->pc = 0x6c5564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25968));
    // 0x6c5568: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c5568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c556c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x6c556cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c5570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c5570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C5574u;
    SET_GPR_U32(ctx, 31, 0x6C557Cu);
    ctx->pc = 0x6C5578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5574u;
    // 0x6c5578: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C5574u, 0x6C557Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C557Cu;
label_6c557c:
    // 0x6c557c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c557cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5580: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x6c5580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x6c5584: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6C5584u;
    {
        const bool branch_taken_0x6c5584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5584u;
        // 0x6c5588: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5584) {
            ctx->pc = 0x6C55BCu;
            goto label_6c55bc;
        }
    }
    ctx->pc = 0x6C558Cu;
label_6c558c:
    // 0x6c558c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6C558Cu;
    SET_GPR_U32(ctx, 31, 0x6C5594u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6C558Cu, 0x6C5594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5594u;
label_6c5594:
    // 0x6c5594: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C5594u;
    {
        const bool branch_taken_0x6c5594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5594u;
        // 0x6c5598: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5594) {
            ctx->pc = 0x6C55B8u;
            goto label_6c55b8;
        }
    }
    ctx->pc = 0x6C559Cu;
    // 0x6c559c: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x6C559Cu;
    SET_GPR_U32(ctx, 31, 0x6C55A4u);
    ctx->pc = 0x6C55A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C559Cu;
    // 0x6c55a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x6C559Cu, 0x6C55A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C55A4u;
label_6c55a4:
    // 0x6c55a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c55a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c55a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c55a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c55ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c55acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c55b0: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C55B0u;
    {
        const bool branch_taken_0x6c55b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6C55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C55B0u;
        // 0x6c55b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c55b0) {
            ctx->pc = 0x6C55C0u;
            goto label_6c55c0;
        }
    }
    ctx->pc = 0x6C55B8u;
label_6c55b8:
    // 0x6c55b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c55b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6c55bc:
    // 0x6c55bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6c55bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6c55c0:
    // 0x6c55c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6c55c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c55c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c55c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c55c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C55C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C55CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C55C8u;
        // 0x6c55cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C55C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C55D0u;
}
