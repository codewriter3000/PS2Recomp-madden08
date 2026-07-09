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

// Function: FUN_0061d568
// Address: 0x61d568 - 0x61dc88
void FUN_0061d568_0x61d568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061d568_0x61d568");
#endif

    switch (ctx->pc) {
        case 0x61d5e8u: goto label_61d5e8;
        case 0x61d614u: goto label_61d614;
        case 0x61d638u: goto label_61d638;
        case 0x61d64cu: goto label_61d64c;
        case 0x61d65cu: goto label_61d65c;
        case 0x61d674u: goto label_61d674;
        case 0x61d67cu: goto label_61d67c;
        case 0x61d690u: goto label_61d690;
        case 0x61d698u: goto label_61d698;
        case 0x61d6a0u: goto label_61d6a0;
        case 0x61d6bcu: goto label_61d6bc;
        case 0x61d6e0u: goto label_61d6e0;
        case 0x61d700u: goto label_61d700;
        case 0x61d72cu: goto label_61d72c;
        case 0x61d768u: goto label_61d768;
        case 0x61d7fcu: goto label_61d7fc;
        case 0x61d804u: goto label_61d804;
        case 0x61d818u: goto label_61d818;
        case 0x61d820u: goto label_61d820;
        case 0x61d838u: goto label_61d838;
        case 0x61d840u: goto label_61d840;
        case 0x61d850u: goto label_61d850;
        case 0x61d868u: goto label_61d868;
        case 0x61d874u: goto label_61d874;
        case 0x61d880u: goto label_61d880;
        case 0x61d888u: goto label_61d888;
        case 0x61d898u: goto label_61d898;
        case 0x61d8a0u: goto label_61d8a0;
        case 0x61d8c8u: goto label_61d8c8;
        case 0x61d8e0u: goto label_61d8e0;
        case 0x61d8f8u: goto label_61d8f8;
        case 0x61d914u: goto label_61d914;
        case 0x61d92cu: goto label_61d92c;
        case 0x61d940u: goto label_61d940;
        case 0x61d958u: goto label_61d958;
        case 0x61d97cu: goto label_61d97c;
        case 0x61d98cu: goto label_61d98c;
        case 0x61d9bcu: goto label_61d9bc;
        case 0x61d9e0u: goto label_61d9e0;
        case 0x61d9f0u: goto label_61d9f0;
        case 0x61da08u: goto label_61da08;
        case 0x61da2cu: goto label_61da2c;
        case 0x61da64u: goto label_61da64;
        case 0x61da98u: goto label_61da98;
        case 0x61dabcu: goto label_61dabc;
        case 0x61db40u: goto label_61db40;
        case 0x61db54u: goto label_61db54;
        case 0x61db5cu: goto label_61db5c;
        case 0x61db64u: goto label_61db64;
        case 0x61db7cu: goto label_61db7c;
        case 0x61db84u: goto label_61db84;
        case 0x61db94u: goto label_61db94;
        case 0x61dbb0u: goto label_61dbb0;
        case 0x61dbc4u: goto label_61dbc4;
        case 0x61dbd0u: goto label_61dbd0;
        case 0x61dbecu: goto label_61dbec;
        case 0x61dbfcu: goto label_61dbfc;
        case 0x61dc14u: goto label_61dc14;
        case 0x61dc20u: goto label_61dc20;
        case 0x61dc2cu: goto label_61dc2c;
        case 0x61dc34u: goto label_61dc34;
        case 0x61dc4cu: goto label_61dc4c;
        default: break;
    }

    ctx->pc = 0x61d568u;

    // 0x61d568: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x61d568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x61d56c: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x61d56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x61d570: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x61d570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x61d574: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x61d574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x61d578: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61d578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61d57c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61d57cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61d580: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d584: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x61d584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x61d588: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d58c: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x61d58cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x61d590: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x61d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x61d594: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x61d594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x61d598: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x61d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x61d59c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x61d59cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d5a0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x61d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x61d5a4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x61d5a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d5a8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x61d5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x61d5ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x61d5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d5b0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x61d5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x61d5b4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x61d5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x61d5b8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x61d5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x61d5bc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x61d5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x61d5c0: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x61d5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x61d5c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x61d5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x61d5c8: 0xe7b60110  swc1        $f22, 0x110($sp)
    ctx->pc = 0x61d5c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x61d5cc: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x61d5ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x61d5d0: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x61d5d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x61d5d4: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x61d5d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x61d5d8: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x61d5d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x61d5dc: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x61d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x61d5e0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x61D5E0u;
    SET_GPR_U32(ctx, 31, 0x61D5E8u);
    ctx->pc = 0x61D5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D5E0u;
    // 0x61d5e4: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x61D5E0u, 0x61D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D5E8u;
label_61d5e8:
    // 0x61d5e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x61d5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x61d5ec: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x61d5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x61d5f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x61d5f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d5f4: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x61d5f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x61d5f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61D5F8u;
    {
        const bool branch_taken_0x61d5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61d5f8) {
            ctx->pc = 0x61D630u;
            goto label_61d630;
        }
    }
    ctx->pc = 0x61D600u;
    // 0x61d600: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x61d600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x61d604: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x61D604u;
    {
        const bool branch_taken_0x61d604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61d604) {
            ctx->pc = 0x61D630u;
            goto label_61d630;
        }
    }
    ctx->pc = 0x61D60Cu;
    // 0x61d60c: 0xc18cdc2  jal         func_633708
    ctx->pc = 0x61D60Cu;
    SET_GPR_U32(ctx, 31, 0x61D614u);
    ctx->pc = 0x633708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633708u, 0x61D60Cu, 0x61D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D614u;
label_61d614:
    // 0x61d614: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61D614u;
    {
        const bool branch_taken_0x61d614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D614u;
        // 0x61d618: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d614) {
            ctx->pc = 0x61D630u;
            goto label_61d630;
        }
    }
    ctx->pc = 0x61D61Cu;
    // 0x61d61c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x61d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x61d620: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x61d620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x61d624: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x61D624u;
    {
        const bool branch_taken_0x61d624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x61D628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D624u;
        // 0x61d628: 0x38420014  xori        $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d624) {
            ctx->pc = 0x61D630u;
            goto label_61d630;
        }
    }
    ctx->pc = 0x61D62Cu;
    // 0x61d62c: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x61d62cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_61d630:
    // 0x61d630: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61D630u;
    SET_GPR_U32(ctx, 31, 0x61D638u);
    ctx->pc = 0x61D634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D630u;
    // 0x61d634: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61D630u, 0x61D638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D638u;
label_61d638:
    // 0x61d638: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61d638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61d63c: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x61D63Cu;
    {
        const bool branch_taken_0x61d63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x61D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D63Cu;
        // 0x61d640: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d63c) {
            ctx->pc = 0x61D66Cu;
            goto label_61d66c;
        }
    }
    ctx->pc = 0x61D644u;
    // 0x61d644: 0xc1521a0  jal         func_548680
    ctx->pc = 0x61D644u;
    SET_GPR_U32(ctx, 31, 0x61D64Cu);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x61D644u, 0x61D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D64Cu;
label_61d64c:
    // 0x61d64c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61D64Cu;
    {
        const bool branch_taken_0x61d64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D64Cu;
        // 0x61d650: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d64c) {
            ctx->pc = 0x61D66Cu;
            goto label_61d66c;
        }
    }
    ctx->pc = 0x61D654u;
    // 0x61d654: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x61D654u;
    SET_GPR_U32(ctx, 31, 0x61D65Cu);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x61D654u, 0x61D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D65Cu;
label_61d65c:
    // 0x61d65c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61D65Cu;
    {
        const bool branch_taken_0x61d65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D65Cu;
        // 0x61d660: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d65c) {
            ctx->pc = 0x61D66Cu;
            goto label_61d66c;
        }
    }
    ctx->pc = 0x61D664u;
    // 0x61d664: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61D664u;
    {
        const bool branch_taken_0x61d664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x61d664) {
            ctx->pc = 0x61D674u;
            goto label_61d674;
        }
    }
    ctx->pc = 0x61D66Cu;
label_61d66c:
    // 0x61d66c: 0xc186dc6  jal         func_61B718
    ctx->pc = 0x61D66Cu;
    SET_GPR_U32(ctx, 31, 0x61D674u);
    ctx->pc = 0x61D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D66Cu;
    // 0x61d670: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B718u, 0x61D66Cu, 0x61D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D674u;
label_61d674:
    // 0x61d674: 0xc1783b0  jal         func_5E0EC0
    ctx->pc = 0x61D674u;
    SET_GPR_U32(ctx, 31, 0x61D67Cu);
    ctx->pc = 0x61D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D674u;
    // 0x61d678: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EC0u, 0x61D674u, 0x61D67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D67Cu;
label_61d67c:
    // 0x61d67c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x61d67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x61d680: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x61d680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x61d684: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x61d684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d688: 0xc1a04a8  jal         func_6812A0
    ctx->pc = 0x61D688u;
    SET_GPR_U32(ctx, 31, 0x61D690u);
    ctx->pc = 0x61D68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D688u;
    // 0x61d68c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6812A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6812A0u, 0x61D688u, 0x61D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D690u;
label_61d690:
    // 0x61d690: 0xc1a040e  jal         func_681038
    ctx->pc = 0x61D690u;
    SET_GPR_U32(ctx, 31, 0x61D698u);
    ctx->pc = 0x681038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681038u, 0x61D690u, 0x61D698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D698u;
label_61d698:
    // 0x61d698: 0xc1a084a  jal         func_682128
    ctx->pc = 0x61D698u;
    SET_GPR_U32(ctx, 31, 0x61D6A0u);
    ctx->pc = 0x61D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D698u;
    // 0x61d69c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x682128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682128u, 0x61D698u, 0x61D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D6A0u;
label_61d6a0:
    // 0x61d6a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61D6A0u;
    {
        const bool branch_taken_0x61d6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D6A0u;
        // 0x61d6a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d6a0) {
            ctx->pc = 0x61D6BCu;
            goto label_61d6bc;
        }
    }
    ctx->pc = 0x61D6A8u;
    // 0x61d6a8: 0x56a20005  bnel        $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61D6A8u;
    {
        const bool branch_taken_0x61d6a8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x61d6a8) {
            ctx->pc = 0x61D6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61D6A8u;
            // 0x61d6ac: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61D6C0u;
            goto label_61d6c0;
        }
    }
    ctx->pc = 0x61D6B0u;
    // 0x61d6b0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x61d6b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61d6b4: 0xc1a0844  jal         func_682110
    ctx->pc = 0x61D6B4u;
    SET_GPR_U32(ctx, 31, 0x61D6BCu);
    ctx->pc = 0x61D6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D6B4u;
    // 0x61d6b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682110u, 0x61D6B4u, 0x61D6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D6BCu;
label_61d6bc:
    // 0x61d6bc: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x61d6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_61d6c0:
    // 0x61d6c0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x61d6c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d6c4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x61d6c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d6c8: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x61d6c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x61d6cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x61d6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d6d0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x61d6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d6d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x61d6d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x61d6d8: 0xc187052  jal         func_61C148
    ctx->pc = 0x61D6D8u;
    SET_GPR_U32(ctx, 31, 0x61D6E0u);
    ctx->pc = 0x61D6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D6D8u;
    // 0x61d6dc: 0x24170003  addiu       $s7, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61C148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C148u, 0x61D6D8u, 0x61D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D6E0u;
label_61d6e0:
    // 0x61d6e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x61d6e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d6e4: 0xc7ae0044  lwc1        $f14, 0x44($sp)
    ctx->pc = 0x61d6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x61d6e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x61d6e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x61d6ec: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x61d6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x61d6f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x61d6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d6f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x61d6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d6f8: 0xc1872ba  jal         func_61CAE8
    ctx->pc = 0x61D6F8u;
    SET_GPR_U32(ctx, 31, 0x61D700u);
    ctx->pc = 0x61D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D6F8u;
    // 0x61d6fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61CAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAE8u, 0x61D6F8u, 0x61D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D700u;
label_61d700:
    // 0x61d700: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x61d700u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61d704: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x61d704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d708: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x61d708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61d70c: 0x3c013e91  lui         $at, 0x3E91
    ctx->pc = 0x61d70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16017 << 16));
    // 0x61d710: 0x3421eb85  ori         $at, $at, 0xEB85
    ctx->pc = 0x61d710u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60293);
    // 0x61d714: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d718: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x61d718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x61d71c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d71cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d720: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61d720u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61d724: 0xc184cd0  jal         func_613340
    ctx->pc = 0x61D724u;
    SET_GPR_U32(ctx, 31, 0x61D72Cu);
    ctx->pc = 0x61D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D724u;
    // 0x61d728: 0x46020582  mul.s       $f22, $f0, $f2 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x61D724u, 0x61D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D72Cu;
label_61d72c:
    // 0x61d72c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x61d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61d730: 0x12a2000b  beq         $s5, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61D730u;
    {
        const bool branch_taken_0x61d730 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x61D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D730u;
        // 0x61d734: 0x2aa20006  slti        $v0, $s5, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d730) {
            ctx->pc = 0x61D760u;
            goto label_61d760;
        }
    }
    ctx->pc = 0x61D738u;
    // 0x61d738: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61D738u;
    {
        const bool branch_taken_0x61d738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D738u;
        // 0x61d73c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d738) {
            ctx->pc = 0x61D750u;
            goto label_61d750;
        }
    }
    ctx->pc = 0x61D740u;
    // 0x61d740: 0x12b70007  beq         $s5, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x61D740u;
    {
        const bool branch_taken_0x61d740 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 23));
        ctx->pc = 0x61D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D740u;
        // 0x61d744: 0x26a3ffff  addiu       $v1, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d740) {
            ctx->pc = 0x61D760u;
            goto label_61d760;
        }
    }
    ctx->pc = 0x61D748u;
    // 0x61d748: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x61D748u;
    {
        const bool branch_taken_0x61d748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D748u;
        // 0x61d74c: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d748) {
            ctx->pc = 0x61D7D0u;
            goto label_61d7d0;
        }
    }
    ctx->pc = 0x61D750u;
label_61d750:
    // 0x61d750: 0x12a20017  beq         $s5, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x61D750u;
    {
        const bool branch_taken_0x61d750 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x61D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D750u;
        // 0x61d754: 0x26a3ffff  addiu       $v1, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d750) {
            ctx->pc = 0x61D7B0u;
            goto label_61d7b0;
        }
    }
    ctx->pc = 0x61D758u;
    // 0x61d758: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x61D758u;
    {
        const bool branch_taken_0x61d758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D758u;
        // 0x61d75c: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d758) {
            ctx->pc = 0x61D7D0u;
            goto label_61d7d0;
        }
    }
    ctx->pc = 0x61D760u;
label_61d760:
    // 0x61d760: 0xc1a044c  jal         func_681130
    ctx->pc = 0x61D760u;
    SET_GPR_U32(ctx, 31, 0x61D768u);
    ctx->pc = 0x681130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681130u, 0x61D760u, 0x61D768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D768u;
label_61d768:
    // 0x61d768: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x61d768u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x61d76c: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x61d76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x61d770: 0x3421f972  ori         $at, $at, 0xF972
    ctx->pc = 0x61d770u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63858);
    // 0x61d774: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d778: 0x0  nop
    ctx->pc = 0x61d778u;
    // NOP
    // 0x61d77c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61d77cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61d780: 0x0  nop
    ctx->pc = 0x61d780u;
    // NOP
    // 0x61d784: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61D784u;
    {
        const bool branch_taken_0x61d784 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D784u;
        // 0x61d788: 0xc7a0004c  lwc1        $f0, 0x4C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d784) {
            ctx->pc = 0x61D7A0u;
            goto label_61d7a0;
        }
    }
    ctx->pc = 0x61D78Cu;
    // 0x61d78c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x61d78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x61d790: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d794: 0x0  nop
    ctx->pc = 0x61d794u;
    // NOP
    // 0x61d798: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61d798u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61d79c: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x61d79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
label_61d7a0:
    // 0x61d7a0: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x61d7a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x61d7a4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x61d7a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x61d7a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61D7A8u;
    {
        const bool branch_taken_0x61d7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D7A8u;
        // 0x61d7ac: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d7a8) {
            ctx->pc = 0x61D7C8u;
            goto label_61d7c8;
        }
    }
    ctx->pc = 0x61D7B0u;
label_61d7b0:
    // 0x61d7b0: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x61d7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61d7b4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x61d7b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x61d7b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61d7b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61d7bc: 0x0  nop
    ctx->pc = 0x61d7bcu;
    // NOP
    // 0x61d7c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61d7c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61d7c4: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x61d7c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
label_61d7c8:
    // 0x61d7c8: 0x26a3ffff  addiu       $v1, $s5, -0x1
    ctx->pc = 0x61d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x61d7cc: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x61d7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_61d7d0:
    // 0x61d7d0: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x61D7D0u;
    {
        const bool branch_taken_0x61d7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D7D0u;
        // 0x61d7d4: 0x269601b0  addiu       $s6, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d7d0) {
            ctx->pc = 0x61D930u;
            goto label_61d930;
        }
    }
    ctx->pc = 0x61D7D8u;
    // 0x61d7d8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x61d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x61d7dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61d7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x61d7e0: 0x244212f0  addiu       $v0, $v0, 0x12F0
    ctx->pc = 0x61d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4848));
    // 0x61d7e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61d7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61d7e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61d7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61d7ec: 0x800008  jr          $a0
    ctx->pc = 0x61D7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61D7F4u: goto label_61d7f4;
            case 0x61D8A8u: goto label_61d8a8;
            case 0x61D8E8u: goto label_61d8e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61D7ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61D7F4u;
label_61d7f4:
    // 0x61d7f4: 0xc1a0084  jal         func_680210
    ctx->pc = 0x61D7F4u;
    SET_GPR_U32(ctx, 31, 0x61D7FCu);
    ctx->pc = 0x61D7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D7F4u;
    // 0x61d7f8: 0x269101b0  addiu       $s1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680210u, 0x61D7F4u, 0x61D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D7FCu;
label_61d7fc:
    // 0x61d7fc: 0xc1a0088  jal         func_680220
    ctx->pc = 0x61D7FCu;
    SET_GPR_U32(ctx, 31, 0x61D804u);
    ctx->pc = 0x61D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D7FCu;
    // 0x61d800: 0x220b02d  daddu       $s6, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680220u, 0x61D7FCu, 0x61D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D804u;
label_61d804:
    // 0x61d804: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x61d804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x61d808: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x61d808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61d80c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x61d80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x61d810: 0xc1a007e  jal         func_6801F8
    ctx->pc = 0x61D810u;
    SET_GPR_U32(ctx, 31, 0x61D818u);
    ctx->pc = 0x61D814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D810u;
    // 0x61d814: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801F8u, 0x61D810u, 0x61D818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D818u;
label_61d818:
    // 0x61d818: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x61D818u;
    SET_GPR_U32(ctx, 31, 0x61D820u);
    ctx->pc = 0x61D81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D818u;
    // 0x61d81c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x61D818u, 0x61D820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D820u;
label_61d820:
    // 0x61d820: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x61d820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x61d824: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x61d824u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x61d828: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x61d828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x61d82c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x61d82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d830: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x61D830u;
    SET_GPR_U32(ctx, 31, 0x61D838u);
    ctx->pc = 0x61D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D830u;
    // 0x61d834: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x61D830u, 0x61D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D838u;
label_61d838:
    // 0x61d838: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61D838u;
    SET_GPR_U32(ctx, 31, 0x61D840u);
    ctx->pc = 0x61D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D838u;
    // 0x61d83c: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61D838u, 0x61D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D840u;
label_61d840:
    // 0x61d840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x61d840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d844: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x61d844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d848: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x61D848u;
    SET_GPR_U32(ctx, 31, 0x61D850u);
    ctx->pc = 0x61D84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D848u;
    // 0x61d84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x61D848u, 0x61D850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D850u;
label_61d850:
    // 0x61d850: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61D850u;
    {
        const bool branch_taken_0x61d850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D850u;
        // 0x61d854: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d850) {
            ctx->pc = 0x61D868u;
            goto label_61d868;
        }
    }
    ctx->pc = 0x61D858u;
    // 0x61d858: 0x244701b0  addiu       $a3, $v0, 0x1B0
    ctx->pc = 0x61d858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x61d85c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x61d85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x61d860: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x61D860u;
    SET_GPR_U32(ctx, 31, 0x61D868u);
    ctx->pc = 0x61D864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D860u;
    // 0x61d864: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x61D860u, 0x61D868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D868u;
label_61d868:
    // 0x61d868: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x61d868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x61d86c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x61D86Cu;
    SET_GPR_U32(ctx, 31, 0x61D874u);
    ctx->pc = 0x61D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D86Cu;
    // 0x61d870: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x61D86Cu, 0x61D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D874u;
label_61d874:
    // 0x61d874: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x61d874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x61d878: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x61D878u;
    SET_GPR_U32(ctx, 31, 0x61D880u);
    ctx->pc = 0x61D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D878u;
    // 0x61d87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x61D878u, 0x61D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D880u;
label_61d880:
    // 0x61d880: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x61D880u;
    SET_GPR_U32(ctx, 31, 0x61D888u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x61D880u, 0x61D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D888u;
label_61d888:
    // 0x61d888: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x61D888u;
    {
        const bool branch_taken_0x61d888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D888u;
        // 0x61d88c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d888) {
            ctx->pc = 0x61D934u;
            goto label_61d934;
        }
    }
    ctx->pc = 0x61D890u;
    // 0x61d890: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x61D890u;
    SET_GPR_U32(ctx, 31, 0x61D898u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x61D890u, 0x61D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D898u;
label_61d898:
    // 0x61d898: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x61D898u;
    SET_GPR_U32(ctx, 31, 0x61D8A0u);
    ctx->pc = 0x61D89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D898u;
    // 0x61d89c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x61D898u, 0x61D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D8A0u;
label_61d8a0:
    // 0x61d8a0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x61D8A0u;
    {
        const bool branch_taken_0x61d8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D8A0u;
        // 0x61d8a4: 0x2f00a  movz        $fp, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d8a0) {
            ctx->pc = 0x61D930u;
            goto label_61d930;
        }
    }
    ctx->pc = 0x61D8A8u;
label_61d8a8:
    // 0x61d8a8: 0x268201b0  addiu       $v0, $s4, 0x1B0
    ctx->pc = 0x61d8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x61d8ac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x61d8acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x61d8b0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x61d8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x61d8b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x61d8b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d8b8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x61d8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x61d8bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x61d8bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d8c0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x61D8C0u;
    SET_GPR_U32(ctx, 31, 0x61D8C8u);
    ctx->pc = 0x61D8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D8C0u;
    // 0x61d8c4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x61D8C0u, 0x61D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D8C8u;
label_61d8c8:
    // 0x61d8c8: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x61d8c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x61d8cc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x61d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x61d8d0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x61d8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x61d8d4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x61d8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x61d8d8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x61D8D8u;
    SET_GPR_U32(ctx, 31, 0x61D8E0u);
    ctx->pc = 0x61D8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D8D8u;
    // 0x61d8dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x61D8D8u, 0x61D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D8E0u;
label_61d8e0:
    // 0x61d8e0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x61D8E0u;
    {
        const bool branch_taken_0x61d8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D8E0u;
        // 0x61d8e4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d8e0) {
            ctx->pc = 0x61D934u;
            goto label_61d934;
        }
    }
    ctx->pc = 0x61D8E8u;
label_61d8e8:
    // 0x61d8e8: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x61d8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x61d8ec: 0x269001b0  addiu       $s0, $s4, 0x1B0
    ctx->pc = 0x61d8ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x61d8f0: 0xc186cd4  jal         func_61B350
    ctx->pc = 0x61D8F0u;
    SET_GPR_U32(ctx, 31, 0x61D8F8u);
    ctx->pc = 0x61D8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D8F0u;
    // 0x61d8f4: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B350u, 0x61D8F0u, 0x61D8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D8F8u;
label_61d8f8:
    // 0x61d8f8: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x61d8f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d8fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x61d8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x61d900: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x61d900u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x61d904: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x61d904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x61d908: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x61d908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d90c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x61D90Cu;
    SET_GPR_U32(ctx, 31, 0x61D914u);
    ctx->pc = 0x61D910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D90Cu;
    // 0x61d910: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x61D90Cu, 0x61D914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D914u;
label_61d914:
    // 0x61d914: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x61d914u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x61d918: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x61d918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x61d91c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x61d91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x61d920: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x61d920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x61d924: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x61D924u;
    SET_GPR_U32(ctx, 31, 0x61D92Cu);
    ctx->pc = 0x61D928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D924u;
    // 0x61d928: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x61D924u, 0x61D92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D92Cu;
label_61d92c:
    // 0x61d92c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x61d92cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61d930:
    // 0x61d930: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x61d930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_61d934:
    // 0x61d934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61d934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d938: 0xc147406  jal         func_51D018
    ctx->pc = 0x61D938u;
    SET_GPR_U32(ctx, 31, 0x61D940u);
    ctx->pc = 0x61D93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D938u;
    // 0x61d93c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x61D938u, 0x61D940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D940u;
label_61d940:
    // 0x61d940: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x61d940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x61d944: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x61d944u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x61d948: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61D948u;
    {
        const bool branch_taken_0x61d948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D948u;
        // 0x61d94c: 0xc7ac004c  lwc1        $f12, 0x4C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d948) {
            ctx->pc = 0x61D968u;
            goto label_61d968;
        }
    }
    ctx->pc = 0x61D950u;
    // 0x61d950: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x61D950u;
    SET_GPR_U32(ctx, 31, 0x61D958u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x61D950u, 0x61D958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D958u;
label_61d958:
    // 0x61d958: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61d958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d95c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x61d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x61d960: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x61D960u;
    {
        const bool branch_taken_0x61d960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x61D964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D960u;
        // 0x61d964: 0xc7ac004c  lwc1        $f12, 0x4C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d960) {
            ctx->pc = 0x61D984u;
            goto label_61d984;
        }
    }
    ctx->pc = 0x61D968u;
label_61d968:
    // 0x61d968: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x61d968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d96c: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x61d96cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x61d970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61d970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d974: 0xc14815c  jal         func_520570
    ctx->pc = 0x61D974u;
    SET_GPR_U32(ctx, 31, 0x61D97Cu);
    ctx->pc = 0x61D978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D974u;
    // 0x61d978: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520570u, 0x61D974u, 0x61D97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D97Cu;
label_61d97c:
    // 0x61d97c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x61D97Cu;
    {
        const bool branch_taken_0x61d97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D97Cu;
        // 0x61d980: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d97c) {
            ctx->pc = 0x61DB34u;
            goto label_61db34;
        }
    }
    ctx->pc = 0x61D984u;
label_61d984:
    // 0x61d984: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x61D984u;
    SET_GPR_U32(ctx, 31, 0x61D98Cu);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x61D984u, 0x61D98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D98Cu;
label_61d98c:
    // 0x61d98c: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61D98Cu;
    {
        const bool branch_taken_0x61d98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x61D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D98Cu;
        // 0x61d990: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d98c) {
            ctx->pc = 0x61D99Cu;
            goto label_61d99c;
        }
    }
    ctx->pc = 0x61D994u;
    // 0x61d994: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x61d994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x61d998: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x61d998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_61d99c:
    // 0x61d99c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x61d99cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61d9a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61d9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d9a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x61d9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d9a8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x61d9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61d9ac: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x61d9acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61d9b0: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x61d9b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x61d9b4: 0xc14815c  jal         func_520570
    ctx->pc = 0x61D9B4u;
    SET_GPR_U32(ctx, 31, 0x61D9BCu);
    ctx->pc = 0x61D9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61D9B4u;
    // 0x61d9b8: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x520570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520570u, 0x61D9B4u, 0x61D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61D9BCu;
label_61d9bc:
    // 0x61d9bc: 0xc6410048  lwc1        $f1, 0x48($s2)
    ctx->pc = 0x61d9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d9c0: 0xc7b4005c  lwc1        $f20, 0x5C($sp)
    ctx->pc = 0x61d9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61d9c4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x61d9c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x61d9c8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x61d9c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x61d9cc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x61d9ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61d9d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61d9d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61d9d4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x61D9D4u;
    {
        const bool branch_taken_0x61d9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61D9D4u;
        // 0x61d9d8: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61d9d4) {
            ctx->pc = 0x61DACCu;
            goto label_61dacc;
        }
    }
    ctx->pc = 0x61D9DCu;
    // 0x61d9dc: 0x0  nop
    ctx->pc = 0x61d9dcu;
    // NOP
label_61d9e0:
    // 0x61d9e0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x61d9e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x61d9e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61d9e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61d9e8: 0xc641004c  lwc1        $f1, 0x4C($s2)
    ctx->pc = 0x61d9e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61d9ec: 0x46151001  sub.s       $f0, $f2, $f21
    ctx->pc = 0x61d9ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
label_61d9f0:
    // 0x61d9f0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61d9f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61d9f4: 0x0  nop
    ctx->pc = 0x61d9f4u;
    // NOP
    // 0x61d9f8: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x61D9F8u;
    {
        const bool branch_taken_0x61d9f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61d9f8) {
            ctx->pc = 0x61D9FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61D9F8u;
            // 0x61d9fc: 0x46141001  sub.s       $f0, $f2, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61DA14u;
            goto label_61da14;
        }
    }
    ctx->pc = 0x61DA00u;
    // 0x61da00: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61DA00u;
    SET_GPR_U32(ctx, 31, 0x61DA08u);
    ctx->pc = 0x61DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DA00u;
    // 0x61da04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61DA00u, 0x61DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DA08u;
label_61da08:
    // 0x61da08: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x61da08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61da0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61DA0Cu;
    {
        const bool branch_taken_0x61da0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DA0Cu;
        // 0x61da10: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61da0c) {
            ctx->pc = 0x61DA34u;
            goto label_61da34;
        }
    }
    ctx->pc = 0x61DA14u;
label_61da14:
    // 0x61da14: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61da14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61da18: 0x0  nop
    ctx->pc = 0x61da18u;
    // NOP
    // 0x61da1c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x61DA1Cu;
    {
        const bool branch_taken_0x61da1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61da1c) {
            ctx->pc = 0x61DA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61DA1Cu;
            // 0x61da20: 0xc6410048  lwc1        $f1, 0x48($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61DA3Cu;
            goto label_61da3c;
        }
    }
    ctx->pc = 0x61DA24u;
    // 0x61da24: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61DA24u;
    SET_GPR_U32(ctx, 31, 0x61DA2Cu);
    ctx->pc = 0x61DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DA24u;
    // 0x61da28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61DA24u, 0x61DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DA2Cu;
label_61da2c:
    // 0x61da2c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x61da2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61da30: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x61da30u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_61da34:
    // 0x61da34: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x61da34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x61da38: 0xc6410048  lwc1        $f1, 0x48($s2)
    ctx->pc = 0x61da38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_61da3c:
    // 0x61da3c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x61da3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x61da40: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x61da40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61da44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61da44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61da48: 0x0  nop
    ctx->pc = 0x61da48u;
    // NOP
    // 0x61da4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61da4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61da50: 0x0  nop
    ctx->pc = 0x61da50u;
    // NOP
    // 0x61da54: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61DA54u;
    {
        const bool branch_taken_0x61da54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61da54) {
            ctx->pc = 0x61DA70u;
            goto label_61da70;
        }
    }
    ctx->pc = 0x61DA5Cu;
    // 0x61da5c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61DA5Cu;
    SET_GPR_U32(ctx, 31, 0x61DA64u);
    ctx->pc = 0x61DA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DA5Cu;
    // 0x61da60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61DA5Cu, 0x61DA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DA64u;
label_61da64:
    // 0x61da64: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x61da64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61da68: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x61DA68u;
    {
        const bool branch_taken_0x61da68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DA68u;
        // 0x61da6c: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61da68) {
            ctx->pc = 0x61DAA0u;
            goto label_61daa0;
        }
    }
    ctx->pc = 0x61DA70u;
label_61da70:
    // 0x61da70: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x61da70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x61da74: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x61da74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61da78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61da78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61da7c: 0x0  nop
    ctx->pc = 0x61da7cu;
    // NOP
    // 0x61da80: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61da80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61da84: 0x0  nop
    ctx->pc = 0x61da84u;
    // NOP
    // 0x61da88: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x61DA88u;
    {
        const bool branch_taken_0x61da88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61da88) {
            ctx->pc = 0x61DAA4u;
            goto label_61daa4;
        }
    }
    ctx->pc = 0x61DA90u;
    // 0x61da90: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61DA90u;
    SET_GPR_U32(ctx, 31, 0x61DA98u);
    ctx->pc = 0x61DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DA90u;
    // 0x61da94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61DA90u, 0x61DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DA98u;
label_61da98:
    // 0x61da98: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x61da98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61da9c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x61da9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_61daa0:
    // 0x61daa0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x61daa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_61daa4:
    // 0x61daa4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x61daa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61daa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61daa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61daac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x61daacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dab0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x61dab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dab4: 0xc14815c  jal         func_520570
    ctx->pc = 0x61DAB4u;
    SET_GPR_U32(ctx, 31, 0x61DABCu);
    ctx->pc = 0x61DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DAB4u;
    // 0x61dab8: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x520570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520570u, 0x61DAB4u, 0x61DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DABCu;
label_61dabc:
    // 0x61dabc: 0xc6410048  lwc1        $f1, 0x48($s2)
    ctx->pc = 0x61dabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61dac0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x61dac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x61dac4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x61dac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61dac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61dac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_61dacc:
    // 0x61dacc: 0x0  nop
    ctx->pc = 0x61daccu;
    // NOP
    // 0x61dad0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61dad0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61dad4: 0x0  nop
    ctx->pc = 0x61dad4u;
    // NOP
    // 0x61dad8: 0x4501ffc1  bc1t        . + 4 + (-0x3F << 2)
    ctx->pc = 0x61DAD8u;
    {
        const bool branch_taken_0x61dad8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61dad8) {
            ctx->pc = 0x61D9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61d9e0;
        }
    }
    ctx->pc = 0x61DAE0u;
    // 0x61dae0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x61dae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x61dae4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x61dae4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x61dae8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61dae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61daec: 0x0  nop
    ctx->pc = 0x61daecu;
    // NOP
    // 0x61daf0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61daf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61daf4: 0x0  nop
    ctx->pc = 0x61daf4u;
    // NOP
    // 0x61daf8: 0x4501ffb9  bc1t        . + 4 + (-0x47 << 2)
    ctx->pc = 0x61DAF8u;
    {
        const bool branch_taken_0x61daf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61daf8) {
            ctx->pc = 0x61D9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61d9e0;
        }
    }
    ctx->pc = 0x61DB00u;
    // 0x61db00: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x61db00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x61db04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61db04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61db08: 0xc641004c  lwc1        $f1, 0x4C($s2)
    ctx->pc = 0x61db08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61db0c: 0x46151001  sub.s       $f0, $f2, $f21
    ctx->pc = 0x61db0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
    // 0x61db10: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x61db10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61db14: 0x0  nop
    ctx->pc = 0x61db14u;
    // NOP
    // 0x61db18: 0x4501ffb1  bc1t        . + 4 + (-0x4F << 2)
    ctx->pc = 0x61DB18u;
    {
        const bool branch_taken_0x61db18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61db18) {
            ctx->pc = 0x61D9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61d9e0;
        }
    }
    ctx->pc = 0x61DB20u;
    // 0x61db20: 0x46141001  sub.s       $f0, $f2, $f20
    ctx->pc = 0x61db20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x61db24: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61db24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61db28: 0x0  nop
    ctx->pc = 0x61db28u;
    // NOP
    // 0x61db2c: 0x4503ffb0  bc1tl       . + 4 + (-0x50 << 2)
    ctx->pc = 0x61DB2Cu;
    {
        const bool branch_taken_0x61db2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x61db2c) {
            ctx->pc = 0x61DB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61DB2Cu;
            // 0x61db30: 0x46151001  sub.s       $f0, $f2, $f21 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61D9F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61d9f0;
        }
    }
    ctx->pc = 0x61DB34u;
label_61db34:
    // 0x61db34: 0xc7ac0048  lwc1        $f12, 0x48($sp)
    ctx->pc = 0x61db34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x61db38: 0xc148068  jal         func_5201A0
    ctx->pc = 0x61DB38u;
    SET_GPR_U32(ctx, 31, 0x61DB40u);
    ctx->pc = 0x61DB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DB38u;
    // 0x61db3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201A0u, 0x61DB38u, 0x61DB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DB40u;
label_61db40:
    // 0x61db40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x61db40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61db44: 0x16a20009  bne         $s5, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61DB44u;
    {
        const bool branch_taken_0x61db44 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x61DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DB44u;
        // 0x61db48: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61db44) {
            ctx->pc = 0x61DB6Cu;
            goto label_61db6c;
        }
    }
    ctx->pc = 0x61DB4Cu;
    // 0x61db4c: 0xc1481ae  jal         func_5206B8
    ctx->pc = 0x61DB4Cu;
    SET_GPR_U32(ctx, 31, 0x61DB54u);
    ctx->pc = 0x61DB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DB4Cu;
    // 0x61db50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B8u, 0x61DB4Cu, 0x61DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DB54u;
label_61db54:
    // 0x61db54: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x61DB54u;
    SET_GPR_U32(ctx, 31, 0x61DB5Cu);
    ctx->pc = 0x61DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DB54u;
    // 0x61db58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x61DB54u, 0x61DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DB5Cu;
label_61db5c:
    // 0x61db5c: 0xc12f1e2  jal         func_4BC788
    ctx->pc = 0x61DB5Cu;
    SET_GPR_U32(ctx, 31, 0x61DB64u);
    ctx->pc = 0x61DB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DB5Cu;
    // 0x61db60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC788u, 0x61DB5Cu, 0x61DB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DB64u;
label_61db64:
    // 0x61db64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61DB64u;
    {
        const bool branch_taken_0x61db64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61db64) {
            ctx->pc = 0x61DB7Cu;
            goto label_61db7c;
        }
    }
    ctx->pc = 0x61DB6Cu;
label_61db6c:
    // 0x61db6c: 0x16a20003  bne         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61DB6Cu;
    {
        const bool branch_taken_0x61db6c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x61db6c) {
            ctx->pc = 0x61DB7Cu;
            goto label_61db7c;
        }
    }
    ctx->pc = 0x61DB74u;
    // 0x61db74: 0xc1481b2  jal         func_5206C8
    ctx->pc = 0x61DB74u;
    SET_GPR_U32(ctx, 31, 0x61DB7Cu);
    ctx->pc = 0x61DB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DB74u;
    // 0x61db78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206C8u, 0x61DB74u, 0x61DB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DB7Cu;
label_61db7c:
    // 0x61db7c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x61DB7Cu;
    SET_GPR_U32(ctx, 31, 0x61DB84u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x61DB7Cu, 0x61DB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DB84u;
label_61db84:
    // 0x61db84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61db84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61db88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x61db88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61db8c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x61DB8Cu;
    SET_GPR_U32(ctx, 31, 0x61DB94u);
    ctx->pc = 0x61DB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DB8Cu;
    // 0x61db90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x61DB8Cu, 0x61DB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DB94u;
label_61db94:
    // 0x61db94: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x61db94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61db98: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x61db98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x61db9c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x61db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x61dba0: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x61dba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61dba4: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x61dba4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x61dba8: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x61DBA8u;
    SET_GPR_U32(ctx, 31, 0x61DBB0u);
    ctx->pc = 0x61DBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DBA8u;
    // 0x61dbac: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x61DBA8u, 0x61DBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DBB0u;
label_61dbb0:
    // 0x61dbb0: 0x13c00018  beqz        $fp, . + 4 + (0x18 << 2)
    ctx->pc = 0x61DBB0u;
    {
        const bool branch_taken_0x61dbb0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x61DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DBB0u;
        // 0x61dbb4: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61dbb0) {
            ctx->pc = 0x61DC14u;
            goto label_61dc14;
        }
    }
    ctx->pc = 0x61DBB8u;
    // 0x61dbb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61dbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dbbc: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x61DBBCu;
    SET_GPR_U32(ctx, 31, 0x61DBC4u);
    ctx->pc = 0x61DBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DBBCu;
    // 0x61dbc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x61DBBCu, 0x61DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DBC4u;
label_61dbc4:
    // 0x61dbc4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x61dbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dbc8: 0xc186f98  jal         func_61BE60
    ctx->pc = 0x61DBC8u;
    SET_GPR_U32(ctx, 31, 0x61DBD0u);
    ctx->pc = 0x61DBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DBC8u;
    // 0x61dbcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61BE60u, 0x61DBC8u, 0x61DBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DBD0u;
label_61dbd0:
    // 0x61dbd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x61dbd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dbd4: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x61DBD4u;
    {
        const bool branch_taken_0x61dbd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x61DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DBD4u;
        // 0x61dbd8: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61dbd4) {
            ctx->pc = 0x61DC14u;
            goto label_61dc14;
        }
    }
    ctx->pc = 0x61DBDCu;
    // 0x61dbdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x61dbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dbe0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x61dbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61dbe4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x61DBE4u;
    SET_GPR_U32(ctx, 31, 0x61DBECu);
    ctx->pc = 0x61DBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DBE4u;
    // 0x61dbe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x61DBE4u, 0x61DBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DBECu;
label_61dbec:
    // 0x61dbec: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x61dbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x61dbf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61dbf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dbf4: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x61DBF4u;
    SET_GPR_U32(ctx, 31, 0x61DBFCu);
    ctx->pc = 0x61DBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DBF4u;
    // 0x61dbf8: 0xa3a30030  sb          $v1, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x61DBF4u, 0x61DBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DBFCu;
label_61dbfc:
    // 0x61dbfc: 0xa3a20031  sb          $v0, 0x31($sp)
    ctx->pc = 0x61dbfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x61dc00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x61dc00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dc04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x61dc04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dc08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61dc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dc0c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x61DC0Cu;
    SET_GPR_U32(ctx, 31, 0x61DC14u);
    ctx->pc = 0x61DC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DC0Cu;
    // 0x61dc10: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x61DC0Cu, 0x61DC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DC14u;
label_61dc14:
    // 0x61dc14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61dc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dc18: 0xc14750a  jal         func_51D428
    ctx->pc = 0x61DC18u;
    SET_GPR_U32(ctx, 31, 0x61DC20u);
    ctx->pc = 0x61DC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DC18u;
    // 0x61dc1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x61DC18u, 0x61DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DC20u;
label_61dc20:
    // 0x61dc20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x61dc20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dc24: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x61DC24u;
    SET_GPR_U32(ctx, 31, 0x61DC2Cu);
    ctx->pc = 0x61DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DC24u;
    // 0x61dc28: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x61DC24u, 0x61DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DC2Cu;
label_61dc2c:
    // 0x61dc2c: 0xc175b92  jal         func_5D6E48
    ctx->pc = 0x61DC2Cu;
    SET_GPR_U32(ctx, 31, 0x61DC34u);
    ctx->pc = 0x5D6E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6E48u, 0x61DC2Cu, 0x61DC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DC34u;
label_61dc34:
    // 0x61dc34: 0x92830008  lbu         $v1, 0x8($s4)
    ctx->pc = 0x61dc34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x61dc38: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x61dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61dc3c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61DC3Cu;
    {
        const bool branch_taken_0x61dc3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DC3Cu;
        // 0x61dc40: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61dc3c) {
            ctx->pc = 0x61DC4Cu;
            goto label_61dc4c;
        }
    }
    ctx->pc = 0x61DC44u;
    // 0x61dc44: 0xc1d3f0a  jal         func_74FC28
    ctx->pc = 0x61DC44u;
    SET_GPR_U32(ctx, 31, 0x61DC4Cu);
    ctx->pc = 0x61DC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DC44u;
    // 0x61dc48: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC28u, 0x61DC44u, 0x61DC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DC4Cu;
label_61dc4c:
    // 0x61dc4c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x61dc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x61dc50: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x61dc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x61dc54: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x61dc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x61dc58: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x61dc58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x61dc5c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x61dc5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x61dc60: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x61dc60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x61dc64: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x61dc64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x61dc68: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x61dc68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x61dc6c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x61dc6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61dc70: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x61dc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x61dc74: 0xc7b60110  lwc1        $f22, 0x110($sp)
    ctx->pc = 0x61dc74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61dc78: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x61dc78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61dc7c: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x61dc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61dc80: 0x3e00008  jr          $ra
    ctx->pc = 0x61DC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DC80u;
        // 0x61dc84: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61DC88u;
}
