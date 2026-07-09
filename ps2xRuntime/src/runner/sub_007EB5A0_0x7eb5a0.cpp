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

// Function: sub_007EB5A0
// Address: 0x7eb5a0 - 0x7eb6c0
void sub_007EB5A0_0x7eb5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB5A0_0x7eb5a0");
#endif

    switch (ctx->pc) {
        case 0x7eb5ccu: goto label_7eb5cc;
        case 0x7eb5ecu: goto label_7eb5ec;
        case 0x7eb62cu: goto label_7eb62c;
        case 0x7eb63cu: goto label_7eb63c;
        case 0x7eb648u: goto label_7eb648;
        case 0x7eb668u: goto label_7eb668;
        case 0x7eb67cu: goto label_7eb67c;
        case 0x7eb694u: goto label_7eb694;
        case 0x7eb69cu: goto label_7eb69c;
        case 0x7eb6a4u: goto label_7eb6a4;
        default: break;
    }

    ctx->pc = 0x7eb5a0u;

    // 0x7eb5a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7eb5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7eb5a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7eb5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7eb5a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7eb5a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb5ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7eb5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7eb5b0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x7eb5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x7eb5b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7eb5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb5b8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7eb5b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb5bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7eb5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7eb5c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7eb5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7eb5c4: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EB5C4u;
    SET_GPR_U32(ctx, 31, 0x7EB5CCu);
    ctx->pc = 0x7EB5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB5C4u;
    // 0x7eb5c8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EB5C4u, 0x7EB5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB5CCu;
label_7eb5cc:
    // 0x7eb5cc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7eb5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7eb5d0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x7eb5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x7eb5d4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7eb5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7eb5d8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EB5D8u;
    {
        const bool branch_taken_0x7eb5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eb5d8) {
            ctx->pc = 0x7EB5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB5D8u;
            // 0x7eb5dc: 0x8e230010  lw          $v1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB5F0u;
            goto label_7eb5f0;
        }
    }
    ctx->pc = 0x7EB5E0u;
    // 0x7eb5e0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x7eb5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7eb5e4: 0xc20f24a  jal         func_83C928
    ctx->pc = 0x7EB5E4u;
    SET_GPR_U32(ctx, 31, 0x7EB5ECu);
    ctx->pc = 0x7EB5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB5E4u;
    // 0x7eb5e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C928u, 0x7EB5E4u, 0x7EB5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB5ECu;
label_7eb5ec:
    // 0x7eb5ec: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7eb5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7eb5f0:
    // 0x7eb5f0: 0x3062000a  andi        $v0, $v1, 0xA
    ctx->pc = 0x7eb5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)10);
    // 0x7eb5f4: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x7EB5F4u;
    {
        const bool branch_taken_0x7eb5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eb5f4) {
            ctx->pc = 0x7EB5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB5F4u;
            // 0x7eb5f8: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB688u;
            goto label_7eb688;
        }
    }
    ctx->pc = 0x7EB5FCu;
    // 0x7eb5fc: 0x463000d  bgezl       $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7EB5FCu;
    {
        const bool branch_taken_0x7eb5fc = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x7eb5fc) {
            ctx->pc = 0x7EB600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB5FCu;
            // 0x7eb600: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB634u;
            goto label_7eb634;
        }
    }
    ctx->pc = 0x7EB604u;
    // 0x7eb604: 0x9623000c  lhu         $v1, 0xC($s1)
    ctx->pc = 0x7eb604u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7eb608: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x7eb608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7eb60c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7eb60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7eb610: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7eb610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7eb614: 0x9625000e  lhu         $a1, 0xE($s1)
    ctx->pc = 0x7eb614u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x7eb618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7eb618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7eb61c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x7eb61cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7eb620: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x7eb620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x7eb624: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x7EB624u;
    SET_GPR_U32(ctx, 31, 0x7EB62Cu);
    ctx->pc = 0x7EB628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB624u;
    // 0x7eb628: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x7EB624u, 0x7EB62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB62Cu;
label_7eb62c:
    // 0x7eb62c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7EB62Cu;
    {
        const bool branch_taken_0x7eb62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB62Cu;
        // 0x7eb630: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb62c) {
            ctx->pc = 0x7EB640u;
            goto label_7eb640;
        }
    }
    ctx->pc = 0x7EB634u;
label_7eb634:
    // 0x7eb634: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7EB634u;
    SET_GPR_U32(ctx, 31, 0x7EB63Cu);
    ctx->pc = 0x7EB638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB634u;
    // 0x7eb638: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7EB634u, 0x7EB63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB63Cu;
label_7eb63c:
    // 0x7eb63c: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x7eb63cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_7eb640:
    // 0x7eb640: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x7EB640u;
    SET_GPR_U32(ctx, 31, 0x7EB648u);
    ctx->pc = 0x7EB644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB640u;
    // 0x7eb644: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x7EB640u, 0x7EB648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB648u;
label_7eb648:
    // 0x7eb648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7eb648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb64c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7eb64cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb650: 0xa630001e  sh          $s0, 0x1E($s1)
    ctx->pc = 0x7eb650u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 16));
    // 0x7eb654: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x7eb654u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x7eb658: 0x108343  sra         $s0, $s0, 13
    ctx->pc = 0x7eb658u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 13));
    // 0x7eb65c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x7eb65cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7eb660: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7EB660u;
    SET_GPR_U32(ctx, 31, 0x7EB668u);
    ctx->pc = 0x7EB664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB660u;
    // 0x7eb664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7EB660u, 0x7EB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB668u;
label_7eb668:
    // 0x7eb668: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7eb668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb66c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7eb66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb670: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x7eb670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x7eb674: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7EB674u;
    SET_GPR_U32(ctx, 31, 0x7EB67Cu);
    ctx->pc = 0x7EB678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB674u;
    // 0x7eb678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7EB674u, 0x7EB67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB67Cu;
label_7eb67c:
    // 0x7eb67c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7eb67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eb680: 0xa623001c  sh          $v1, 0x1C($s1)
    ctx->pc = 0x7eb680u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x7eb684: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x7eb684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7eb688:
    // 0x7eb688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7eb688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb68c: 0xc1fb0cc  jal         func_7EC330
    ctx->pc = 0x7EB68Cu;
    SET_GPR_U32(ctx, 31, 0x7EB694u);
    ctx->pc = 0x7EB690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB68Cu;
    // 0x7eb690: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC330u, 0x7EB68Cu, 0x7EB694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB694u;
label_7eb694:
    // 0x7eb694: 0xc1fb79c  jal         func_7EDE70
    ctx->pc = 0x7EB694u;
    SET_GPR_U32(ctx, 31, 0x7EB69Cu);
    ctx->pc = 0x7EDE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE70u, 0x7EB694u, 0x7EB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB69Cu;
label_7eb69c:
    // 0x7eb69c: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EB69Cu;
    SET_GPR_U32(ctx, 31, 0x7EB6A4u);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EB69Cu, 0x7EB6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB6A4u;
label_7eb6a4:
    // 0x7eb6a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7eb6a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7eb6a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7eb6a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eb6ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7eb6acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb6b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7eb6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB6B4u;
        // 0x7eb6b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB6BCu;
    // 0x7eb6bc: 0x0  nop
    ctx->pc = 0x7eb6bcu;
    // NOP
}
