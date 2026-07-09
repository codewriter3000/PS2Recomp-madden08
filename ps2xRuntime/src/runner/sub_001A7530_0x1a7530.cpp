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

// Function: sub_001A7530
// Address: 0x1a7530 - 0x1a77d0
void sub_001A7530_0x1a7530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7530_0x1a7530");
#endif

    switch (ctx->pc) {
        case 0x1a75acu: goto label_1a75ac;
        case 0x1a75d8u: goto label_1a75d8;
        case 0x1a7600u: goto label_1a7600;
        case 0x1a7620u: goto label_1a7620;
        case 0x1a7660u: goto label_1a7660;
        case 0x1a7698u: goto label_1a7698;
        case 0x1a76ccu: goto label_1a76cc;
        case 0x1a76f0u: goto label_1a76f0;
        case 0x1a7718u: goto label_1a7718;
        case 0x1a7728u: goto label_1a7728;
        case 0x1a775cu: goto label_1a775c;
        case 0x1a777cu: goto label_1a777c;
        case 0x1a7798u: goto label_1a7798;
        default: break;
    }

    ctx->pc = 0x1a7530u;

    // 0x1a7530: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1a7530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1a7534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a7534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7538: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1a7538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1a753c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a753cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7540: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1a7540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1a7544: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1a7544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1a7548: 0x2623fc1f  addiu       $v1, $s1, -0x3E1
    ctx->pc = 0x1a7548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966303));
    // 0x1a754c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1a754cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1a7550: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a7550u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7554: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1a7554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1a7558: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x1a7558u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a755c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1a755cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1a7560: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x1a7560u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a7564: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1a7564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1a7568: 0x30f600ff  andi        $s6, $a3, 0xFF
    ctx->pc = 0x1a7568u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1a756c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1a756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1a7570: 0x311700ff  andi        $s7, $t0, 0xFF
    ctx->pc = 0x1a7570u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1a7574: 0x2c63001f  sltiu       $v1, $v1, 0x1F
    ctx->pc = 0x1a7574u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1a7578: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A7578u;
    {
        const bool branch_taken_0x1a7578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7578u;
        // 0x1a757c: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7578) {
            ctx->pc = 0x1A75B4u;
            goto label_1a75b4;
        }
    }
    ctx->pc = 0x1A7580u;
    // 0x1a7580: 0x240203e2  addiu       $v0, $zero, 0x3E2
    ctx->pc = 0x1a7580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x1a7584: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A7584u;
    {
        const bool branch_taken_0x1a7584 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7584u;
        // 0x1a7588: 0x240203e3  addiu       $v0, $zero, 0x3E3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7584) {
            ctx->pc = 0x1A75B4u;
            goto label_1a75b4;
        }
    }
    ctx->pc = 0x1A758Cu;
    // 0x1a758c: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A758Cu;
    {
        const bool branch_taken_0x1a758c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A758Cu;
        // 0x1a7590: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a758c) {
            ctx->pc = 0x1A75B4u;
            goto label_1a75b4;
        }
    }
    ctx->pc = 0x1A7594u;
    // 0x1a7594: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a7594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7598: 0x24a5ad70  addiu       $a1, $a1, -0x5290
    ctx->pc = 0x1a7598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946160));
    // 0x1a759c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a759cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a75a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a75a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a75a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A75A4u;
    SET_GPR_U32(ctx, 31, 0x1A75ACu);
    ctx->pc = 0x1A75A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A75A4u;
    // 0x1a75a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A75A4u, 0x1A75ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75ACu;
label_1a75ac:
    // 0x1a75ac: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1A75ACu;
    {
        const bool branch_taken_0x1a75ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A75B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A75ACu;
        // 0x1a75b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a75ac) {
            ctx->pc = 0x1A779Cu;
            goto label_1a779c;
        }
    }
    ctx->pc = 0x1A75B4u;
label_1a75b4:
    // 0x1a75b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a75b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a75b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a75b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a75bc: 0x24a5adb0  addiu       $a1, $a1, -0x5250
    ctx->pc = 0x1a75bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946224));
    // 0x1a75c0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1a75c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a75c4: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1a75c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1a75c8: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1a75c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1a75cc: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x1a75ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1a75d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A75D0u;
    SET_GPR_U32(ctx, 31, 0x1A75D8u);
    ctx->pc = 0x1A75D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A75D0u;
    // 0x1a75d4: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A75D0u, 0x1A75D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A75D8u;
label_1a75d8:
    // 0x1a75d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a75d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a75dc: 0x1600006f  bnez        $s0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1A75DCu;
    {
        const bool branch_taken_0x1a75dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A75DCu;
        // 0x1a75e0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a75dc) {
            ctx->pc = 0x1A779Cu;
            goto label_1a779c;
        }
    }
    ctx->pc = 0x1A75E4u;
    // 0x1a75e4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a75e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a75e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a75e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a75ec: 0x24a5ae20  addiu       $a1, $a1, -0x51E0
    ctx->pc = 0x1a75ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946336));
    // 0x1a75f0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1a75f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a75f4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1a75f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a75f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A75F8u;
    SET_GPR_U32(ctx, 31, 0x1A7600u);
    ctx->pc = 0x1A75FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A75F8u;
    // 0x1a75fc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A75F8u, 0x1A7600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7600u;
label_1a7600:
    // 0x1a7600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7604: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1A7604u;
    {
        const bool branch_taken_0x1a7604 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7604u;
        // 0x1a7608: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7604) {
            ctx->pc = 0x1A77A0u;
            goto label_1a77a0;
        }
    }
    ctx->pc = 0x1A760Cu;
    // 0x1a760c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1a760cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7610: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a7610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7614: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1a7614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a7618: 0xc18f0a2  jal         func_63C288
    ctx->pc = 0x1A7618u;
    SET_GPR_U32(ctx, 31, 0x1A7620u);
    ctx->pc = 0x1A761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7618u;
    // 0x1a761c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C288u, 0x1A7618u, 0x1A7620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7620u;
label_1a7620:
    // 0x1a7620: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1a7620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1a7624: 0x218c2  srl         $v1, $v0, 3
    ctx->pc = 0x1a7624u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1a7628: 0x3a33821  addu        $a3, $sp, $v1
    ctx->pc = 0x1a7628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x1a762c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1a762cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1a7630: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x1a7630u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a7634: 0x541004  sllv        $v0, $s4, $v0
    ctx->pc = 0x1a7634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a7638: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a763c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a763cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7640: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1a7640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1a7644: 0x24a5ae68  addiu       $a1, $a1, -0x5198
    ctx->pc = 0x1a7644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946408));
    // 0x1a7648: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x1a7648u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a764c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a764cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7650: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a7650u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7654: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1a7654u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7658u;
    SET_GPR_U32(ctx, 31, 0x1A7660u);
    ctx->pc = 0x1A765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7658u;
    // 0x1a765c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7658u, 0x1A7660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7660u;
label_1a7660:
    // 0x1a7660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7664: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1A7664u;
    {
        const bool branch_taken_0x1a7664 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7664u;
        // 0x1a7668: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7664) {
            ctx->pc = 0x1A77A0u;
            goto label_1a77a0;
        }
    }
    ctx->pc = 0x1A766Cu;
    // 0x1a766c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1a766cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7670: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7674: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1a7674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a7678: 0x24a5aeb8  addiu       $a1, $a1, -0x5148
    ctx->pc = 0x1a7678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946488));
    // 0x1a767c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a767cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7680: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1a7680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a7684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a7688: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1a7688u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a768c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1a768cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7690: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7690u;
    SET_GPR_U32(ctx, 31, 0x1A7698u);
    ctx->pc = 0x1A7694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7690u;
    // 0x1a7694: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7690u, 0x1A7698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7698u;
label_1a7698:
    // 0x1a7698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a769c: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1A769Cu;
    {
        const bool branch_taken_0x1a769c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A76A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A769Cu;
        // 0x1a76a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a769c) {
            ctx->pc = 0x1A77A0u;
            goto label_1a77a0;
        }
    }
    ctx->pc = 0x1A76A4u;
    // 0x1a76a4: 0x16b4002e  bne         $s5, $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x1A76A4u;
    {
        const bool branch_taken_0x1a76a4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 20));
        ctx->pc = 0x1A76A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A76A4u;
        // 0x1a76a8: 0x3c045941  lui         $a0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a76a4) {
            ctx->pc = 0x1A7760u;
            goto label_1a7760;
        }
    }
    ctx->pc = 0x1A76ACu;
    // 0x1a76ac: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1a76acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1a76b0: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1a76b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a76b4: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1a76b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1a76b8: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1a76b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1a76bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a76bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a76c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a76c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a76c4: 0xc192238  jal         func_6488E0
    ctx->pc = 0x1A76C4u;
    SET_GPR_U32(ctx, 31, 0x1A76CCu);
    ctx->pc = 0x1A76C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A76C4u;
    // 0x1a76c8: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6488E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6488E0u, 0x1A76C4u, 0x1A76CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76CCu;
label_1a76cc:
    // 0x1a76cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a76ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a76d0: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A76D0u;
    {
        const bool branch_taken_0x1a76d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A76D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A76D0u;
        // 0x1a76d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a76d0) {
            ctx->pc = 0x1A77A0u;
            goto label_1a77a0;
        }
    }
    ctx->pc = 0x1A76D8u;
    // 0x1a76d8: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1a76d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1a76dc: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x1a76dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1a76e0: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1A76E0u;
    {
        const bool branch_taken_0x1a76e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A76E0u;
        // 0x1a76e4: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a76e0) {
            ctx->pc = 0x1A7760u;
            goto label_1a7760;
        }
    }
    ctx->pc = 0x1A76E8u;
    // 0x1a76e8: 0xc19254e  jal         func_649538
    ctx->pc = 0x1A76E8u;
    SET_GPR_U32(ctx, 31, 0x1A76F0u);
    ctx->pc = 0x1A76ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A76E8u;
    // 0x1a76ec: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x1A76E8u, 0x1A76F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A76F0u;
label_1a76f0:
    // 0x1a76f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A76F0u;
    {
        const bool branch_taken_0x1a76f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A76F0u;
        // 0x1a76f4: 0x3c045941  lui         $a0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a76f0) {
            ctx->pc = 0x1A771Cu;
            goto label_1a771c;
        }
    }
    ctx->pc = 0x1A76F8u;
    // 0x1a76f8: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1a76f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1a76fc: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1a76fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1a7700: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1a7700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1a7704: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a7704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7708: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a7708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a770c: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x1a770cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1a7710: 0xc192238  jal         func_6488E0
    ctx->pc = 0x1A7710u;
    SET_GPR_U32(ctx, 31, 0x1A7718u);
    ctx->pc = 0x1A7714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7710u;
    // 0x1a7714: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6488E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6488E0u, 0x1A7710u, 0x1A7718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7718u;
label_1a7718:
    // 0x1a7718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a771c:
    // 0x1a771c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1a771cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a7720: 0xc19254e  jal         func_649538
    ctx->pc = 0x1A7720u;
    SET_GPR_U32(ctx, 31, 0x1A7728u);
    ctx->pc = 0x1A7724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7720u;
    // 0x1a7724: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649538u, 0x1A7720u, 0x1A7728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7728u;
label_1a7728:
    // 0x1a7728: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A7728u;
    {
        const bool branch_taken_0x1a7728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a7728) {
            ctx->pc = 0x1A7760u;
            goto label_1a7760;
        }
    }
    ctx->pc = 0x1A7730u;
    // 0x1a7730: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A7730u;
    {
        const bool branch_taken_0x1a7730 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7730u;
        // 0x1a7734: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7730) {
            ctx->pc = 0x1A77A0u;
            goto label_1a77a0;
        }
    }
    ctx->pc = 0x1A7738u;
    // 0x1a7738: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x1a7738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x1a773c: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1a773cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1a7740: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a7740u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7744: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1a7744u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7748: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1a7748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1a774c: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1a774cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1a7750: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a7750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7754: 0xc192238  jal         func_6488E0
    ctx->pc = 0x1A7754u;
    SET_GPR_U32(ctx, 31, 0x1A775Cu);
    ctx->pc = 0x1A7758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7754u;
    // 0x1a7758: 0x24080016  addiu       $t0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6488E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6488E0u, 0x1A7754u, 0x1A775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A775Cu;
label_1a775c:
    // 0x1a775c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a775cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7760:
    // 0x1a7760: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A7760u;
    {
        const bool branch_taken_0x1a7760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7760u;
        // 0x1a7764: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7760) {
            ctx->pc = 0x1A77A0u;
            goto label_1a77a0;
        }
    }
    ctx->pc = 0x1A7768u;
    // 0x1a7768: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1a7768u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a776c: 0x16d20004  bne         $s6, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A776Cu;
    {
        const bool branch_taken_0x1a776c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 18));
        if (branch_taken_0x1a776c) {
            ctx->pc = 0x1A7780u;
            goto label_1a7780;
        }
    }
    ctx->pc = 0x1A7774u;
    // 0x1a7774: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x1A7774u;
    SET_GPR_U32(ctx, 31, 0x1A777Cu);
    ctx->pc = 0x1A7778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7774u;
    // 0x1a7778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x1A7774u, 0x1A777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A777Cu;
label_1a777c:
    // 0x1a777c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a777cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7780:
    // 0x1a7780: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A7780u;
    {
        const bool branch_taken_0x1a7780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7780u;
        // 0x1a7784: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7780) {
            ctx->pc = 0x1A77A0u;
            goto label_1a77a0;
        }
    }
    ctx->pc = 0x1A7788u;
    // 0x1a7788: 0x56f20006  bnel        $s7, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A7788u;
    {
        const bool branch_taken_0x1a7788 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 18));
        if (branch_taken_0x1a7788) {
            ctx->pc = 0x1A778Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A7788u;
            // 0x1a778c: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A77A4u;
            goto label_1a77a4;
        }
    }
    ctx->pc = 0x1A7790u;
    // 0x1a7790: 0xc1910c0  jal         func_644300
    ctx->pc = 0x1A7790u;
    SET_GPR_U32(ctx, 31, 0x1A7798u);
    ctx->pc = 0x1A7794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7790u;
    // 0x1a7794: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644300u, 0x1A7790u, 0x1A7798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7798u;
label_1a7798:
    // 0x1a7798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a779c:
    // 0x1a779c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a779cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a77a0:
    // 0x1a77a0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1a77a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1a77a4:
    // 0x1a77a4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1a77a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a77a8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1a77a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a77ac: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1a77acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a77b0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1a77b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a77b4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1a77b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a77b8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1a77b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a77bc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1a77bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a77c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a77c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a77c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A77C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A77C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A77C4u;
        // 0x1a77c8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A77C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A77CCu;
    // 0x1a77cc: 0x0  nop
    ctx->pc = 0x1a77ccu;
    // NOP
}
