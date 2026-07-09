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

// Function: FUN_00215488
// Address: 0x215488 - 0x2155b0
void FUN_00215488_0x215488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00215488_0x215488");
#endif

    switch (ctx->pc) {
        case 0x2154bcu: goto label_2154bc;
        case 0x2154e4u: goto label_2154e4;
        case 0x21552cu: goto label_21552c;
        case 0x215580u: goto label_215580;
        case 0x215590u: goto label_215590;
        default: break;
    }

    ctx->pc = 0x215488u;

    // 0x215488: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x215488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21548c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21548cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x215490: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x215490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x215494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x215494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215498: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x215498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21549c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21549cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2154a0: 0x3c044147  lui         $a0, 0x4147
    ctx->pc = 0x2154a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16711 << 16));
    // 0x2154a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2154a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2154a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2154a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2154ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2154acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2154b0: 0x34845354  ori         $a0, $a0, 0x5354
    ctx->pc = 0x2154b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21332);
    // 0x2154b4: 0xc08540c  jal         func_215030
    ctx->pc = 0x2154B4u;
    SET_GPR_U32(ctx, 31, 0x2154BCu);
    ctx->pc = 0x2154B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2154B4u;
    // 0x2154b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215030u, 0x2154B4u, 0x2154BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2154BCu;
label_2154bc:
    // 0x2154bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2154bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2154c0: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2154C0u;
    {
        const bool branch_taken_0x2154c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2154C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2154C0u;
        // 0x2154c4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2154c0) {
            ctx->pc = 0x21555Cu;
            goto label_21555c;
        }
    }
    ctx->pc = 0x2154C8u;
    // 0x2154c8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2154c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2154cc: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x2154ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x2154d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2154d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2154d4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2154d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2154d8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2154d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2154dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2154DCu;
    SET_GPR_U32(ctx, 31, 0x2154E4u);
    ctx->pc = 0x2154E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2154DCu;
    // 0x2154e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2154DCu, 0x2154E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2154E4u;
label_2154e4:
    // 0x2154e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2154e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2154e8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2154E8u;
    {
        const bool branch_taken_0x2154e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2154ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2154E8u;
        // 0x2154ec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2154e8) {
            ctx->pc = 0x21550Cu;
            goto label_21550c;
        }
    }
    ctx->pc = 0x2154F0u;
    // 0x2154f0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2154f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2154f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2154F4u;
    {
        const bool branch_taken_0x2154f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2154F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2154F4u;
        // 0x2154f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2154f4) {
            ctx->pc = 0x21550Cu;
            goto label_21550c;
        }
    }
    ctx->pc = 0x2154FCu;
    // 0x2154fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2154FCu;
    {
        const bool branch_taken_0x2154fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2154FCu;
        // 0x215500: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2154fc) {
            ctx->pc = 0x21550Cu;
            goto label_21550c;
        }
    }
    ctx->pc = 0x215504u;
    // 0x215504: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215504u;
    {
        const bool branch_taken_0x215504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x215504) {
            ctx->pc = 0x215508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215504u;
            // 0x215508: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215514u;
            goto label_215514;
        }
    }
    ctx->pc = 0x21550Cu;
label_21550c:
    // 0x21550c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21550cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215510: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x215510u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_215514:
    // 0x215514: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x215514u;
    {
        const bool branch_taken_0x215514 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215514u;
        // 0x215518: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215514) {
            ctx->pc = 0x21555Cu;
            goto label_21555c;
        }
    }
    ctx->pc = 0x21551Cu;
    // 0x21551c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x21551cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215520: 0x24a5a538  addiu       $a1, $a1, -0x5AC8
    ctx->pc = 0x215520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944056));
    // 0x215524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215524u;
    SET_GPR_U32(ctx, 31, 0x21552Cu);
    ctx->pc = 0x215528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215524u;
    // 0x215528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215524u, 0x21552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21552Cu;
label_21552c:
    // 0x21552c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21552cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215530: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215530u;
    {
        const bool branch_taken_0x215530 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x215534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215530u;
        // 0x215534: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215530) {
            ctx->pc = 0x215554u;
            goto label_215554;
        }
    }
    ctx->pc = 0x215538u;
    // 0x215538: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x215538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21553c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21553Cu;
    {
        const bool branch_taken_0x21553c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21553Cu;
        // 0x215540: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21553c) {
            ctx->pc = 0x215554u;
            goto label_215554;
        }
    }
    ctx->pc = 0x215544u;
    // 0x215544: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215544u;
    {
        const bool branch_taken_0x215544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215544u;
        // 0x215548: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215544) {
            ctx->pc = 0x215554u;
            goto label_215554;
        }
    }
    ctx->pc = 0x21554Cu;
    // 0x21554c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21554Cu;
    {
        const bool branch_taken_0x21554c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x21554c) {
            ctx->pc = 0x215550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21554Cu;
            // 0x215550: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21555Cu;
            goto label_21555c;
        }
    }
    ctx->pc = 0x215554u;
label_215554:
    // 0x215554: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x215554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215558: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x215558u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_21555c:
    // 0x21555c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21555cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x215560: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x215560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215564: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x215564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x215568: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x215568u;
    {
        const bool branch_taken_0x215568 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x21556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215568u;
        // 0x21556c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215568) {
            ctx->pc = 0x215594u;
            goto label_215594;
        }
    }
    ctx->pc = 0x215570u;
    // 0x215570: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215570u;
    {
        const bool branch_taken_0x215570 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x215570) {
            ctx->pc = 0x215588u;
            goto label_215588;
        }
    }
    ctx->pc = 0x215578u;
    // 0x215578: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215578u;
    SET_GPR_U32(ctx, 31, 0x215580u);
    ctx->pc = 0x21557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215578u;
    // 0x21557c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215578u, 0x215580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215580u;
label_215580:
    // 0x215580: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x215580u;
    {
        const bool branch_taken_0x215580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215580u;
        // 0x215584: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215580) {
            ctx->pc = 0x215590u;
            goto label_215590;
        }
    }
    ctx->pc = 0x215588u;
label_215588:
    // 0x215588: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215588u;
    SET_GPR_U32(ctx, 31, 0x215590u);
    ctx->pc = 0x21558Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215588u;
    // 0x21558c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215588u, 0x215590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215590u;
label_215590:
    // 0x215590: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_215594:
    // 0x215594: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x215594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215598: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x215598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21559c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21559cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2155a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2155a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2155a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2155a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2155a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2155A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2155ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2155A8u;
        // 0x2155ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2155A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2155B0u;
}
