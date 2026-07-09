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

// Function: FUN_005db608
// Address: 0x5db608 - 0x5db8d8
void FUN_005db608_0x5db608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005db608_0x5db608");
#endif

    switch (ctx->pc) {
        case 0x5db648u: goto label_5db648;
        case 0x5db664u: goto label_5db664;
        case 0x5db6bcu: goto label_5db6bc;
        case 0x5db6d0u: goto label_5db6d0;
        case 0x5db6ecu: goto label_5db6ec;
        case 0x5db744u: goto label_5db744;
        case 0x5db754u: goto label_5db754;
        case 0x5db770u: goto label_5db770;
        case 0x5db7f8u: goto label_5db7f8;
        case 0x5db814u: goto label_5db814;
        default: break;
    }

    ctx->pc = 0x5db608u;

    // 0x5db608: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5db608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5db60c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5db60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5db610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5db610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5db614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5db614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db618: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5db618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5db61c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5db61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db620: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5db620u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5db624: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5db624u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5db628: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5db628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5db62c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5db62cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5db630: 0x122000a1  beqz        $s1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x5DB630u;
    {
        const bool branch_taken_0x5db630 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB630u;
        // 0x5db634: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db630) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB638u;
    // 0x5db638: 0x520000a0  beql        $s0, $zero, . + 4 + (0xA0 << 2)
    ctx->pc = 0x5DB638u;
    {
        const bool branch_taken_0x5db638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5db638) {
            ctx->pc = 0x5DB63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB638u;
            // 0x5db63c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB8BCu;
            goto label_5db8bc;
        }
    }
    ctx->pc = 0x5DB640u;
    // 0x5db640: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DB640u;
    SET_GPR_U32(ctx, 31, 0x5DB648u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DB640u, 0x5DB648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB648u;
label_5db648:
    // 0x5db648: 0x92230022  lbu         $v1, 0x22($s1)
    ctx->pc = 0x5db648u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x5db64c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DB64Cu;
    {
        const bool branch_taken_0x5db64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB64Cu;
        // 0x5db650: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db64c) {
            ctx->pc = 0x5DB65Cu;
            goto label_5db65c;
        }
    }
    ctx->pc = 0x5DB654u;
    // 0x5db654: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x5db654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x5db658: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5db658u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5db65c:
    // 0x5db65c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DB65Cu;
    SET_GPR_U32(ctx, 31, 0x5DB664u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DB65Cu, 0x5DB664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB664u;
label_5db664:
    // 0x5db664: 0x16420018  bne         $s2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5DB664u;
    {
        const bool branch_taken_0x5db664 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5db664) {
            ctx->pc = 0x5DB6C8u;
            goto label_5db6c8;
        }
    }
    ctx->pc = 0x5DB66Cu;
    // 0x5db66c: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x5db66cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5db670: 0x14520015  bne         $v0, $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x5DB670u;
    {
        const bool branch_taken_0x5db670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5db670) {
            ctx->pc = 0x5DB6C8u;
            goto label_5db6c8;
        }
    }
    ctx->pc = 0x5DB678u;
    // 0x5db678: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x5db678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x5db67c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DB67Cu;
    {
        const bool branch_taken_0x5db67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DB680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB67Cu;
        // 0x5db680: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db67c) {
            ctx->pc = 0x5DB6C8u;
            goto label_5db6c8;
        }
    }
    ctx->pc = 0x5DB684u;
    // 0x5db684: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5db684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5db688: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5DB688u;
    {
        const bool branch_taken_0x5db688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DB68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB688u;
        // 0x5db68c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db688) {
            ctx->pc = 0x5DB704u;
            goto label_5db704;
        }
    }
    ctx->pc = 0x5DB690u;
    // 0x5db690: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x5db690u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x5db694: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5db694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5db698: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5db698u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5db69c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5db69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5db6a0: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5db6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5db6a4: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x5db6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x5db6a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5db6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db6ac: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5db6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5db6b0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5db6b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5db6b4: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DB6B4u;
    SET_GPR_U32(ctx, 31, 0x5DB6BCu);
    ctx->pc = 0x5DB6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB6B4u;
    // 0x5db6b8: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DB6B4u, 0x5DB6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB6BCu;
label_5db6bc:
    // 0x5db6bc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5db6bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5db6c0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x5DB6C0u;
    {
        const bool branch_taken_0x5db6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB6C0u;
        // 0x5db6c4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db6c0) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB6C8u;
label_5db6c8:
    // 0x5db6c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DB6C8u;
    SET_GPR_U32(ctx, 31, 0x5DB6D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DB6C8u, 0x5DB6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB6D0u;
label_5db6d0:
    // 0x5db6d0: 0x1242001e  beq         $s2, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5DB6D0u;
    {
        const bool branch_taken_0x5db6d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x5db6d0) {
            ctx->pc = 0x5DB74Cu;
            goto label_5db74c;
        }
    }
    ctx->pc = 0x5DB6D8u;
    // 0x5db6d8: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x5db6d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x5db6dc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5DB6DCu;
    {
        const bool branch_taken_0x5db6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5db6dc) {
            ctx->pc = 0x5DB74Cu;
            goto label_5db74c;
        }
    }
    ctx->pc = 0x5DB6E4u;
    // 0x5db6e4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DB6E4u;
    SET_GPR_U32(ctx, 31, 0x5DB6ECu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DB6E4u, 0x5DB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB6ECu;
label_5db6ec:
    // 0x5db6ec: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x5db6ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5db6f0: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5DB6F0u;
    {
        const bool branch_taken_0x5db6f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB6F0u;
        // 0x5db6f4: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db6f0) {
            ctx->pc = 0x5DB74Cu;
            goto label_5db74c;
        }
    }
    ctx->pc = 0x5DB6F8u;
    // 0x5db6f8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x5db6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x5db6fc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DB6FCu;
    {
        const bool branch_taken_0x5db6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DB700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB6FCu;
        // 0x5db700: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db6fc) {
            ctx->pc = 0x5DB710u;
            goto label_5db710;
        }
    }
    ctx->pc = 0x5DB704u;
label_5db704:
    // 0x5db704: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5db704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5db708: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x5DB708u;
    {
        const bool branch_taken_0x5db708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB708u;
        // 0x5db70c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db708) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB710u;
label_5db710:
    // 0x5db710: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5db710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5db714: 0x82220024  lb          $v0, 0x24($s1)
    ctx->pc = 0x5db714u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5db718: 0x18400067  blez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x5DB718u;
    {
        const bool branch_taken_0x5db718 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB718u;
        // 0x5db71c: 0x92240024  lbu         $a0, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db718) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB720u;
    // 0x5db720: 0x14430065  bne         $v0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x5DB720u;
    {
        const bool branch_taken_0x5db720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DB724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB720u;
        // 0x5db724: 0xa2040014  sb          $a0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db720) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB728u;
    // 0x5db728: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x5db728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x5db72c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5db72cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5db730: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x5db730u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x5db734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5db734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db738: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5db738u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5db73c: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DB73Cu;
    SET_GPR_U32(ctx, 31, 0x5DB744u);
    ctx->pc = 0x5DB740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB73Cu;
    // 0x5db740: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DB73Cu, 0x5DB744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB744u;
label_5db744:
    // 0x5db744: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x5DB744u;
    {
        const bool branch_taken_0x5db744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB744u;
        // 0x5db748: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db744) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB74Cu;
label_5db74c:
    // 0x5db74c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DB74Cu;
    SET_GPR_U32(ctx, 31, 0x5DB754u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DB74Cu, 0x5DB754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB754u;
label_5db754:
    // 0x5db754: 0x12420026  beq         $s2, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5DB754u;
    {
        const bool branch_taken_0x5db754 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x5db754) {
            ctx->pc = 0x5DB7F0u;
            goto label_5db7f0;
        }
    }
    ctx->pc = 0x5DB75Cu;
    // 0x5db75c: 0x92220021  lbu         $v0, 0x21($s1)
    ctx->pc = 0x5db75cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x5db760: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5DB760u;
    {
        const bool branch_taken_0x5db760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5db760) {
            ctx->pc = 0x5DB7F0u;
            goto label_5db7f0;
        }
    }
    ctx->pc = 0x5DB768u;
    // 0x5db768: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DB768u;
    SET_GPR_U32(ctx, 31, 0x5DB770u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DB768u, 0x5DB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB770u;
label_5db770:
    // 0x5db770: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x5db770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5db774: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5DB774u;
    {
        const bool branch_taken_0x5db774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5db774) {
            ctx->pc = 0x5DB7F0u;
            goto label_5db7f0;
        }
    }
    ctx->pc = 0x5DB77Cu;
    // 0x5db77c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5db77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5db780: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5db780u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5db784: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5db784u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5db788: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5db788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5db78c: 0x92220022  lbu         $v0, 0x22($s1)
    ctx->pc = 0x5db78cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x5db790: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DB790u;
    {
        const bool branch_taken_0x5db790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5db790) {
            ctx->pc = 0x5DB794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB790u;
            // 0x5db794: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB7A8u;
            goto label_5db7a8;
        }
    }
    ctx->pc = 0x5DB798u;
    // 0x5db798: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5db798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5db79c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5db79cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5db7a0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5db7a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5db7a4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5db7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5db7a8:
    // 0x5db7a8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5db7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5db7ac: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DB7ACu;
    {
        const bool branch_taken_0x5db7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5db7ac) {
            ctx->pc = 0x5DB7C8u;
            goto label_5db7c8;
        }
    }
    ctx->pc = 0x5DB7B4u;
    // 0x5db7b4: 0x82220024  lb          $v0, 0x24($s1)
    ctx->pc = 0x5db7b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5db7b8: 0x1c40002f  bgtz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5DB7B8u;
    {
        const bool branch_taken_0x5db7b8 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5DB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB7B8u;
        // 0x5db7bc: 0x92240024  lbu         $a0, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db7b8) {
            ctx->pc = 0x5DB878u;
            goto label_5db878;
        }
    }
    ctx->pc = 0x5DB7C0u;
    // 0x5db7c0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5DB7C0u;
    {
        const bool branch_taken_0x5db7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB7C0u;
        // 0x5db7c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db7c0) {
            ctx->pc = 0x5DB890u;
            goto label_5db890;
        }
    }
    ctx->pc = 0x5DB7C8u;
label_5db7c8:
    // 0x5db7c8: 0x1660003a  bnez        $s3, . + 4 + (0x3A << 2)
    ctx->pc = 0x5DB7C8u;
    {
        const bool branch_taken_0x5db7c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB7C8u;
        // 0x5db7cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db7c8) {
            ctx->pc = 0x5DB8B4u;
            goto label_5db8b4;
        }
    }
    ctx->pc = 0x5DB7D0u;
    // 0x5db7d0: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x5db7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5db7d4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5db7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5db7d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5db7d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5db7dc: 0x0  nop
    ctx->pc = 0x5db7dcu;
    // NOP
    // 0x5db7e0: 0x45030035  bc1tl       . + 4 + (0x35 << 2)
    ctx->pc = 0x5DB7E0u;
    {
        const bool branch_taken_0x5db7e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5db7e0) {
            ctx->pc = 0x5DB7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB7E0u;
            // 0x5db7e4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB7E8u;
    // 0x5db7e8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5DB7E8u;
    {
        const bool branch_taken_0x5db7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB7E8u;
        // 0x5db7ec: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db7e8) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB7F0u;
label_5db7f0:
    // 0x5db7f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DB7F0u;
    SET_GPR_U32(ctx, 31, 0x5DB7F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DB7F0u, 0x5DB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB7F8u;
label_5db7f8:
    // 0x5db7f8: 0x1242000f  beq         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5DB7F8u;
    {
        const bool branch_taken_0x5db7f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB7F8u;
        // 0x5db7fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db7f8) {
            ctx->pc = 0x5DB838u;
            goto label_5db838;
        }
    }
    ctx->pc = 0x5DB800u;
    // 0x5db800: 0x92230021  lbu         $v1, 0x21($s1)
    ctx->pc = 0x5db800u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x5db804: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5DB804u;
    {
        const bool branch_taken_0x5db804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5db804) {
            ctx->pc = 0x5DB808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB804u;
            // 0x5db808: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB83Cu;
            goto label_5db83c;
        }
    }
    ctx->pc = 0x5DB80Cu;
    // 0x5db80c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DB80Cu;
    SET_GPR_U32(ctx, 31, 0x5DB814u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DB80Cu, 0x5DB814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB814u;
label_5db814:
    // 0x5db814: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x5db814u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5db818: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DB818u;
    {
        const bool branch_taken_0x5db818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5db818) {
            ctx->pc = 0x5DB81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB818u;
            // 0x5db81c: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB83Cu;
            goto label_5db83c;
        }
    }
    ctx->pc = 0x5DB820u;
    // 0x5db820: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x5db820u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x5db824: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5db824u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5db828: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5db828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5db82c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x5db82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x5db830: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5DB830u;
    {
        const bool branch_taken_0x5db830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB830u;
        // 0x5db834: 0xa2020015  sb          $v0, 0x15($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db830) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB838u;
label_5db838:
    // 0x5db838: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x5db838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_5db83c:
    // 0x5db83c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5db83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5db840: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DB840u;
    {
        const bool branch_taken_0x5db840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DB844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB840u;
        // 0x5db844: 0x82220024  lb          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db840) {
            ctx->pc = 0x5DB870u;
            goto label_5db870;
        }
    }
    ctx->pc = 0x5DB848u;
    // 0x5db848: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5db848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5db84c: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x5db84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5db850: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5db850u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5db854: 0x0  nop
    ctx->pc = 0x5db854u;
    // NOP
    // 0x5db858: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5DB858u;
    {
        const bool branch_taken_0x5db858 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5db858) {
            ctx->pc = 0x5DB89Cu;
            goto label_5db89c;
        }
    }
    ctx->pc = 0x5DB860u;
    // 0x5db860: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5DB860u;
    {
        const bool branch_taken_0x5db860 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DB864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB860u;
        // 0x5db864: 0x92240024  lbu         $a0, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db860) {
            ctx->pc = 0x5DB8B0u;
            goto label_5db8b0;
        }
    }
    ctx->pc = 0x5DB868u;
    // 0x5db868: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5DB868u;
    {
        const bool branch_taken_0x5db868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB868u;
        // 0x5db86c: 0xa2040014  sb          $a0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db868) {
            ctx->pc = 0x5DB8B0u;
            goto label_5db8b0;
        }
    }
    ctx->pc = 0x5DB870u;
label_5db870:
    // 0x5db870: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DB870u;
    {
        const bool branch_taken_0x5db870 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DB874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB870u;
        // 0x5db874: 0x92240024  lbu         $a0, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db870) {
            ctx->pc = 0x5DB88Cu;
            goto label_5db88c;
        }
    }
    ctx->pc = 0x5DB878u;
label_5db878:
    // 0x5db878: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5db878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5db87c: 0xa2040014  sb          $a0, 0x14($s0)
    ctx->pc = 0x5db87cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 4));
    // 0x5db880: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5db880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5db884: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5DB884u;
    {
        const bool branch_taken_0x5db884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB884u;
        // 0x5db888: 0xe614000c  swc1        $f20, 0xC($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db884) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB88Cu;
label_5db88c:
    // 0x5db88c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5db88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5db890:
    // 0x5db890: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5db890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5db894: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DB894u;
    {
        const bool branch_taken_0x5db894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB894u;
        // 0x5db898: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db894) {
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB89Cu;
label_5db89c:
    // 0x5db89c: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DB89Cu;
    {
        const bool branch_taken_0x5db89c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB89Cu;
        // 0x5db8a0: 0x92240024  lbu         $a0, 0x24($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db89c) {
            ctx->pc = 0x5DB8A8u;
            goto label_5db8a8;
        }
    }
    ctx->pc = 0x5DB8A4u;
    // 0x5db8a4: 0xa2040014  sb          $a0, 0x14($s0)
    ctx->pc = 0x5db8a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 4));
label_5db8a8:
    // 0x5db8a8: 0x52600003  beql        $s3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DB8A8u;
    {
        const bool branch_taken_0x5db8a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5db8a8) {
            ctx->pc = 0x5DB8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DB8A8u;
            // 0x5db8ac: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DB8B8u;
            goto label_5db8b8;
        }
    }
    ctx->pc = 0x5DB8B0u;
label_5db8b0:
    // 0x5db8b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5db8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5db8b4:
    // 0x5db8b4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5db8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_5db8b8:
    // 0x5db8b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5db8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5db8bc:
    // 0x5db8bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5db8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5db8c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5db8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5db8c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5db8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5db8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5db8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5db8cc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5db8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5db8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB8D0u;
        // 0x5db8d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB8D8u;
}
