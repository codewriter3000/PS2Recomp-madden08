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

// Function: sub_00439648
// Address: 0x439648 - 0x4398c8
void sub_00439648_0x439648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00439648_0x439648");
#endif

    switch (ctx->pc) {
        case 0x4396b0u: goto label_4396b0;
        case 0x4396d8u: goto label_4396d8;
        case 0x4396f8u: goto label_4396f8;
        case 0x439710u: goto label_439710;
        case 0x439738u: goto label_439738;
        case 0x439798u: goto label_439798;
        case 0x4397c8u: goto label_4397c8;
        case 0x4397f4u: goto label_4397f4;
        case 0x43981cu: goto label_43981c;
        case 0x439878u: goto label_439878;
        case 0x439890u: goto label_439890;
        default: break;
    }

    ctx->pc = 0x439648u;

    // 0x439648: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x439648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x43964c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43964cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x439650: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x439650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x439654: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x439654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x439658: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x439658u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43965c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x43965cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x439660: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x439660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x439664: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x439664u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439668: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x439668u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43966c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43966cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439670: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x439670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x439674: 0x24a5bb30  addiu       $a1, $a1, -0x44D0
    ctx->pc = 0x439674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949680));
    // 0x439678: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x439678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x43967c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43967cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439680: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x439680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x439684: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x439684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439688: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x439688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x43968c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x43968cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439690: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x439690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x439694: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x439694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x439698: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x439698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43969c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x43969cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x4396a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4396a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4396a4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x4396a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x4396a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4396A8u;
    SET_GPR_U32(ctx, 31, 0x4396B0u);
    ctx->pc = 0x4396ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4396A8u;
    // 0x4396ac: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4396A8u, 0x4396B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4396B0u;
label_4396b0:
    // 0x4396b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4396b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4396b4: 0x1620005f  bnez        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x4396B4u;
    {
        const bool branch_taken_0x4396b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4396B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4396B4u;
        // 0x4396b8: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4396b4) {
            ctx->pc = 0x439834u;
            goto label_439834;
        }
    }
    ctx->pc = 0x4396BCu;
    // 0x4396bc: 0x131940  sll         $v1, $s3, 5
    ctx->pc = 0x4396bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x4396c0: 0x2442bee8  addiu       $v0, $v0, -0x4118
    ctx->pc = 0x4396c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950632));
    // 0x4396c4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4396c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4396c8: 0x62b021  addu        $s6, $v1, $v0
    ctx->pc = 0x4396c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4396cc: 0x3c1e0011  lui         $fp, 0x11
    ctx->pc = 0x4396ccu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
    // 0x4396d0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4396d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4396d4: 0x0  nop
    ctx->pc = 0x4396d4u;
    // NOP
label_4396d8:
    // 0x4396d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4396d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4396dc: 0x2445bb58  addiu       $a1, $v0, -0x44A8
    ctx->pc = 0x4396dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949720));
    // 0x4396e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4396e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4396e4: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x4396e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x4396e8: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x4396e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x4396ec: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x4396ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x4396f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4396F0u;
    SET_GPR_U32(ctx, 31, 0x4396F8u);
    ctx->pc = 0x4396F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4396F0u;
    // 0x4396f4: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4396F0u, 0x4396F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4396F8u;
label_4396f8:
    // 0x4396f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4396f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4396fc: 0x1620004d  bnez        $s1, . + 4 + (0x4D << 2)
    ctx->pc = 0x4396FCu;
    {
        const bool branch_taken_0x4396fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x439700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4396FCu;
        // 0x439700: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4396fc) {
            ctx->pc = 0x439834u;
            goto label_439834;
        }
    }
    ctx->pc = 0x439704u;
    // 0x439704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439708: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x439708u;
    SET_GPR_U32(ctx, 31, 0x439710u);
    ctx->pc = 0x43970Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439708u;
    // 0x43970c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x439708u, 0x439710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439710u;
label_439710:
    // 0x439710: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x439710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439714: 0x131940  sll         $v1, $s3, 5
    ctx->pc = 0x439714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x439718: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x439718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x43971c: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x43971Cu;
    {
        const bool branch_taken_0x43971c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x439720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43971Cu;
        // 0x439720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43971c) {
            ctx->pc = 0x43975Cu;
            goto label_43975c;
        }
    }
    ctx->pc = 0x439724u;
    // 0x439724: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x439724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x439728: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x439728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43972c: 0x2447bee8  addiu       $a3, $v0, -0x4118
    ctx->pc = 0x43972cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950632));
    // 0x439730: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x439730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x439734: 0x0  nop
    ctx->pc = 0x439734u;
    // NOP
label_439738:
    // 0x439738: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x439738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x43973c: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x43973cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x439740: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x439740u;
    {
        const bool branch_taken_0x439740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x439744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439740u;
        // 0x439744: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439740) {
            ctx->pc = 0x43975Cu;
            goto label_43975c;
        }
    }
    ctx->pc = 0x439748u;
    // 0x439748: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x439748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x43974c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x43974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x439750: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x439750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x439754: 0x14c3fff8  bne         $a2, $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x439754u;
    {
        const bool branch_taken_0x439754 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x439758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439754u;
        // 0x439758: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439754) {
            ctx->pc = 0x439738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_439738;
        }
    }
    ctx->pc = 0x43975Cu;
label_43975c:
    // 0x43975c: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x43975cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x439760: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x439760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439764: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x439764u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x439768: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x439768u;
    {
        const bool branch_taken_0x439768 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439768u;
        // 0x43976c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439768) {
            ctx->pc = 0x439804u;
            goto label_439804;
        }
    }
    ctx->pc = 0x439770u;
    // 0x439770: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x439770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x439774: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x439774u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x439778: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x439778u;
    {
        const bool branch_taken_0x439778 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439778u;
        // 0x43977c: 0x27b20012  addiu       $s2, $sp, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439778) {
            ctx->pc = 0x439804u;
            goto label_439804;
        }
    }
    ctx->pc = 0x439780u;
    // 0x439780: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x439780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x439784: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x439784u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x439788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43978c: 0x2445bbb0  addiu       $a1, $v0, -0x4450
    ctx->pc = 0x43978cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949808));
    // 0x439790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439790u;
    SET_GPR_U32(ctx, 31, 0x439798u);
    ctx->pc = 0x439794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439790u;
    // 0x439794: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439790u, 0x439798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439798u;
label_439798:
    // 0x439798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x439798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43979c: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x43979Cu;
    {
        const bool branch_taken_0x43979c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4397A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43979Cu;
        // 0x4397a0: 0x97a20012  lhu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43979c) {
            ctx->pc = 0x4397A8u;
            goto label_4397a8;
        }
    }
    ctx->pc = 0x4397A4u;
    // 0x4397a4: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x4397a4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4397a8:
    // 0x4397a8: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4397A8u;
    {
        const bool branch_taken_0x4397a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4397ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4397A8u;
        // 0x4397ac: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4397a8) {
            ctx->pc = 0x439804u;
            goto label_439804;
        }
    }
    ctx->pc = 0x4397B0u;
    // 0x4397b0: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x4397b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4397b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4397b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4397b8: 0x2445bbe8  addiu       $a1, $v0, -0x4418
    ctx->pc = 0x4397b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949864));
    // 0x4397bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4397bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4397c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4397C0u;
    SET_GPR_U32(ctx, 31, 0x4397C8u);
    ctx->pc = 0x4397C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4397C0u;
    // 0x4397c4: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4397C0u, 0x4397C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4397C8u;
label_4397c8:
    // 0x4397c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4397c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4397cc: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4397CCu;
    {
        const bool branch_taken_0x4397cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4397D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4397CCu;
        // 0x4397d0: 0x97a20012  lhu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4397cc) {
            ctx->pc = 0x4397D8u;
            goto label_4397d8;
        }
    }
    ctx->pc = 0x4397D4u;
    // 0x4397d4: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x4397d4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4397d8:
    // 0x4397d8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x4397D8u;
    {
        const bool branch_taken_0x4397d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4397DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4397D8u;
        // 0x4397dc: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4397d8) {
            ctx->pc = 0x439804u;
            goto label_439804;
        }
    }
    ctx->pc = 0x4397E0u;
    // 0x4397e0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x4397e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4397e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4397e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4397e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4397e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4397ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4397ECu;
    SET_GPR_U32(ctx, 31, 0x4397F4u);
    ctx->pc = 0x4397F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4397ECu;
    // 0x4397f0: 0x2445bc20  addiu       $a1, $v0, -0x43E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4397ECu, 0x4397F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4397F4u;
label_4397f4:
    // 0x4397f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4397f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4397f8: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4397F8u;
    {
        const bool branch_taken_0x4397f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4397FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4397F8u;
        // 0x4397fc: 0x97a20012  lhu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4397f8) {
            ctx->pc = 0x439804u;
            goto label_439804;
        }
    }
    ctx->pc = 0x439800u;
    // 0x439800: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x439800u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_439804:
    // 0x439804: 0x16150009  bne         $s0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x439804u;
    {
        const bool branch_taken_0x439804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x439808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439804u;
        // 0x439808: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439804) {
            ctx->pc = 0x43982Cu;
            goto label_43982c;
        }
    }
    ctx->pc = 0x43980Cu;
    // 0x43980c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43980cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439810: 0x27c5bc58  addiu       $a1, $fp, -0x43A8
    ctx->pc = 0x439810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949976));
    // 0x439814: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439814u;
    SET_GPR_U32(ctx, 31, 0x43981Cu);
    ctx->pc = 0x439818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439814u;
    // 0x439818: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439814u, 0x43981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43981Cu;
label_43981c:
    // 0x43981c: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x43981cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x439820: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x439820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439824: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x439824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x439828: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x439828u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
label_43982c:
    // 0x43982c: 0x1220ffaa  beqz        $s1, . + 4 + (-0x56 << 2)
    ctx->pc = 0x43982Cu;
    {
        const bool branch_taken_0x43982c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x439830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43982Cu;
        // 0x439830: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43982c) {
            ctx->pc = 0x4396D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4396d8;
        }
    }
    ctx->pc = 0x439834u;
label_439834:
    // 0x439834: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x439834u;
    {
        const bool branch_taken_0x439834 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x439838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439834u;
        // 0x439838: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439834) {
            ctx->pc = 0x439858u;
            goto label_439858;
        }
    }
    ctx->pc = 0x43983Cu;
    // 0x43983c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x43983cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x439840: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x439840u;
    {
        const bool branch_taken_0x439840 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x439844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439840u;
        // 0x439844: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439840) {
            ctx->pc = 0x439858u;
            goto label_439858;
        }
    }
    ctx->pc = 0x439848u;
    // 0x439848: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x439848u;
    {
        const bool branch_taken_0x439848 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x43984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439848u;
        // 0x43984c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439848) {
            ctx->pc = 0x439858u;
            goto label_439858;
        }
    }
    ctx->pc = 0x439850u;
    // 0x439850: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x439850u;
    {
        const bool branch_taken_0x439850 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x439854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439850u;
        // 0x439854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439850) {
            ctx->pc = 0x439860u;
            goto label_439860;
        }
    }
    ctx->pc = 0x439858u;
label_439858:
    // 0x439858: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x439858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43985c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43985cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_439860:
    // 0x439860: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x439860u;
    {
        const bool branch_taken_0x439860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x439864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439860u;
        // 0x439864: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439860) {
            ctx->pc = 0x439880u;
            goto label_439880;
        }
    }
    ctx->pc = 0x439868u;
    // 0x439868: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x439868u;
    {
        const bool branch_taken_0x439868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439868u;
        // 0x43986c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439868) {
            ctx->pc = 0x439890u;
            goto label_439890;
        }
    }
    ctx->pc = 0x439870u;
    // 0x439870: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x439870u;
    SET_GPR_U32(ctx, 31, 0x439878u);
    ctx->pc = 0x439874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439870u;
    // 0x439874: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x439870u, 0x439878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439878u;
label_439878:
    // 0x439878: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x439878u;
    {
        const bool branch_taken_0x439878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439878u;
        // 0x43987c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439878) {
            ctx->pc = 0x439890u;
            goto label_439890;
        }
    }
    ctx->pc = 0x439880u;
label_439880:
    // 0x439880: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x439880u;
    {
        const bool branch_taken_0x439880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x439884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439880u;
        // 0x439884: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439880) {
            ctx->pc = 0x439894u;
            goto label_439894;
        }
    }
    ctx->pc = 0x439888u;
    // 0x439888: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x439888u;
    SET_GPR_U32(ctx, 31, 0x439890u);
    ctx->pc = 0x43988Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439888u;
    // 0x43988c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x439888u, 0x439890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439890u;
label_439890:
    // 0x439890: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x439890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_439894:
    // 0x439894: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x439894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x439898: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x439898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x43989c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x43989cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4398a0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4398a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4398a4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4398a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4398a8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4398a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4398ac: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4398acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4398b0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4398b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4398b4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4398b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4398b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4398b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4398bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4398BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4398C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4398BCu;
        // 0x4398c0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4398BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4398C4u;
    // 0x4398c4: 0x0  nop
    ctx->pc = 0x4398c4u;
    // NOP
}
