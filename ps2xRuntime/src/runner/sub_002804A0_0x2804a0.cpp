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

// Function: sub_002804A0
// Address: 0x2804a0 - 0x280940
void sub_002804A0_0x2804a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002804A0_0x2804a0");
#endif

    switch (ctx->pc) {
        case 0x280500u: goto label_280500;
        case 0x280510u: goto label_280510;
        case 0x280528u: goto label_280528;
        case 0x28058cu: goto label_28058c;
        case 0x2805a4u: goto label_2805a4;
        case 0x2805c8u: goto label_2805c8;
        case 0x2805f0u: goto label_2805f0;
        case 0x280678u: goto label_280678;
        case 0x28071cu: goto label_28071c;
        case 0x280734u: goto label_280734;
        case 0x280758u: goto label_280758;
        case 0x28077cu: goto label_28077c;
        case 0x2807d8u: goto label_2807d8;
        case 0x28080cu: goto label_28080c;
        case 0x280830u: goto label_280830;
        case 0x280848u: goto label_280848;
        case 0x28087cu: goto label_28087c;
        case 0x28089cu: goto label_28089c;
        case 0x2808b4u: goto label_2808b4;
        case 0x2808d8u: goto label_2808d8;
        default: break;
    }

    ctx->pc = 0x2804a0u;

    // 0x2804a0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2804a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2804a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2804a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2804a8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x2804a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x2804ac: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2804acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2804b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2804b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2804b4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2804b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2804b8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x2804b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x2804bc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2804bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2804c0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x2804c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x2804c4: 0x24a52d50  addiu       $a1, $a1, 0x2D50
    ctx->pc = 0x2804c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11600));
    // 0x2804c8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x2804c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x2804cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2804ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2804d0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x2804d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x2804d4: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x2804d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2804d8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x2804d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x2804dc: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x2804dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x2804e0: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x2804e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x2804e4: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2804e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2804e8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2804e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2804ec: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2804ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2804f0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2804f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2804f4: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x2804f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x2804f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2804F8u;
    SET_GPR_U32(ctx, 31, 0x280500u);
    ctx->pc = 0x2804FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2804F8u;
    // 0x2804fc: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2804F8u, 0x280500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280500u;
label_280500:
    // 0x280500: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x280500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280504: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x280504u;
    {
        const bool branch_taken_0x280504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x280508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280504u;
        // 0x280508: 0x3c130016  lui         $s3, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280504) {
            ctx->pc = 0x280548u;
            goto label_280548;
        }
    }
    ctx->pc = 0x28050Cu;
    // 0x28050c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x28050cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_280510:
    // 0x280510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280514: 0x26652da0  addiu       $a1, $s3, 0x2DA0
    ctx->pc = 0x280514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 11680));
    // 0x280518: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x280518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28051c: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x28051cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x280520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280520u;
    SET_GPR_U32(ctx, 31, 0x280528u);
    ctx->pc = 0x280524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280520u;
    // 0x280524: 0x27a80054  addiu       $t0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280520u, 0x280528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280528u;
label_280528:
    // 0x280528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x280528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28052c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28052Cu;
    {
        const bool branch_taken_0x28052c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x280530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28052Cu;
        // 0x280530: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28052c) {
            ctx->pc = 0x280548u;
            goto label_280548;
        }
    }
    ctx->pc = 0x280534u;
    // 0x280534: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x280534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x280538: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x280538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28053c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x28053cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x280540: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x280540u;
    {
        const bool branch_taken_0x280540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280540u;
        // 0x280544: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280540) {
            ctx->pc = 0x280510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280510;
        }
    }
    ctx->pc = 0x280548u;
label_280548:
    // 0x280548: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x280548u;
    {
        const bool branch_taken_0x280548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x28054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280548u;
        // 0x28054c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280548) {
            ctx->pc = 0x28056Cu;
            goto label_28056c;
        }
    }
    ctx->pc = 0x280550u;
    // 0x280550: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x280550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x280554: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x280554u;
    {
        const bool branch_taken_0x280554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x280558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280554u;
        // 0x280558: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280554) {
            ctx->pc = 0x28056Cu;
            goto label_28056c;
        }
    }
    ctx->pc = 0x28055Cu;
    // 0x28055c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28055Cu;
    {
        const bool branch_taken_0x28055c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x280560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28055Cu;
        // 0x280560: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28055c) {
            ctx->pc = 0x28056Cu;
            goto label_28056c;
        }
    }
    ctx->pc = 0x280564u;
    // 0x280564: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x280564u;
    {
        const bool branch_taken_0x280564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x280568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280564u;
        // 0x280568: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280564) {
            ctx->pc = 0x280574u;
            goto label_280574;
        }
    }
    ctx->pc = 0x28056Cu;
label_28056c:
    // 0x28056c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28056cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x280570: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x280570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_280574:
    // 0x280574: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x280574u;
    {
        const bool branch_taken_0x280574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x280578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280574u;
        // 0x280578: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280574) {
            ctx->pc = 0x280594u;
            goto label_280594;
        }
    }
    ctx->pc = 0x28057Cu;
    // 0x28057c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28057Cu;
    {
        const bool branch_taken_0x28057c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28057Cu;
        // 0x280580: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28057c) {
            ctx->pc = 0x2805A4u;
            goto label_2805a4;
        }
    }
    ctx->pc = 0x280584u;
    // 0x280584: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x280584u;
    SET_GPR_U32(ctx, 31, 0x28058Cu);
    ctx->pc = 0x280588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280584u;
    // 0x280588: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x280584u, 0x28058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28058Cu;
label_28058c:
    // 0x28058c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28058Cu;
    {
        const bool branch_taken_0x28058c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28058Cu;
        // 0x280590: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28058c) {
            ctx->pc = 0x2805A4u;
            goto label_2805a4;
        }
    }
    ctx->pc = 0x280594u;
label_280594:
    // 0x280594: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x280594u;
    {
        const bool branch_taken_0x280594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x280594) {
            ctx->pc = 0x2805A4u;
            goto label_2805a4;
        }
    }
    ctx->pc = 0x28059Cu;
    // 0x28059c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28059Cu;
    SET_GPR_U32(ctx, 31, 0x2805A4u);
    ctx->pc = 0x2805A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28059Cu;
    // 0x2805a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28059Cu, 0x2805A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2805A4u;
label_2805a4:
    // 0x2805a4: 0x160000da  bnez        $s0, . + 4 + (0xDA << 2)
    ctx->pc = 0x2805A4u;
    {
        const bool branch_taken_0x2805a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2805A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2805A4u;
        // 0x2805a8: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2805a4) {
            ctx->pc = 0x280910u;
            goto label_280910;
        }
    }
    ctx->pc = 0x2805ACu;
    // 0x2805ac: 0x9782f3fa  lhu         $v0, -0xC06($gp)
    ctx->pc = 0x2805acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964218)));
    // 0x2805b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2805b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2805b4: 0x104000d4  beqz        $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x2805B4u;
    {
        const bool branch_taken_0x2805b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2805B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2805B4u;
        // 0x2805b8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2805b4) {
            ctx->pc = 0x280908u;
            goto label_280908;
        }
    }
    ctx->pc = 0x2805BCu;
    // 0x2805bc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2805bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2805c0: 0x24571450  addiu       $s7, $v0, 0x1450
    ctx->pc = 0x2805c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 5200));
    // 0x2805c4: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x2805c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_2805c8:
    // 0x2805c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2805c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2805cc: 0x578821  addu        $s1, $v0, $s7
    ctx->pc = 0x2805ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x2805d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2805d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2805d4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2805d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2805d8: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x2805d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2805dc: 0x24452dd0  addiu       $a1, $v0, 0x2DD0
    ctx->pc = 0x2805dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11728));
    // 0x2805e0: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x2805e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2805e4: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x2805e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2805e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2805E8u;
    SET_GPR_U32(ctx, 31, 0x2805F0u);
    ctx->pc = 0x2805ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2805E8u;
    // 0x2805ec: 0x26b40001  addiu       $s4, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2805E8u, 0x2805F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2805F0u;
label_2805f0:
    // 0x2805f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2805f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2805f4: 0x560000c4  bnel        $s0, $zero, . + 4 + (0xC4 << 2)
    ctx->pc = 0x2805F4u;
    {
        const bool branch_taken_0x2805f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2805f4) {
            ctx->pc = 0x2805F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2805F4u;
            // 0x2805f8: 0x3295ffff  andi        $s5, $s4, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 21, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x280908u;
            goto label_280908;
        }
    }
    ctx->pc = 0x2805FCu;
    // 0x2805fc: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x2805fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x280600: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x280600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x280604: 0x146200ba  bne         $v1, $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x280604u;
    {
        const bool branch_taken_0x280604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x280608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280604u;
        // 0x280608: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280604) {
            ctx->pc = 0x2808F0u;
            goto label_2808f0;
        }
    }
    ctx->pc = 0x28060Cu;
    // 0x28060c: 0x24631550  addiu       $v1, $v1, 0x1550
    ctx->pc = 0x28060cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5456));
    // 0x280610: 0x2a31021  addu        $v0, $s5, $v1
    ctx->pc = 0x280610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x280614: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x280614u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x280618: 0x146000b5  bnez        $v1, . + 4 + (0xB5 << 2)
    ctx->pc = 0x280618u;
    {
        const bool branch_taken_0x280618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280618u;
        // 0x28061c: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280618) {
            ctx->pc = 0x2808F0u;
            goto label_2808f0;
        }
    }
    ctx->pc = 0x280620u;
    // 0x280620: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x280620u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x280624: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x280624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x280628: 0x24a517f0  addiu       $a1, $a1, 0x17F0
    ctx->pc = 0x280628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6128));
    // 0x28062c: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x28062cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x280630: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x280630u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280634: 0x244214d0  addiu       $v0, $v0, 0x14D0
    ctx->pc = 0x280634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5328));
    // 0x280638: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x280638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x28063c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x28063cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x280640: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x280640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x280644: 0x24a51770  addiu       $a1, $a1, 0x1770
    ctx->pc = 0x280644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6000));
    // 0x280648: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x280648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28064c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x28064cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x280650: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x280650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x280654: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x280654u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x280658: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x280658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28065c: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x28065cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x280660: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x280660u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x280664: 0x24a52a30  addiu       $a1, $a1, 0x2A30
    ctx->pc = 0x280664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10800));
    // 0x280668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28066c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x28066cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x280670: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280670u;
    SET_GPR_U32(ctx, 31, 0x280678u);
    ctx->pc = 0x280674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280670u;
    // 0x280674: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280670u, 0x280678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280678u;
label_280678:
    // 0x280678: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x280678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28067c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28067Cu;
    {
        const bool branch_taken_0x28067c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x280680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28067Cu;
        // 0x280680: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28067c) {
            ctx->pc = 0x2806A0u;
            goto label_2806a0;
        }
    }
    ctx->pc = 0x280684u;
    // 0x280684: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x280684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x280688: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x280688u;
    {
        const bool branch_taken_0x280688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x28068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280688u;
        // 0x28068c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280688) {
            ctx->pc = 0x2806A0u;
            goto label_2806a0;
        }
    }
    ctx->pc = 0x280690u;
    // 0x280690: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x280690u;
    {
        const bool branch_taken_0x280690 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x280694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280690u;
        // 0x280694: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280690) {
            ctx->pc = 0x2806A0u;
            goto label_2806a0;
        }
    }
    ctx->pc = 0x280698u;
    // 0x280698: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x280698u;
    {
        const bool branch_taken_0x280698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x28069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280698u;
        // 0x28069c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280698) {
            ctx->pc = 0x2806A8u;
            goto label_2806a8;
        }
    }
    ctx->pc = 0x2806A0u;
label_2806a0:
    // 0x2806a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2806a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2806a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2806a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2806a8:
    // 0x2806a8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2806A8u;
    {
        const bool branch_taken_0x2806a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2806a8) {
            ctx->pc = 0x2806C0u;
            goto label_2806c0;
        }
    }
    ctx->pc = 0x2806B0u;
    // 0x2806b0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2806B0u;
    {
        const bool branch_taken_0x2806b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2806B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2806B0u;
        // 0x2806b4: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2806b0) {
            ctx->pc = 0x2806C8u;
            goto label_2806c8;
        }
    }
    ctx->pc = 0x2806B8u;
    // 0x2806b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2806b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2806bc: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x2806bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_2806c0:
    // 0x2806c0: 0x16000086  bnez        $s0, . + 4 + (0x86 << 2)
    ctx->pc = 0x2806C0u;
    {
        const bool branch_taken_0x2806c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2806C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2806C0u;
        // 0x2806c4: 0x26b40001  addiu       $s4, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2806c0) {
            ctx->pc = 0x2808DCu;
            goto label_2808dc;
        }
    }
    ctx->pc = 0x2806C8u;
label_2806c8:
    // 0x2806c8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2806c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2806cc: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x2806ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2806d0: 0x10830082  beq         $a0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x2806D0u;
    {
        const bool branch_taken_0x2806d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2806D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2806D0u;
        // 0x2806d4: 0x26b40001  addiu       $s4, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2806d0) {
            ctx->pc = 0x2808DCu;
            goto label_2808dc;
        }
    }
    ctx->pc = 0x2806D8u;
    // 0x2806d8: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x2806d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x2806dc: 0x27c214d0  addiu       $v0, $fp, 0x14D0
    ctx->pc = 0x2806dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 5328));
    // 0x2806e0: 0x24a513d0  addiu       $a1, $a1, 0x13D0
    ctx->pc = 0x2806e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5072));
    // 0x2806e4: 0x2629021  addu        $s2, $s3, $v0
    ctx->pc = 0x2806e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2806e8: 0x2651821  addu        $v1, $s3, $a1
    ctx->pc = 0x2806e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x2806ec: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2806ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2806f0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2806f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2806f4: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x2806f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2806f8: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x2806f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2806fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2806fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280700: 0x8e4b0000  lw          $t3, 0x0($s2)
    ctx->pc = 0x280700u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x280704: 0x24452e18  addiu       $a1, $v0, 0x2E18
    ctx->pc = 0x280704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11800));
    // 0x280708: 0x27a8006c  addiu       $t0, $sp, 0x6C
    ctx->pc = 0x280708u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x28070c: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x28070cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x280710: 0x27aa0074  addiu       $t2, $sp, 0x74
    ctx->pc = 0x280710u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x280714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280714u;
    SET_GPR_U32(ctx, 31, 0x28071Cu);
    ctx->pc = 0x280718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280714u;
    // 0x280718: 0x2778821  addu        $s1, $s3, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280714u, 0x28071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28071Cu;
label_28071c:
    // 0x28071c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x28071cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x280720: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x280720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x280724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x280724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280728: 0x24652e98  addiu       $a1, $v1, 0x2E98
    ctx->pc = 0x280728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 11928));
    // 0x28072c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28072Cu;
    SET_GPR_U32(ctx, 31, 0x280734u);
    ctx->pc = 0x280730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28072Cu;
    // 0x280730: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28072Cu, 0x280734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280734u;
label_280734:
    // 0x280734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x280734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280738: 0x16000069  bnez        $s0, . + 4 + (0x69 << 2)
    ctx->pc = 0x280738u;
    {
        const bool branch_taken_0x280738 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x28073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280738u;
        // 0x28073c: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280738) {
            ctx->pc = 0x2808E0u;
            goto label_2808e0;
        }
    }
    ctx->pc = 0x280740u;
    // 0x280740: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x280740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x280744: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x280744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x280748: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x280748u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28074c: 0x24a52ec8  addiu       $a1, $a1, 0x2EC8
    ctx->pc = 0x28074cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11976));
    // 0x280750: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280750u;
    SET_GPR_U32(ctx, 31, 0x280758u);
    ctx->pc = 0x280754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280750u;
    // 0x280754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280750u, 0x280758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280758u;
label_280758:
    // 0x280758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x280758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28075c: 0x16000060  bnez        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x28075Cu;
    {
        const bool branch_taken_0x28075c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x280760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28075Cu;
        // 0x280760: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28075c) {
            ctx->pc = 0x2808E0u;
            goto label_2808e0;
        }
    }
    ctx->pc = 0x280764u;
    // 0x280764: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x280764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x280768: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x280768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28076c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x28076cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x280770: 0x24a52f00  addiu       $a1, $a1, 0x2F00
    ctx->pc = 0x280770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12032));
    // 0x280774: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280774u;
    SET_GPR_U32(ctx, 31, 0x28077Cu);
    ctx->pc = 0x280778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280774u;
    // 0x280778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280774u, 0x28077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28077Cu;
label_28077c:
    // 0x28077c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28077cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280780: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x280780u;
    {
        const bool branch_taken_0x280780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x280784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280780u;
        // 0x280784: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280780) {
            ctx->pc = 0x2807A4u;
            goto label_2807a4;
        }
    }
    ctx->pc = 0x280788u;
    // 0x280788: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x280788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x28078c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28078Cu;
    {
        const bool branch_taken_0x28078c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x280790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28078Cu;
        // 0x280790: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28078c) {
            ctx->pc = 0x2807A4u;
            goto label_2807a4;
        }
    }
    ctx->pc = 0x280794u;
    // 0x280794: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x280794u;
    {
        const bool branch_taken_0x280794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x280798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280794u;
        // 0x280798: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280794) {
            ctx->pc = 0x2807A4u;
            goto label_2807a4;
        }
    }
    ctx->pc = 0x28079Cu;
    // 0x28079c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28079Cu;
    {
        const bool branch_taken_0x28079c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x28079c) {
            ctx->pc = 0x2807A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28079Cu;
            // 0x2807a0: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2807ACu;
            goto label_2807ac;
        }
    }
    ctx->pc = 0x2807A4u;
label_2807a4:
    // 0x2807a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2807a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2807a8: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x2807a8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2807ac:
    // 0x2807ac: 0x1600004b  bnez        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2807ACu;
    {
        const bool branch_taken_0x2807ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2807B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2807ACu;
        // 0x2807b0: 0x26b40001  addiu       $s4, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2807ac) {
            ctx->pc = 0x2808DCu;
            goto label_2808dc;
        }
    }
    ctx->pc = 0x2807B4u;
    // 0x2807b4: 0x27c214d0  addiu       $v0, $fp, 0x14D0
    ctx->pc = 0x2807b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 5328));
    // 0x2807b8: 0x2778821  addu        $s1, $s3, $s7
    ctx->pc = 0x2807b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    // 0x2807bc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2807bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2807c0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x2807c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2807c4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2807c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2807c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2807c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2807cc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2807ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2807d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2807D0u;
    SET_GPR_U32(ctx, 31, 0x2807D8u);
    ctx->pc = 0x2807D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2807D0u;
    // 0x2807d4: 0x24452f38  addiu       $a1, $v0, 0x2F38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2807D0u, 0x2807D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2807D8u;
label_2807d8:
    // 0x2807d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2807d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2807dc: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2807DCu;
    {
        const bool branch_taken_0x2807dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2807E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2807DCu;
        // 0x2807e0: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2807dc) {
            ctx->pc = 0x2808E0u;
            goto label_2808e0;
        }
    }
    ctx->pc = 0x2807E4u;
    // 0x2807e4: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x2807e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x2807e8: 0x8e2b0000  lw          $t3, 0x0($s1)
    ctx->pc = 0x2807e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2807ec: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x2807ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2807f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2807f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2807f4: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x2807f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2807f8: 0x24652f70  addiu       $a1, $v1, 0x2F70
    ctx->pc = 0x2807f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12144));
    // 0x2807fc: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x2807fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x280800: 0x8fa90070  lw          $t1, 0x70($sp)
    ctx->pc = 0x280800u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x280804: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280804u;
    SET_GPR_U32(ctx, 31, 0x28080Cu);
    ctx->pc = 0x280808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280804u;
    // 0x280808: 0x8faa0074  lw          $t2, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280804u, 0x28080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28080Cu;
label_28080c:
    // 0x28080c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28080cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280810: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x280810u;
    {
        const bool branch_taken_0x280810 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x280814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280810u;
        // 0x280814: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280810) {
            ctx->pc = 0x2808E0u;
            goto label_2808e0;
        }
    }
    ctx->pc = 0x280818u;
    // 0x280818: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x280818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28081c: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x28081cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x280820: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x280820u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x280824: 0x24a52fe0  addiu       $a1, $a1, 0x2FE0
    ctx->pc = 0x280824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12256));
    // 0x280828: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280828u;
    SET_GPR_U32(ctx, 31, 0x280830u);
    ctx->pc = 0x28082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280828u;
    // 0x28082c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280828u, 0x280830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x280830u;
label_280830:
    // 0x280830: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x280830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280834: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x280834u;
    {
        const bool branch_taken_0x280834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x280838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280834u;
        // 0x280838: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280834) {
            ctx->pc = 0x2808E0u;
            goto label_2808e0;
        }
    }
    ctx->pc = 0x28083Cu;
    // 0x28083c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28083Cu;
    {
        const bool branch_taken_0x28083c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x280840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28083Cu;
        // 0x280840: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28083c) {
            ctx->pc = 0x28084Cu;
            goto label_28084c;
        }
    }
    ctx->pc = 0x280844u;
    // 0x280844: 0x0  nop
    ctx->pc = 0x280844u;
    // NOP
label_280848:
    // 0x280848: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x280848u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_28084c:
    // 0x28084c: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x28084cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x280850: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x280850u;
    {
        const bool branch_taken_0x280850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x280854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280850u;
        // 0x280854: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280850) {
            ctx->pc = 0x280888u;
            goto label_280888;
        }
    }
    ctx->pc = 0x280858u;
    // 0x280858: 0x2771821  addu        $v1, $s3, $s7
    ctx->pc = 0x280858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    // 0x28085c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x28085cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x280860: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x280860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x280864: 0x8c860030  lw          $a2, 0x30($a0)
    ctx->pc = 0x280864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x280868: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x280868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28086c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28086cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280870: 0x24453018  addiu       $a1, $v0, 0x3018
    ctx->pc = 0x280870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12312));
    // 0x280874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x280874u;
    SET_GPR_U32(ctx, 31, 0x28087Cu);
    ctx->pc = 0x280878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280874u;
    // 0x280878: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x280874u, 0x28087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28087Cu;
label_28087c:
    // 0x28087c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28087cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x280880: 0x1200fff1  beqz        $s0, . + 4 + (-0xF << 2)
    ctx->pc = 0x280880u;
    {
        const bool branch_taken_0x280880 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x280884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280880u;
        // 0x280884: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280880) {
            ctx->pc = 0x280848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_280848;
        }
    }
    ctx->pc = 0x280888u;
label_280888:
    // 0x280888: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x280888u;
    {
        const bool branch_taken_0x280888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x28088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280888u;
        // 0x28088c: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280888) {
            ctx->pc = 0x2808E0u;
            goto label_2808e0;
        }
    }
    ctx->pc = 0x280890u;
    // 0x280890: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x280890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x280894: 0xc07f098  jal         func_1FC260
    ctx->pc = 0x280894u;
    SET_GPR_U32(ctx, 31, 0x28089Cu);
    ctx->pc = 0x280898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x280894u;
    // 0x280898: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC260u, 0x280894u, 0x28089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28089Cu;
label_28089c:
    // 0x28089c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28089cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2808a0: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x2808A0u;
    {
        const bool branch_taken_0x2808a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2808A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2808A0u;
        // 0x2808a4: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2808a0) {
            ctx->pc = 0x2808E0u;
            goto label_2808e0;
        }
    }
    ctx->pc = 0x2808A8u;
    // 0x2808a8: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2808a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2808ac: 0xc07f080  jal         func_1FC200
    ctx->pc = 0x2808ACu;
    SET_GPR_U32(ctx, 31, 0x2808B4u);
    ctx->pc = 0x2808B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2808ACu;
    // 0x2808b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC200u, 0x2808ACu, 0x2808B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2808B4u;
label_2808b4:
    // 0x2808b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2808b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2808b8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2808B8u;
    {
        const bool branch_taken_0x2808b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2808BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2808B8u;
        // 0x2808bc: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2808b8) {
            ctx->pc = 0x2808E0u;
            goto label_2808e0;
        }
    }
    ctx->pc = 0x2808C0u;
    // 0x2808c0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2808c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2808c4: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x2808c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2808c8: 0x24a53060  addiu       $a1, $a1, 0x3060
    ctx->pc = 0x2808c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12384));
    // 0x2808cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2808ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2808d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2808D0u;
    SET_GPR_U32(ctx, 31, 0x2808D8u);
    ctx->pc = 0x2808D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2808D0u;
    // 0x2808d4: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2808D0u, 0x2808D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2808D8u;
label_2808d8:
    // 0x2808d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2808d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2808dc:
    // 0x2808dc: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x2808dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
label_2808e0:
    // 0x2808e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2808e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2808e4: 0x24a51550  addiu       $a1, $a1, 0x1550
    ctx->pc = 0x2808e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5456));
    // 0x2808e8: 0x2a51821  addu        $v1, $s5, $a1
    ctx->pc = 0x2808e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x2808ec: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2808ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_2808f0:
    // 0x2808f0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2808F0u;
    {
        const bool branch_taken_0x2808f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2808F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2808F0u;
        // 0x2808f4: 0x3295ffff  andi        $s5, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2808f0) {
            ctx->pc = 0x280908u;
            goto label_280908;
        }
    }
    ctx->pc = 0x2808F8u;
    // 0x2808f8: 0x9782f3fa  lhu         $v0, -0xC06($gp)
    ctx->pc = 0x2808f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964218)));
    // 0x2808fc: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x2808fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x280900: 0x1440ff31  bnez        $v0, . + 4 + (-0xCF << 2)
    ctx->pc = 0x280900u;
    {
        const bool branch_taken_0x280900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x280904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280900u;
        // 0x280904: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x280900) {
            ctx->pc = 0x2805C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2805c8;
        }
    }
    ctx->pc = 0x280908u;
label_280908:
    // 0x280908: 0xa796f3f4  sh          $s6, -0xC0C($gp)
    ctx->pc = 0x280908u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964212), (uint16_t)GPR_U32(ctx, 22));
    // 0x28090c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x28090cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_280910:
    // 0x280910: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x280910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x280914: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x280914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x280918: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x280918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x28091c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x28091cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x280920: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x280920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x280924: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x280924u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x280928: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x280928u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28092c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x28092cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x280930: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x280930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x280934: 0x3e00008  jr          $ra
    ctx->pc = 0x280934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280934u;
        // 0x280938: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28093Cu;
    // 0x28093c: 0x0  nop
    ctx->pc = 0x28093cu;
    // NOP
}
