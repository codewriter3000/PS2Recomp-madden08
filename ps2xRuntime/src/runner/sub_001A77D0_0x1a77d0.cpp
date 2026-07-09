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

// Function: sub_001A77D0
// Address: 0x1a77d0 - 0x1a7b98
void sub_001A77D0_0x1a77d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A77D0_0x1a77d0");
#endif

    switch (ctx->pc) {
        case 0x1a7834u: goto label_1a7834;
        case 0x1a7858u: goto label_1a7858;
        case 0x1a7884u: goto label_1a7884;
        case 0x1a78e4u: goto label_1a78e4;
        case 0x1a7910u: goto label_1a7910;
        case 0x1a792cu: goto label_1a792c;
        case 0x1a7940u: goto label_1a7940;
        case 0x1a795cu: goto label_1a795c;
        case 0x1a7974u: goto label_1a7974;
        case 0x1a7990u: goto label_1a7990;
        case 0x1a79a8u: goto label_1a79a8;
        case 0x1a79d4u: goto label_1a79d4;
        case 0x1a79f0u: goto label_1a79f0;
        case 0x1a7a0cu: goto label_1a7a0c;
        case 0x1a7a28u: goto label_1a7a28;
        case 0x1a7a5cu: goto label_1a7a5c;
        case 0x1a7ab0u: goto label_1a7ab0;
        case 0x1a7af4u: goto label_1a7af4;
        case 0x1a7b0cu: goto label_1a7b0c;
        case 0x1a7b60u: goto label_1a7b60;
        default: break;
    }

    ctx->pc = 0x1a77d0u;

    // 0x1a77d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1a77d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1a77d4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1a77d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1a77d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a77d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a77dc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1a77dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1a77e0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1a77e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1a77e4: 0x2662fc1f  addiu       $v0, $s3, -0x3E1
    ctx->pc = 0x1a77e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294966303));
    // 0x1a77e8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1a77e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1a77ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a77ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a77f0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1a77f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1a77f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1a77f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a77f8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1a77f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1a77fc: 0x30f600ff  andi        $s6, $a3, 0xFF
    ctx->pc = 0x1a77fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1a7800: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1a7800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1a7804: 0x311700ff  andi        $s7, $t0, 0xFF
    ctx->pc = 0x1a7804u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1a7808: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1a7808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1a780c: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1a780cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1a7810: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1a7810u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7814: 0x14550009  bne         $v0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A7814u;
    {
        const bool branch_taken_0x1a7814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1A7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7814u;
        // 0x1a7818: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7814) {
            ctx->pc = 0x1A783Cu;
            goto label_1a783c;
        }
    }
    ctx->pc = 0x1A781Cu;
    // 0x1a781c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a781cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7820: 0x24a5ad70  addiu       $a1, $a1, -0x5290
    ctx->pc = 0x1a7820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946160));
    // 0x1a7824: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1a7824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7828: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a782c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A782Cu;
    SET_GPR_U32(ctx, 31, 0x1A7834u);
    ctx->pc = 0x1A7830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A782Cu;
    // 0x1a7830: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A782Cu, 0x1A7834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7834u;
label_1a7834:
    // 0x1a7834: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x1A7834u;
    {
        const bool branch_taken_0x1a7834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7834u;
        // 0x1a7838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7834) {
            ctx->pc = 0x1A7B64u;
            goto label_1a7b64;
        }
    }
    ctx->pc = 0x1A783Cu;
label_1a783c:
    // 0x1a783c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a783cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7840: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7844: 0x24a5aef8  addiu       $a1, $a1, -0x5108
    ctx->pc = 0x1a7844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946552));
    // 0x1a7848: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1a7848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a784c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1a784cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1a7850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7850u;
    SET_GPR_U32(ctx, 31, 0x1A7858u);
    ctx->pc = 0x1A7854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7850u;
    // 0x1a7854: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7850u, 0x1A7858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7858u;
label_1a7858:
    // 0x1a7858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a785c: 0x160000c1  bnez        $s0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x1A785Cu;
    {
        const bool branch_taken_0x1a785c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A785Cu;
        // 0x1a7860: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a785c) {
            ctx->pc = 0x1A7B64u;
            goto label_1a7b64;
        }
    }
    ctx->pc = 0x1A7864u;
    // 0x1a7864: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1a7864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a7868: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a786c: 0x24a5ae20  addiu       $a1, $a1, -0x51E0
    ctx->pc = 0x1a786cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946336));
    // 0x1a7870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7874: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1a7874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1a7878: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a7878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a787c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A787Cu;
    SET_GPR_U32(ctx, 31, 0x1A7884u);
    ctx->pc = 0x1A7880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A787Cu;
    // 0x1a7880: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A787Cu, 0x1A7884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7884u;
label_1a7884:
    // 0x1a7884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7888: 0x160000b7  bnez        $s0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1A7888u;
    {
        const bool branch_taken_0x1a7888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7888u;
        // 0x1a788c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7888) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A7890u;
    // 0x1a7890: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1a7890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7894: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7898: 0x24a5af40  addiu       $a1, $a1, -0x50C0
    ctx->pc = 0x1a7898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946624));
    // 0x1a789c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1a789cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a78a0: 0x248c2  srl         $t1, $v0, 3
    ctx->pc = 0x1a78a0u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1a78a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a78a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a78a8: 0x2294821  addu        $t1, $s1, $t1
    ctx->pc = 0x1a78a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 9)));
    // 0x1a78ac: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1a78acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1a78b0: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x1a78b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1a78b4: 0x551004  sllv        $v0, $s5, $v0
    ctx->pc = 0x1a78b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 2) & 0x1F));
    // 0x1a78b8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x1a78b8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x1a78bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a78bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a78c0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1a78c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1a78c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a78c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a78c8: 0xa1230000  sb          $v1, 0x0($t1)
    ctx->pc = 0x1a78c8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a78cc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1a78ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a78d0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1a78d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a78d4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1a78d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a78d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a78d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a78dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A78DCu;
    SET_GPR_U32(ctx, 31, 0x1A78E4u);
    ctx->pc = 0x1A78E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A78DCu;
    // 0x1a78e0: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A78DCu, 0x1A78E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A78E4u;
label_1a78e4:
    // 0x1a78e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a78e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a78e8: 0x1600009f  bnez        $s0, . + 4 + (0x9F << 2)
    ctx->pc = 0x1A78E8u;
    {
        const bool branch_taken_0x1a78e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A78ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A78E8u;
        // 0x1a78ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a78e8) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A78F0u;
    // 0x1a78f0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a78f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a78f4: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1a78f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a78f8: 0x24a5af90  addiu       $a1, $a1, -0x5070
    ctx->pc = 0x1a78f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946704));
    // 0x1a78fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1a78fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7904: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1a7904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7908: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7908u;
    SET_GPR_U32(ctx, 31, 0x1A7910u);
    ctx->pc = 0x1A790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7908u;
    // 0x1a790c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7908u, 0x1A7910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7910u;
label_1a7910:
    // 0x1a7910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7914: 0x16000094  bnez        $s0, . + 4 + (0x94 << 2)
    ctx->pc = 0x1A7914u;
    {
        const bool branch_taken_0x1a7914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7914u;
        // 0x1a7918: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7914) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A791Cu;
    // 0x1a791c: 0x3c055553  lui         $a1, 0x5553
    ctx->pc = 0x1a791cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21843 << 16));
    // 0x1a7920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7924: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1A7924u;
    SET_GPR_U32(ctx, 31, 0x1A792Cu);
    ctx->pc = 0x1A7928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7924u;
    // 0x1a7928: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1A7924u, 0x1A792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A792Cu;
label_1a792c:
    // 0x1a792c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A792Cu;
    {
        const bool branch_taken_0x1a792c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A792Cu;
        // 0x1a7930: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a792c) {
            ctx->pc = 0x1A7944u;
            goto label_1a7944;
        }
    }
    ctx->pc = 0x1A7934u;
    // 0x1a7934: 0x3c045553  lui         $a0, 0x5553
    ctx->pc = 0x1a7934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21843 << 16));
    // 0x1a7938: 0xc190c1c  jal         func_643070
    ctx->pc = 0x1A7938u;
    SET_GPR_U32(ctx, 31, 0x1A7940u);
    ctx->pc = 0x1A793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7938u;
    // 0x1a793c: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x643070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x643070u, 0x1A7938u, 0x1A7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7940u;
label_1a7940:
    // 0x1a7940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7944:
    // 0x1a7944: 0x16000088  bnez        $s0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1A7944u;
    {
        const bool branch_taken_0x1a7944 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7944u;
        // 0x1a7948: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7944) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A794Cu;
    // 0x1a794c: 0x3c054154  lui         $a1, 0x4154
    ctx->pc = 0x1a794cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16724 << 16));
    // 0x1a7950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7954: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1A7954u;
    SET_GPR_U32(ctx, 31, 0x1A795Cu);
    ctx->pc = 0x1A7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7954u;
    // 0x1a7958: 0x34a54650  ori         $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1A7954u, 0x1A795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A795Cu;
label_1a795c:
    // 0x1a795c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A795Cu;
    {
        const bool branch_taken_0x1a795c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A795Cu;
        // 0x1a7960: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a795c) {
            ctx->pc = 0x1A7978u;
            goto label_1a7978;
        }
    }
    ctx->pc = 0x1A7964u;
    // 0x1a7964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7968: 0x24a5afe0  addiu       $a1, $a1, -0x5020
    ctx->pc = 0x1a7968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946784));
    // 0x1a796c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A796Cu;
    SET_GPR_U32(ctx, 31, 0x1A7974u);
    ctx->pc = 0x1A7970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A796Cu;
    // 0x1a7970: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A796Cu, 0x1A7974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7974u;
label_1a7974:
    // 0x1a7974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7978:
    // 0x1a7978: 0x1600007b  bnez        $s0, . + 4 + (0x7B << 2)
    ctx->pc = 0x1A7978u;
    {
        const bool branch_taken_0x1a7978 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7978u;
        // 0x1a797c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7978) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A7980u;
    // 0x1a7980: 0x3c054149  lui         $a1, 0x4149
    ctx->pc = 0x1a7980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16713 << 16));
    // 0x1a7984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7988: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1A7988u;
    SET_GPR_U32(ctx, 31, 0x1A7990u);
    ctx->pc = 0x1A798Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7988u;
    // 0x1a798c: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1A7988u, 0x1A7990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7990u;
label_1a7990:
    // 0x1a7990: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A7990u;
    {
        const bool branch_taken_0x1a7990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7990u;
        // 0x1a7994: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7990) {
            ctx->pc = 0x1A79ACu;
            goto label_1a79ac;
        }
    }
    ctx->pc = 0x1A7998u;
    // 0x1a7998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a799c: 0x24a5b008  addiu       $a1, $a1, -0x4FF8
    ctx->pc = 0x1a799cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946824));
    // 0x1a79a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A79A0u;
    SET_GPR_U32(ctx, 31, 0x1A79A8u);
    ctx->pc = 0x1A79A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79A0u;
    // 0x1a79a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A79A0u, 0x1A79A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79A8u;
label_1a79a8:
    // 0x1a79a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a79a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a79ac:
    // 0x1a79ac: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1A79ACu;
    {
        const bool branch_taken_0x1a79ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A79B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79ACu;
        // 0x1a79b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79ac) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A79B4u;
    // 0x1a79b4: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x1a79b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x1a79b8: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x1a79b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x1a79bc: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1a79bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1a79c0: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1a79c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1a79c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1a79c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79c8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1a79c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79cc: 0xc192442  jal         func_649108
    ctx->pc = 0x1A79CCu;
    SET_GPR_U32(ctx, 31, 0x1A79D4u);
    ctx->pc = 0x1A79D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79CCu;
    // 0x1a79d0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649108u, 0x1A79CCu, 0x1A79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79D4u;
label_1a79d4:
    // 0x1a79d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a79d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a79d8: 0x16000063  bnez        $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1A79D8u;
    {
        const bool branch_taken_0x1a79d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A79DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79D8u;
        // 0x1a79dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79d8) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A79E0u;
    // 0x1a79e0: 0x16d50004  bne         $s6, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A79E0u;
    {
        const bool branch_taken_0x1a79e0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 21));
        if (branch_taken_0x1a79e0) {
            ctx->pc = 0x1A79F4u;
            goto label_1a79f4;
        }
    }
    ctx->pc = 0x1A79E8u;
    // 0x1a79e8: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x1A79E8u;
    SET_GPR_U32(ctx, 31, 0x1A79F0u);
    ctx->pc = 0x1A79ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A79E8u;
    // 0x1a79ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x1A79E8u, 0x1A79F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A79F0u;
label_1a79f0:
    // 0x1a79f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a79f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a79f4:
    // 0x1a79f4: 0x1600005c  bnez        $s0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1A79F4u;
    {
        const bool branch_taken_0x1a79f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A79F4u;
        // 0x1a79f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a79f4) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A79FCu;
    // 0x1a79fc: 0x16f50004  bne         $s7, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A79FCu;
    {
        const bool branch_taken_0x1a79fc = (GPR_U64(ctx, 23) != GPR_U64(ctx, 21));
        if (branch_taken_0x1a79fc) {
            ctx->pc = 0x1A7A10u;
            goto label_1a7a10;
        }
    }
    ctx->pc = 0x1A7A04u;
    // 0x1a7a04: 0xc1910c0  jal         func_644300
    ctx->pc = 0x1A7A04u;
    SET_GPR_U32(ctx, 31, 0x1A7A0Cu);
    ctx->pc = 0x1A7A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A04u;
    // 0x1a7a08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644300u, 0x1A7A04u, 0x1A7A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A0Cu;
label_1a7a0c:
    // 0x1a7a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7a10:
    // 0x1a7a10: 0x16000055  bnez        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1A7A10u;
    {
        const bool branch_taken_0x1a7a10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A10u;
        // 0x1a7a14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a10) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A7A18u;
    // 0x1a7a18: 0x3c055450  lui         $a1, 0x5450
    ctx->pc = 0x1a7a18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21584 << 16));
    // 0x1a7a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a20: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1A7A20u;
    SET_GPR_U32(ctx, 31, 0x1A7A28u);
    ctx->pc = 0x1A7A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A20u;
    // 0x1a7a24: 0x34a54354  ori         $a1, $a1, 0x4354 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17236);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1A7A20u, 0x1A7A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A28u;
label_1a7a28:
    // 0x1a7a28: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1A7A28u;
    {
        const bool branch_taken_0x1a7a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A28u;
        // 0x1a7a2c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a28) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A7A30u;
    // 0x1a7a30: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x1a7a30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1a7a34: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x1a7a34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1a7a38: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7a3c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1a7a3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a40: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1a7a40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a48: 0x24a5b030  addiu       $a1, $a1, -0x4FD0
    ctx->pc = 0x1a7a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946864));
    // 0x1a7a4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a7a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a50: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1a7a50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7A54u;
    SET_GPR_U32(ctx, 31, 0x1A7A5Cu);
    ctx->pc = 0x1A7A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7A54u;
    // 0x1a7a58: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7A54u, 0x1A7A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7A5Cu;
label_1a7a5c:
    // 0x1a7a5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7a60: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A7A60u;
    {
        const bool branch_taken_0x1a7a60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A60u;
        // 0x1a7a64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a60) {
            ctx->pc = 0x1A7A84u;
            goto label_1a7a84;
        }
    }
    ctx->pc = 0x1A7A68u;
    // 0x1a7a68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a7a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a7a6c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7A6Cu;
    {
        const bool branch_taken_0x1a7a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A6Cu;
        // 0x1a7a70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a6c) {
            ctx->pc = 0x1A7A84u;
            goto label_1a7a84;
        }
    }
    ctx->pc = 0x1A7A74u;
    // 0x1a7a74: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7A74u;
    {
        const bool branch_taken_0x1a7a74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A74u;
        // 0x1a7a78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a74) {
            ctx->pc = 0x1A7A84u;
            goto label_1a7a84;
        }
    }
    ctx->pc = 0x1A7A7Cu;
    // 0x1a7a7c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A7A7Cu;
    {
        const bool branch_taken_0x1a7a7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A7A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7A7Cu;
        // 0x1a7a80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7a7c) {
            ctx->pc = 0x1A7A8Cu;
            goto label_1a7a8c;
        }
    }
    ctx->pc = 0x1A7A84u;
label_1a7a84:
    // 0x1a7a84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a7a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7a88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a7a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a7a8c:
    // 0x1a7a8c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A7A8Cu;
    {
        const bool branch_taken_0x1a7a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a7a8c) {
            ctx->pc = 0x1A7AD0u;
            goto label_1a7ad0;
        }
    }
    ctx->pc = 0x1A7A94u;
    // 0x1a7a94: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1A7A94u;
    {
        const bool branch_taken_0x1a7a94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a7a94) {
            ctx->pc = 0x1A7A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A7A94u;
            // 0x1a7a98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A7AD0u;
            goto label_1a7ad0;
        }
    }
    ctx->pc = 0x1A7A9Cu;
    // 0x1a7a9c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a7a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a7aa0: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A7AA0u;
    {
        const bool branch_taken_0x1a7aa0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AA0u;
        // 0x1a7aa4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7aa0) {
            ctx->pc = 0x1A7AD0u;
            goto label_1a7ad0;
        }
    }
    ctx->pc = 0x1A7AA8u;
    // 0x1a7aa8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a7aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a7aac: 0x0  nop
    ctx->pc = 0x1a7aacu;
    // NOP
label_1a7ab0:
    // 0x1a7ab0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a7ab0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a7ab4: 0x2e230003  sltiu       $v1, $s1, 0x3
    ctx->pc = 0x1a7ab4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a7ab8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7AB8u;
    {
        const bool branch_taken_0x1a7ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AB8u;
        // 0x1a7abc: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ab8) {
            ctx->pc = 0x1A7AD0u;
            goto label_1a7ad0;
        }
    }
    ctx->pc = 0x1A7AC0u;
    // 0x1a7ac0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1a7ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1a7ac4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1a7ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a7ac8: 0x1644fff9  bne         $s2, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A7AC8u;
    {
        const bool branch_taken_0x1a7ac8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A7ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AC8u;
        // 0x1a7acc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ac8) {
            ctx->pc = 0x1A7AB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a7ab0;
        }
    }
    ctx->pc = 0x1A7AD0u;
label_1a7ad0:
    // 0x1a7ad0: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1A7AD0u;
    {
        const bool branch_taken_0x1a7ad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AD0u;
        // 0x1a7ad4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7ad0) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A7AD8u;
    // 0x1a7ad8: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x1a7ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a7adc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1A7ADCu;
    {
        const bool branch_taken_0x1a7adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7ADCu;
        // 0x1a7ae0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7adc) {
            ctx->pc = 0x1A7B64u;
            goto label_1a7b64;
        }
    }
    ctx->pc = 0x1A7AE4u;
    // 0x1a7ae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7ae8: 0x24a5ac08  addiu       $a1, $a1, -0x53F8
    ctx->pc = 0x1a7ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945800));
    // 0x1a7aec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7AECu;
    SET_GPR_U32(ctx, 31, 0x1A7AF4u);
    ctx->pc = 0x1A7AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7AECu;
    // 0x1a7af0: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7AECu, 0x1A7AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7AF4u;
label_1a7af4:
    // 0x1a7af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7af8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A7AF8u;
    {
        const bool branch_taken_0x1a7af8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7AF8u;
        // 0x1a7afc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7af8) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A7B00u;
    // 0x1a7b00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a7b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b04: 0xc199e26  jal         func_667898
    ctx->pc = 0x1A7B04u;
    SET_GPR_U32(ctx, 31, 0x1A7B0Cu);
    ctx->pc = 0x1A7B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B04u;
    // 0x1a7b08: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667898u, 0x1A7B04u, 0x1A7B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B0Cu;
label_1a7b0c:
    // 0x1a7b0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b10: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A7B10u;
    {
        const bool branch_taken_0x1a7b10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B10u;
        // 0x1a7b14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7b10) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A7B18u;
    // 0x1a7b18: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x1a7b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a7b1c: 0x38620019  xori        $v0, $v1, 0x19
    ctx->pc = 0x1a7b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)25);
    // 0x1a7b20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7B20u;
    {
        const bool branch_taken_0x1a7b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B20u;
        // 0x1a7b24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7b20) {
            ctx->pc = 0x1A7B38u;
            goto label_1a7b38;
        }
    }
    ctx->pc = 0x1A7B28u;
    // 0x1a7b28: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x1a7b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x1a7b2c: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1a7b2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1a7b30: 0x1444000d  bne         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A7B30u;
    {
        const bool branch_taken_0x1a7b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A7B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B30u;
        // 0x1a7b34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7b30) {
            ctx->pc = 0x1A7B68u;
            goto label_1a7b68;
        }
    }
    ctx->pc = 0x1A7B38u;
label_1a7b38:
    // 0x1a7b38: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1a7b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a7b3c: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x1a7b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1a7b40: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1a7b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1a7b44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a7b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b48: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1a7b48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1a7b4c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1a7b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b50: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1a7b50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a7b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7b58: 0xc199c22  jal         func_667088
    ctx->pc = 0x1A7B58u;
    SET_GPR_U32(ctx, 31, 0x1A7B60u);
    ctx->pc = 0x1A7B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7B58u;
    // 0x1a7b5c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667088u, 0x1A7B58u, 0x1A7B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7B60u;
label_1a7b60:
    // 0x1a7b60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a7b64:
    // 0x1a7b64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a7b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a7b68:
    // 0x1a7b68: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1a7b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a7b6c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1a7b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a7b70: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1a7b70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a7b74: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1a7b74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a7b78: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1a7b78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a7b7c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1a7b7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a7b80: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1a7b80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a7b84: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1a7b84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7b88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a7b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7B8Cu;
        // 0x1a7b90: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7B94u;
    // 0x1a7b94: 0x0  nop
    ctx->pc = 0x1a7b94u;
    // NOP
}
