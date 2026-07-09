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

// Function: sub_001A8460
// Address: 0x1a8460 - 0x1a8680
void sub_001A8460_0x1a8460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8460_0x1a8460");
#endif

    switch (ctx->pc) {
        case 0x1a84b4u: goto label_1a84b4;
        case 0x1a84dcu: goto label_1a84dc;
        case 0x1a8500u: goto label_1a8500;
        case 0x1a8520u: goto label_1a8520;
        case 0x1a8534u: goto label_1a8534;
        case 0x1a8570u: goto label_1a8570;
        case 0x1a85ecu: goto label_1a85ec;
        case 0x1a8604u: goto label_1a8604;
        case 0x1a862cu: goto label_1a862c;
        default: break;
    }

    ctx->pc = 0x1a8460u;

    // 0x1a8460: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1a8460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1a8464: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1a8464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1a8468: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1a8468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1a846c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x1a846cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a8470: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1a8470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1a8474: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a8474u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8478: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1a8478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1a847c: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x1a847cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a8480: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1a8480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1a8484: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1a8484u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8488: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1a8488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1a848c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1a848cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8490: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1a8490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1a8494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a8494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8498: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1a8498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1a849c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1a849cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a84a0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1a84a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1a84a4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a84a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a84a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a84ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1A84ACu;
    SET_GPR_U32(ctx, 31, 0x1A84B4u);
    ctx->pc = 0x1A84B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A84ACu;
    // 0x1a84b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1A84ACu, 0x1A84B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A84B4u;
label_1a84b4:
    // 0x1a84b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a84b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a84b8: 0xa7a00030  sh          $zero, 0x30($sp)
    ctx->pc = 0x1a84b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a84bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a84bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a84c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a84c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a84c4: 0x16430006  bne         $s2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A84C4u;
    {
        const bool branch_taken_0x1a84c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A84C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A84C4u;
        // 0x1a84c8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a84c4) {
            ctx->pc = 0x1A84E0u;
            goto label_1a84e0;
        }
    }
    ctx->pc = 0x1A84CCu;
    // 0x1a84cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a84ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84d0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a84d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a84d4: 0xc076be2  jal         func_1DAF88
    ctx->pc = 0x1A84D4u;
    SET_GPR_U32(ctx, 31, 0x1A84DCu);
    ctx->pc = 0x1A84D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A84D4u;
    // 0x1a84d8: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAF88u, 0x1A84D4u, 0x1A84DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A84DCu;
label_1a84dc:
    // 0x1a84dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a84dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a84e0:
    // 0x1a84e0: 0x1600005a  bnez        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1A84E0u;
    {
        const bool branch_taken_0x1a84e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A84E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A84E0u;
        // 0x1a84e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a84e0) {
            ctx->pc = 0x1A864Cu;
            goto label_1a864c;
        }
    }
    ctx->pc = 0x1A84E8u;
    // 0x1a84e8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a84e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a84ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a84ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84f0: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1a84f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1a84f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a84f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a84f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A84F8u;
    SET_GPR_U32(ctx, 31, 0x1A8500u);
    ctx->pc = 0x1A84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A84F8u;
    // 0x1a84fc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A84F8u, 0x1A8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8500u;
label_1a8500:
    // 0x1a8500: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8504: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A8504u;
    {
        const bool branch_taken_0x1a8504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8504) {
            ctx->pc = 0x1A85A8u;
            goto label_1a85a8;
        }
    }
    ctx->pc = 0x1A850Cu;
    // 0x1a850c: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1a850cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1a8510: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1a8510u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8514: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1a8514u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a8518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a851c: 0x0  nop
    ctx->pc = 0x1a851cu;
    // NOP
label_1a8520:
    // 0x1a8520: 0x26c5b6d0  addiu       $a1, $s6, -0x4930
    ctx->pc = 0x1a8520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948560));
    // 0x1a8524: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a8524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8528: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1a8528u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1a852c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A852Cu;
    SET_GPR_U32(ctx, 31, 0x1A8534u);
    ctx->pc = 0x1A8530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A852Cu;
    // 0x1a8530: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A852Cu, 0x1A8534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8534u;
label_1a8534:
    // 0x1a8534: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8538: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A8538u;
    {
        const bool branch_taken_0x1a8538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8538) {
            ctx->pc = 0x1A85A8u;
            goto label_1a85a8;
        }
    }
    ctx->pc = 0x1A8540u;
    // 0x1a8540: 0x16550014  bne         $s2, $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A8540u;
    {
        const bool branch_taken_0x1a8540 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x1A8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8540u;
        // 0x1a8544: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8540) {
            ctx->pc = 0x1A8594u;
            goto label_1a8594;
        }
    }
    ctx->pc = 0x1A8548u;
    // 0x1a8548: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x1a8548u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a854c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a854cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8550: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1a8550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a8554: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A8554u;
    {
        const bool branch_taken_0x1a8554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8554u;
        // 0x1a8558: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8554) {
            ctx->pc = 0x1A8594u;
            goto label_1a8594;
        }
    }
    ctx->pc = 0x1A855Cu;
    // 0x1a855c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1a855cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8560: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x1a8560u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a8564: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A8564u;
    {
        const bool branch_taken_0x1a8564 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a8564) {
            ctx->pc = 0x1A8568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8564u;
            // 0x1a8568: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8594u;
            goto label_1a8594;
        }
    }
    ctx->pc = 0x1A856Cu;
    // 0x1a856c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a856cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1a8570:
    // 0x1a8570: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a8570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a8574: 0x86182b  sltu        $v1, $a0, $a2
    ctx->pc = 0x1a8574u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1a8578: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A8578u;
    {
        const bool branch_taken_0x1a8578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8578u;
        // 0x1a857c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8578) {
            ctx->pc = 0x1A8594u;
            goto label_1a8594;
        }
    }
    ctx->pc = 0x1A8580u;
    // 0x1a8580: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1a8580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1a8584: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a8584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8588: 0x14a3fff9  bne         $a1, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A8588u;
    {
        const bool branch_taken_0x1a8588 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8588u;
        // 0x1a858c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8588) {
            ctx->pc = 0x1A8570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8570;
        }
    }
    ctx->pc = 0x1A8590u;
    // 0x1a8590: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a8590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a8594:
    // 0x1a8594: 0x14e00002  bnez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A8594u;
    {
        const bool branch_taken_0x1a8594 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8594u;
        // 0x1a8598: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8594) {
            ctx->pc = 0x1A85A0u;
            goto label_1a85a0;
        }
    }
    ctx->pc = 0x1A859Cu;
    // 0x1a859c: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x1a859cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_1a85a0:
    // 0x1a85a0: 0x5200ffdf  beql        $s0, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1A85A0u;
    {
        const bool branch_taken_0x1a85a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a85a0) {
            ctx->pc = 0x1A85A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A85A0u;
            // 0x1a85a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8520;
        }
    }
    ctx->pc = 0x1A85A8u;
label_1a85a8:
    // 0x1a85a8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A85A8u;
    {
        const bool branch_taken_0x1a85a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A85ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85A8u;
        // 0x1a85ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85a8) {
            ctx->pc = 0x1A85CCu;
            goto label_1a85cc;
        }
    }
    ctx->pc = 0x1A85B0u;
    // 0x1a85b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a85b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a85b4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A85B4u;
    {
        const bool branch_taken_0x1a85b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A85B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85B4u;
        // 0x1a85b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85b4) {
            ctx->pc = 0x1A85CCu;
            goto label_1a85cc;
        }
    }
    ctx->pc = 0x1A85BCu;
    // 0x1a85bc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A85BCu;
    {
        const bool branch_taken_0x1a85bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A85C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85BCu;
        // 0x1a85c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85bc) {
            ctx->pc = 0x1A85CCu;
            goto label_1a85cc;
        }
    }
    ctx->pc = 0x1A85C4u;
    // 0x1a85c4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A85C4u;
    {
        const bool branch_taken_0x1a85c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A85C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85C4u;
        // 0x1a85c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85c4) {
            ctx->pc = 0x1A85D4u;
            goto label_1a85d4;
        }
    }
    ctx->pc = 0x1A85CCu;
label_1a85cc:
    // 0x1a85cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a85ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a85d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a85d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a85d4:
    // 0x1a85d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A85D4u;
    {
        const bool branch_taken_0x1a85d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A85D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85D4u;
        // 0x1a85d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85d4) {
            ctx->pc = 0x1A85F4u;
            goto label_1a85f4;
        }
    }
    ctx->pc = 0x1A85DCu;
    // 0x1a85dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A85DCu;
    {
        const bool branch_taken_0x1a85dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85DCu;
        // 0x1a85e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85dc) {
            ctx->pc = 0x1A8604u;
            goto label_1a8604;
        }
    }
    ctx->pc = 0x1A85E4u;
    // 0x1a85e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A85E4u;
    SET_GPR_U32(ctx, 31, 0x1A85ECu);
    ctx->pc = 0x1A85E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A85E4u;
    // 0x1a85e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A85E4u, 0x1A85ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A85ECu;
label_1a85ec:
    // 0x1a85ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A85ECu;
    {
        const bool branch_taken_0x1a85ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A85F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A85ECu;
        // 0x1a85f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a85ec) {
            ctx->pc = 0x1A8604u;
            goto label_1a8604;
        }
    }
    ctx->pc = 0x1A85F4u;
label_1a85f4:
    // 0x1a85f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A85F4u;
    {
        const bool branch_taken_0x1a85f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a85f4) {
            ctx->pc = 0x1A8604u;
            goto label_1a8604;
        }
    }
    ctx->pc = 0x1A85FCu;
    // 0x1a85fc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A85FCu;
    SET_GPR_U32(ctx, 31, 0x1A8604u);
    ctx->pc = 0x1A8600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A85FCu;
    // 0x1a8600: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A85FCu, 0x1A8604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8604u;
label_1a8604:
    // 0x1a8604: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A8604u;
    {
        const bool branch_taken_0x1a8604 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8604u;
        // 0x1a8608: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8604) {
            ctx->pc = 0x1A864Cu;
            goto label_1a864c;
        }
    }
    ctx->pc = 0x1A860Cu;
    // 0x1a860c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a860cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8610: 0x16e2000b  bne         $s7, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A8610u;
    {
        const bool branch_taken_0x1a8610 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A8614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8610u;
        // 0x1a8614: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8610) {
            ctx->pc = 0x1A8640u;
            goto label_1a8640;
        }
    }
    ctx->pc = 0x1A8618u;
    // 0x1a8618: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1a8618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a861c: 0x24a5b700  addiu       $a1, $a1, -0x4900
    ctx->pc = 0x1a861cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948608));
    // 0x1a8620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8624: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A8624u;
    SET_GPR_U32(ctx, 31, 0x1A862Cu);
    ctx->pc = 0x1A8628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8624u;
    // 0x1a8628: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A8624u, 0x1A862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A862Cu;
label_1a862c:
    // 0x1a862c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a862cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8630: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A8630u;
    {
        const bool branch_taken_0x1a8630 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A8634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8630u;
        // 0x1a8634: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8630) {
            ctx->pc = 0x1A864Cu;
            goto label_1a864c;
        }
    }
    ctx->pc = 0x1A8638u;
    // 0x1a8638: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a8638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a863c: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x1a863cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_1a8640:
    // 0x1a8640: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A8640u;
    {
        const bool branch_taken_0x1a8640 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8640) {
            ctx->pc = 0x1A8644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A8640u;
            // 0x1a8644: 0xafd40000  sw          $s4, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A8648u;
            goto label_1a8648;
        }
    }
    ctx->pc = 0x1A8648u;
label_1a8648:
    // 0x1a8648: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a8648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a864c:
    // 0x1a864c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1a864cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a8650: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1a8650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a8654: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1a8654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a8658: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1a8658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a865c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1a865cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a8660: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1a8660u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a8664: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1a8664u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a8668: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1a8668u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a866c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1a866cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8670: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a8670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8674: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8674u;
        // 0x1a8678: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A867Cu;
    // 0x1a867c: 0x0  nop
    ctx->pc = 0x1a867cu;
    // NOP
}
