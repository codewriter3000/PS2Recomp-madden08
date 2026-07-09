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

// Function: FUN_006844d0
// Address: 0x6844d0 - 0x6845e8
void FUN_006844d0_0x6844d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006844d0_0x6844d0");
#endif

    switch (ctx->pc) {
        case 0x684548u: goto label_684548;
        case 0x684588u: goto label_684588;
        case 0x6845c4u: goto label_6845c4;
        default: break;
    }

    ctx->pc = 0x6844d0u;

    // 0x6844d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6844d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6844d4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6844d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6844d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6844d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6844dc: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x6844dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6844e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6844e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6844e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6844e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6844e8: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6844E8u;
    {
        const bool branch_taken_0x6844e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6844ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6844E8u;
        // 0x6844ec: 0x340affff  ori         $t2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6844e8) {
            ctx->pc = 0x684550u;
            goto label_684550;
        }
    }
    ctx->pc = 0x6844F0u;
    // 0x6844f0: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x6844f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6844f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6844F4u;
    {
        const bool branch_taken_0x6844f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6844f4) {
            ctx->pc = 0x6844F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6844F4u;
            // 0x6844f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68450Cu;
            goto label_68450c;
        }
    }
    ctx->pc = 0x6844FCu;
    // 0x6844fc: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6844FCu;
    {
        const bool branch_taken_0x6844fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x684500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6844FCu;
        // 0x684500: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6844fc) {
            ctx->pc = 0x68451Cu;
            goto label_68451c;
        }
    }
    ctx->pc = 0x684504u;
    // 0x684504: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x684504u;
    {
        const bool branch_taken_0x684504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x684504) {
            ctx->pc = 0x6845C8u;
            goto label_6845c8;
        }
    }
    ctx->pc = 0x68450Cu;
label_68450c:
    // 0x68450c: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x68450Cu;
    {
        const bool branch_taken_0x68450c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x684510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68450Cu;
        // 0x684510: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68450c) {
            ctx->pc = 0x684590u;
            goto label_684590;
        }
    }
    ctx->pc = 0x684514u;
    // 0x684514: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x684514u;
    {
        const bool branch_taken_0x684514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x684514) {
            ctx->pc = 0x6845C8u;
            goto label_6845c8;
        }
    }
    ctx->pc = 0x68451Cu;
label_68451c:
    // 0x68451c: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x68451cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x684520: 0x2442b100  addiu       $v0, $v0, -0x4F00
    ctx->pc = 0x684520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947072));
    // 0x684524: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x684524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x684528: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x684528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68452c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x68452cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x684530: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x684530u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x684534: 0x10e30024  beq         $a3, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x684534u;
    {
        const bool branch_taken_0x684534 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x684538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684534u;
        // 0x684538: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684534) {
            ctx->pc = 0x6845C8u;
            goto label_6845c8;
        }
    }
    ctx->pc = 0x68453Cu;
    // 0x68453c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x68453cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684540: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x684540u;
    SET_GPR_U32(ctx, 31, 0x684548u);
    ctx->pc = 0x684544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684540u;
    // 0x684544: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x684540u, 0x684548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684548u;
label_684548:
    // 0x684548: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x684548u;
    {
        const bool branch_taken_0x684548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684548u;
        // 0x68454c: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684548) {
            ctx->pc = 0x6845C8u;
            goto label_6845c8;
        }
    }
    ctx->pc = 0x684550u;
label_684550:
    // 0x684550: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x684550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x684554: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x684554u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x684558: 0x2442b2b0  addiu       $v0, $v0, -0x4D50
    ctx->pc = 0x684558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947504));
    // 0x68455c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x68455cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x684560: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x684560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x684564: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x684564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x684568: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x684568u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x68456c: 0x10e30016  beq         $a3, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x68456Cu;
    {
        const bool branch_taken_0x68456c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x684570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68456Cu;
        // 0x684570: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68456c) {
            ctx->pc = 0x6845C8u;
            goto label_6845c8;
        }
    }
    ctx->pc = 0x684574u;
    // 0x684574: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x684574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x684578: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x684578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68457c: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x68457cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x684580: 0xc190114  jal         func_640450
    ctx->pc = 0x684580u;
    SET_GPR_U32(ctx, 31, 0x684588u);
    ctx->pc = 0x684584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684580u;
    // 0x684584: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640450u, 0x684580u, 0x684588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684588u;
label_684588:
    // 0x684588: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x684588u;
    {
        const bool branch_taken_0x684588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684588u;
        // 0x68458c: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684588) {
            ctx->pc = 0x6845C8u;
            goto label_6845c8;
        }
    }
    ctx->pc = 0x684590u;
label_684590:
    // 0x684590: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x684590u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x684594: 0x2442b460  addiu       $v0, $v0, -0x4BA0
    ctx->pc = 0x684594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947936));
    // 0x684598: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x684598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x68459c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x68459cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6845a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6845a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6845a4: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x6845a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6845a8: 0x10e30007  beq         $a3, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6845A8u;
    {
        const bool branch_taken_0x6845a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x6845ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6845A8u;
        // 0x6845ac: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6845a8) {
            ctx->pc = 0x6845C8u;
            goto label_6845c8;
        }
    }
    ctx->pc = 0x6845B0u;
    // 0x6845b0: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x6845b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x6845b4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x6845b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6845b8: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x6845b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x6845bc: 0xc1901aa  jal         func_6406A8
    ctx->pc = 0x6845BCu;
    SET_GPR_U32(ctx, 31, 0x6845C4u);
    ctx->pc = 0x6845C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6845BCu;
    // 0x6845c0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6406A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6406A8u, 0x6845BCu, 0x6845C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6845C4u;
label_6845c4:
    // 0x6845c4: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x6845c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6845c8:
    // 0x6845c8: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6845C8u;
    {
        const bool branch_taken_0x6845c8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x6845CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6845C8u;
        // 0x6845cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6845c8) {
            ctx->pc = 0x6845D8u;
            goto label_6845d8;
        }
    }
    ctx->pc = 0x6845D0u;
    // 0x6845d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6845d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6845d4: 0xa382ad76  sb          $v0, -0x528A($gp)
    ctx->pc = 0x6845d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946166), (uint8_t)GPR_U32(ctx, 2));
label_6845d8:
    // 0x6845d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6845d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6845dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6845dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6845e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6845E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6845E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6845E0u;
        // 0x6845e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6845E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6845E8u;
}
