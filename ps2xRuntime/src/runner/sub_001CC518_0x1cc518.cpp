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

// Function: sub_001CC518
// Address: 0x1cc518 - 0x1ccd98
void sub_001CC518_0x1cc518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC518_0x1cc518");
#endif

    switch (ctx->pc) {
        case 0x1cc618u: goto label_1cc618;
        case 0x1cc644u: goto label_1cc644;
        case 0x1cc678u: goto label_1cc678;
        case 0x1cc708u: goto label_1cc708;
        case 0x1cc7b4u: goto label_1cc7b4;
        case 0x1cc898u: goto label_1cc898;
        case 0x1cc8e4u: goto label_1cc8e4;
        case 0x1cc924u: goto label_1cc924;
        case 0x1ccb04u: goto label_1ccb04;
        case 0x1ccb50u: goto label_1ccb50;
        case 0x1ccb88u: goto label_1ccb88;
        case 0x1cccc0u: goto label_1cccc0;
        case 0x1ccd00u: goto label_1ccd00;
        default: break;
    }

    ctx->pc = 0x1cc518u;

    // 0x1cc518: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1cc518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1cc51c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x1cc51cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1cc520: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x1cc520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x1cc524: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x1cc524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1cc528: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x1cc528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x1cc52c: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x1cc52cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1cc530: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x1cc530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x1cc534: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1cc534u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc538: 0xafaa0118  sw          $t2, 0x118($sp)
    ctx->pc = 0x1cc538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 10));
    // 0x1cc53c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x1cc53cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc540: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x1cc540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x1cc544: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1cc544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1cc548: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x1cc548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x1cc54c: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x1cc54cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1cc550: 0xafa80114  sw          $t0, 0x114($sp)
    ctx->pc = 0x1cc550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 8));
    // 0x1cc554: 0x27a9009c  addiu       $t1, $sp, 0x9C
    ctx->pc = 0x1cc554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1cc558: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x1cc558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1cc55c: 0x27aa00a0  addiu       $t2, $sp, 0xA0
    ctx->pc = 0x1cc55cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cc560: 0x27ab00a4  addiu       $t3, $sp, 0xA4
    ctx->pc = 0x1cc560u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1cc564: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x1cc564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x1cc568: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x1cc568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x1cc56c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1cc56cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc570: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x1cc570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x1cc574: 0x27b000b8  addiu       $s0, $sp, 0xB8
    ctx->pc = 0x1cc574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1cc578: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x1cc578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x1cc57c: 0x27a3008c  addiu       $v1, $sp, 0x8C
    ctx->pc = 0x1cc57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1cc580: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x1cc580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x1cc584: 0x2413000f  addiu       $s3, $zero, 0xF
    ctx->pc = 0x1cc584u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1cc588: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1cc588u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc58c: 0x27ac00a8  addiu       $t4, $sp, 0xA8
    ctx->pc = 0x1cc58cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1cc590: 0x27ad00ac  addiu       $t5, $sp, 0xAC
    ctx->pc = 0x1cc590u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1cc594: 0x27ae00b0  addiu       $t6, $sp, 0xB0
    ctx->pc = 0x1cc594u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cc598: 0x27af00b4  addiu       $t7, $sp, 0xB4
    ctx->pc = 0x1cc598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1cc59c: 0x27b100bc  addiu       $s1, $sp, 0xBC
    ctx->pc = 0x1cc59cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1cc5a0: 0x27b200c0  addiu       $s2, $sp, 0xC0
    ctx->pc = 0x1cc5a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1cc5a4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1cc5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1cc5a8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1cc5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1cc5ac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cc5acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cc5b0: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1cc5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1cc5b4: 0x24a52720  addiu       $a1, $a1, 0x2720
    ctx->pc = 0x1cc5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10016));
    // 0x1cc5b8: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1cc5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1cc5bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc5c0: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1cc5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1cc5c4: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x1cc5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1cc5c8: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x1cc5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x1cc5cc: 0x27a700d8  addiu       $a3, $sp, 0xD8
    ctx->pc = 0x1cc5ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1cc5d0: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x1cc5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x1cc5d4: 0x27a800dc  addiu       $t0, $sp, 0xDC
    ctx->pc = 0x1cc5d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1cc5d8: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x1cc5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x1cc5dc: 0x27a900e0  addiu       $t1, $sp, 0xE0
    ctx->pc = 0x1cc5dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1cc5e0: 0xafb30110  sw          $s3, 0x110($sp)
    ctx->pc = 0x1cc5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 19));
    // 0x1cc5e4: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x1cc5e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cc5e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1cc5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1cc5ec: 0x27ab0084  addiu       $t3, $sp, 0x84
    ctx->pc = 0x1cc5ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1cc5f0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1cc5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1cc5f4: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x1cc5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x1cc5f8: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x1cc5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x1cc5fc: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1cc5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1cc600: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x1cc600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x1cc604: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x1cc604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x1cc608: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x1cc608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x1cc60c: 0xafb3010c  sw          $s3, 0x10C($sp)
    ctx->pc = 0x1cc60cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 19));
    // 0x1cc610: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC610u;
    SET_GPR_U32(ctx, 31, 0x1CC618u);
    ctx->pc = 0x1CC614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC610u;
    // 0x1cc614: 0xafb70078  sw          $s7, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC610u, 0x1CC618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC618u;
label_1cc618:
    // 0x1cc618: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cc618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc61c: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1CC61Cu;
    {
        const bool branch_taken_0x1cc61c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc61c) {
            ctx->pc = 0x1CC620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC61Cu;
            // 0x1cc620: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC64Cu;
            goto label_1cc64c;
        }
    }
    ctx->pc = 0x1CC624u;
    // 0x1cc624: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x1cc624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1cc628: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1cc628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1cc62c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CC62Cu;
    {
        const bool branch_taken_0x1cc62c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cc62c) {
            ctx->pc = 0x1CC630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC62Cu;
            // 0x1cc630: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC64Cu;
            goto label_1cc64c;
        }
    }
    ctx->pc = 0x1CC634u;
    // 0x1cc634: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x1cc634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1cc638: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1cc638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cc63c: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x1CC63Cu;
    SET_GPR_U32(ctx, 31, 0x1CC644u);
    ctx->pc = 0x1CC640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC63Cu;
    // 0x1cc640: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x1CC63Cu, 0x1CC644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC644u;
label_1cc644:
    // 0x1cc644: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1cc644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x1cc648: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x1cc648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
label_1cc64c:
    // 0x1cc64c: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x1cc64cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1cc650: 0x160001bb  bnez        $s0, . + 4 + (0x1BB << 2)
    ctx->pc = 0x1CC650u;
    {
        const bool branch_taken_0x1cc650 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC650u;
        // 0x1cc654: 0xafa000ec  sw          $zero, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc650) {
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CC658u;
    // 0x1cc658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc65c: 0x16820043  bne         $s4, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1CC65Cu;
    {
        const bool branch_taken_0x1cc65c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC65Cu;
        // 0x1cc660: 0x27a60104  addiu       $a2, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc65c) {
            ctx->pc = 0x1CC76Cu;
            goto label_1cc76c;
        }
    }
    ctx->pc = 0x1CC664u;
    // 0x1cc664: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x1cc664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1cc668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc66c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1cc66cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc670: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1CC670u;
    SET_GPR_U32(ctx, 31, 0x1CC678u);
    ctx->pc = 0x1CC674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC670u;
    // 0x1cc674: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1CC670u, 0x1CC678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC678u;
label_1cc678:
    // 0x1cc678: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x1cc678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1cc67c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1cc67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cc680: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1cc680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc684: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CC684u;
    {
        const bool branch_taken_0x1cc684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc684) {
            ctx->pc = 0x1CC688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC684u;
            // 0x1cc688: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC68Cu;
            goto label_1cc68c;
        }
    }
    ctx->pc = 0x1CC68Cu;
label_1cc68c:
    // 0x1cc68c: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1cc68cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cc690: 0x1010  mfhi        $v0
    ctx->pc = 0x1cc690u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cc694: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x1cc694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1cc698: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC698u;
    {
        const bool branch_taken_0x1cc698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC698u;
        // 0x1cc69c: 0x2c62001f  sltiu       $v0, $v1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc698) {
            ctx->pc = 0x1CC6BCu;
            goto label_1cc6bc;
        }
    }
    ctx->pc = 0x1CC6A0u;
    // 0x1cc6a0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CC6A0u;
    {
        const bool branch_taken_0x1cc6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6A0u;
        // 0x1cc6a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6a0) {
            ctx->pc = 0x1CC6F0u;
            goto label_1cc6f0;
        }
    }
    ctx->pc = 0x1CC6A8u;
    // 0x1cc6a8: 0x2c620078  sltiu       $v0, $v1, 0x78
    ctx->pc = 0x1cc6a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1cc6ac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CC6ACu;
    {
        const bool branch_taken_0x1cc6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6ACu;
        // 0x1cc6b0: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6ac) {
            ctx->pc = 0x1CC6ECu;
            goto label_1cc6ec;
        }
    }
    ctx->pc = 0x1CC6B4u;
    // 0x1cc6b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CC6B4u;
    {
        const bool branch_taken_0x1cc6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6B4u;
        // 0x1cc6b8: 0x44001b  divu        $zero, $v0, $a0 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6b4) {
            ctx->pc = 0x1CC6D4u;
            goto label_1cc6d4;
        }
    }
    ctx->pc = 0x1CC6BCu;
label_1cc6bc:
    // 0x1cc6bc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CC6BCu;
    {
        const bool branch_taken_0x1cc6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6BCu;
        // 0x1cc6c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6bc) {
            ctx->pc = 0x1CC6F0u;
            goto label_1cc6f0;
        }
    }
    ctx->pc = 0x1CC6C4u;
    // 0x1cc6c4: 0x2c620078  sltiu       $v0, $v1, 0x78
    ctx->pc = 0x1cc6c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x1cc6c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC6C8u;
    {
        const bool branch_taken_0x1cc6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6C8u;
        // 0x1cc6cc: 0x2462ffe2  addiu       $v0, $v1, -0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967266));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6c8) {
            ctx->pc = 0x1CC6ECu;
            goto label_1cc6ec;
        }
    }
    ctx->pc = 0x1CC6D0u;
    // 0x1cc6d0: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1cc6d0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1cc6d4:
    // 0x1cc6d4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1cc6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cc6d8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CC6D8u;
    {
        const bool branch_taken_0x1cc6d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc6d8) {
            ctx->pc = 0x1CC6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC6D8u;
            // 0x1cc6dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC6E0u;
            goto label_1cc6e0;
        }
    }
    ctx->pc = 0x1CC6E0u;
label_1cc6e0:
    // 0x1cc6e0: 0x1012  mflo        $v0
    ctx->pc = 0x1cc6e0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cc6e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC6E4u;
    {
        const bool branch_taken_0x1cc6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC6E4u;
        // 0x1cc6e8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc6e4) {
            ctx->pc = 0x1CC6F4u;
            goto label_1cc6f4;
        }
    }
    ctx->pc = 0x1CC6ECu;
label_1cc6ec:
    // 0x1cc6ec: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1cc6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1cc6f0:
    // 0x1cc6f0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cc6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1cc6f4:
    // 0x1cc6f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1cc6f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc6f8: 0x24a54188  addiu       $a1, $a1, 0x4188
    ctx->pc = 0x1cc6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16776));
    // 0x1cc6fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc700: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC700u;
    SET_GPR_U32(ctx, 31, 0x1CC708u);
    ctx->pc = 0x1CC704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC700u;
    // 0x1cc704: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC700u, 0x1CC708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC708u;
label_1cc708:
    // 0x1cc708: 0x93a300d0  lbu         $v1, 0xD0($sp)
    ctx->pc = 0x1cc708u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cc70c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cc70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc710: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1cc710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1cc714: 0x1600018a  bnez        $s0, . + 4 + (0x18A << 2)
    ctx->pc = 0x1CC714u;
    {
        const bool branch_taken_0x1cc714 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC714u;
        // 0x1cc718: 0xa3a200d0  sb          $v0, 0xD0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc714) {
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CC71Cu;
    // 0x1cc71c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cc71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc720: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC720u;
    {
        const bool branch_taken_0x1cc720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC720u;
        // 0x1cc724: 0x2c420004  sltiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc720) {
            ctx->pc = 0x1CC738u;
            goto label_1cc738;
        }
    }
    ctx->pc = 0x1CC728u;
    // 0x1cc728: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1cc728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1cc72c: 0x8c43f2e0  lw          $v1, -0xD20($v0)
    ctx->pc = 0x1cc72cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x93F2E0u));
    // 0x1cc730: 0x10000174  b           . + 4 + (0x174 << 2)
    ctx->pc = 0x1CC730u;
    {
        const bool branch_taken_0x1cc730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC730u;
        // 0x1cc734: 0xafa300e8  sw          $v1, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc730) {
            ctx->pc = 0x1CCD04u;
            goto label_1ccd04;
        }
    }
    ctx->pc = 0x1CC738u;
label_1cc738:
    // 0x1cc738: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC738u;
    {
        const bool branch_taken_0x1cc738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC738u;
        // 0x1cc73c: 0x93a200d0  lbu         $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc738) {
            ctx->pc = 0x1CC750u;
            goto label_1cc750;
        }
    }
    ctx->pc = 0x1CC740u;
    // 0x1cc740: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1cc740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1cc744: 0x8c43f2ec  lw          $v1, -0xD14($v0)
    ctx->pc = 0x1cc744u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x93F2ECu));
    // 0x1cc748: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x1CC748u;
    {
        const bool branch_taken_0x1cc748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC748u;
        // 0x1cc74c: 0xafa300e8  sw          $v1, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc748) {
            ctx->pc = 0x1CCD04u;
            goto label_1ccd04;
        }
    }
    ctx->pc = 0x1CC750u;
label_1cc750:
    // 0x1cc750: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1cc750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1cc754: 0x2463f2e0  addiu       $v1, $v1, -0xD20
    ctx->pc = 0x1cc754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963936));
    // 0x1cc758: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cc758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cc75c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cc75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cc760: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1cc760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cc764: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x1CC764u;
    {
        const bool branch_taken_0x1cc764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC764u;
        // 0x1cc768: 0xafa400e8  sw          $a0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc764) {
            ctx->pc = 0x1CCD04u;
            goto label_1ccd04;
        }
    }
    ctx->pc = 0x1CC76Cu;
label_1cc76c:
    // 0x1cc76c: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x1cc76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1cc770: 0x27a700e8  addiu       $a3, $sp, 0xE8
    ctx->pc = 0x1cc770u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1cc774: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x1cc774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1cc778: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1cc778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1cc77c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cc77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cc780: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1cc780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1cc784: 0x27a800ec  addiu       $t0, $sp, 0xEC
    ctx->pc = 0x1cc784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1cc788: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1cc788u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc78c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1cc78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1cc790: 0x24a541d0  addiu       $a1, $a1, 0x41D0
    ctx->pc = 0x1cc790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16848));
    // 0x1cc794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc798: 0x27a600e4  addiu       $a2, $sp, 0xE4
    ctx->pc = 0x1cc798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1cc79c: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x1cc79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
    // 0x1cc7a0: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x1cc7a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1cc7a4: 0x27aa00f4  addiu       $t2, $sp, 0xF4
    ctx->pc = 0x1cc7a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1cc7a8: 0x27ab00f8  addiu       $t3, $sp, 0xF8
    ctx->pc = 0x1cc7a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1cc7ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC7ACu;
    SET_GPR_U32(ctx, 31, 0x1CC7B4u);
    ctx->pc = 0x1CC7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC7ACu;
    // 0x1cc7b0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC7ACu, 0x1CC7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC7B4u;
label_1cc7b4:
    // 0x1cc7b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cc7b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc7b8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CC7B8u;
    {
        const bool branch_taken_0x1cc7b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7B8u;
        // 0x1cc7bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7b8) {
            ctx->pc = 0x1CC7DCu;
            goto label_1cc7dc;
        }
    }
    ctx->pc = 0x1CC7C0u;
    // 0x1cc7c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cc7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cc7c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC7C4u;
    {
        const bool branch_taken_0x1cc7c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7C4u;
        // 0x1cc7c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7c4) {
            ctx->pc = 0x1CC7DCu;
            goto label_1cc7dc;
        }
    }
    ctx->pc = 0x1CC7CCu;
    // 0x1cc7cc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC7CCu;
    {
        const bool branch_taken_0x1cc7cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CC7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7CCu;
        // 0x1cc7d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7cc) {
            ctx->pc = 0x1CC7DCu;
            goto label_1cc7dc;
        }
    }
    ctx->pc = 0x1CC7D4u;
    // 0x1cc7d4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC7D4u;
    {
        const bool branch_taken_0x1cc7d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7D4u;
        // 0x1cc7d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7d4) {
            ctx->pc = 0x1CC7E4u;
            goto label_1cc7e4;
        }
    }
    ctx->pc = 0x1CC7DCu;
label_1cc7dc:
    // 0x1cc7dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cc7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc7e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc7e4:
    // 0x1cc7e4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CC7E4u;
    {
        const bool branch_taken_0x1cc7e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cc7e4) {
            ctx->pc = 0x1CC800u;
            goto label_1cc800;
        }
    }
    ctx->pc = 0x1CC7ECu;
    // 0x1cc7ec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC7ECu;
    {
        const bool branch_taken_0x1cc7ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7ECu;
        // 0x1cc7f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7ec) {
            ctx->pc = 0x1CC800u;
            goto label_1cc800;
        }
    }
    ctx->pc = 0x1CC7F4u;
    // 0x1cc7f4: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x1cc7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1cc7f8: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x1cc7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x1cc7fc: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x1cc7fcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1cc800:
    // 0x1cc800: 0x5600014f  bnel        $s0, $zero, . + 4 + (0x14F << 2)
    ctx->pc = 0x1CC800u;
    {
        const bool branch_taken_0x1cc800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc800) {
            ctx->pc = 0x1CC804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC800u;
            // 0x1cc804: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CC808u;
    // 0x1cc808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc80c: 0x164200b7  bne         $s2, $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1CC80Cu;
    {
        const bool branch_taken_0x1cc80c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC80Cu;
        // 0x1cc810: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc80c) {
            ctx->pc = 0x1CCAECu;
            goto label_1ccaec;
        }
    }
    ctx->pc = 0x1CC814u;
    // 0x1cc814: 0x8fa20114  lw          $v0, 0x114($sp)
    ctx->pc = 0x1cc814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1cc818: 0x144000b5  bnez        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1CC818u;
    {
        const bool branch_taken_0x1cc818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC818u;
        // 0x1cc81c: 0x27a7010c  addiu       $a3, $sp, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc818) {
            ctx->pc = 0x1CCAF0u;
            goto label_1ccaf0;
        }
    }
    ctx->pc = 0x1CC820u;
    // 0x1cc820: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x1cc820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1cc824: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x1cc824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1cc828: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CC828u;
    {
        const bool branch_taken_0x1cc828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC828u;
        // 0x1cc82c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc828) {
            ctx->pc = 0x1CC844u;
            goto label_1cc844;
        }
    }
    ctx->pc = 0x1CC830u;
    // 0x1cc830: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x1cc830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1cc834: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x1cc834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1cc838: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x1cc838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x1cc83c: 0x242a00a  movz        $s4, $s2, $v0
    ctx->pc = 0x1cc83cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 18));
    // 0x1cc840: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1cc840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1cc844:
    // 0x1cc844: 0x16c20004  bne         $s6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC844u;
    {
        const bool branch_taken_0x1cc844 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC844u;
        // 0x1cc848: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc844) {
            ctx->pc = 0x1CC858u;
            goto label_1cc858;
        }
    }
    ctx->pc = 0x1CC84Cu;
    // 0x1cc84c: 0x16920002  bne         $s4, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC84Cu;
    {
        const bool branch_taken_0x1cc84c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 18));
        ctx->pc = 0x1CC850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC84Cu;
        // 0x1cc850: 0x8fb10100  lw          $s1, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc84c) {
            ctx->pc = 0x1CC858u;
            goto label_1cc858;
        }
    }
    ctx->pc = 0x1CC854u;
    // 0x1cc854: 0x8fb100f0  lw          $s1, 0xF0($sp)
    ctx->pc = 0x1cc854u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_1cc858:
    // 0x1cc858: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1CC858u;
    {
        const bool branch_taken_0x1cc858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC858u;
        // 0x1cc85c: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc858) {
            ctx->pc = 0x1CC8F4u;
            goto label_1cc8f4;
        }
    }
    ctx->pc = 0x1CC860u;
    // 0x1cc860: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1cc860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1cc864: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC864u;
    {
        const bool branch_taken_0x1cc864 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC864u;
        // 0x1cc868: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc864) {
            ctx->pc = 0x1CC874u;
            goto label_1cc874;
        }
    }
    ctx->pc = 0x1CC86Cu;
    // 0x1cc86c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CC86Cu;
    {
        const bool branch_taken_0x1cc86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC86Cu;
        // 0x1cc870: 0xafb500ec  sw          $s5, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc86c) {
            ctx->pc = 0x1CC8A4u;
            goto label_1cc8a4;
        }
    }
    ctx->pc = 0x1CC874u;
label_1cc874:
    // 0x1cc874: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CC874u;
    {
        const bool branch_taken_0x1cc874 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC874u;
        // 0x1cc878: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc874) {
            ctx->pc = 0x1CC8A0u;
            goto label_1cc8a0;
        }
    }
    ctx->pc = 0x1CC87Cu;
    // 0x1cc87c: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x1cc87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1cc880: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1cc880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc884: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1cc884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1cc888: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x1cc888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cc88c: 0x27a800ec  addiu       $t0, $sp, 0xEC
    ctx->pc = 0x1cc88cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1cc890: 0xc068012  jal         func_1A0048
    ctx->pc = 0x1CC890u;
    SET_GPR_U32(ctx, 31, 0x1CC898u);
    ctx->pc = 0x1CC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC890u;
    // 0x1cc894: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0048u, 0x1CC890u, 0x1CC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC898u;
label_1cc898:
    // 0x1cc898: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC898u;
    {
        const bool branch_taken_0x1cc898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC898u;
        // 0x1cc89c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc898) {
            ctx->pc = 0x1CC8A4u;
            goto label_1cc8a4;
        }
    }
    ctx->pc = 0x1CC8A0u;
label_1cc8a0:
    // 0x1cc8a0: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1cc8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
label_1cc8a4:
    // 0x1cc8a4: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CC8A4u;
    {
        const bool branch_taken_0x1cc8a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC8A4u;
        // 0x1cc8a8: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc8a4) {
            ctx->pc = 0x1CC8F4u;
            goto label_1cc8f4;
        }
    }
    ctx->pc = 0x1CC8ACu;
    // 0x1cc8ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc8b0: 0x1682000e  bne         $s4, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CC8B0u;
    {
        const bool branch_taken_0x1cc8b0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC8B0u;
        // 0x1cc8b4: 0x8fa200f8  lw          $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc8b0) {
            ctx->pc = 0x1CC8ECu;
            goto label_1cc8ec;
        }
    }
    ctx->pc = 0x1CC8B8u;
    // 0x1cc8b8: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x1cc8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1cc8bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cc8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc8c0: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x1cc8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1cc8c4: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1cc8c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cc8c8: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x1cc8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1cc8cc: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x1cc8ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cc8d0: 0x8fa800e0  lw          $t0, 0xE0($sp)
    ctx->pc = 0x1cc8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cc8d4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1cc8d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc8d8: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1cc8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1cc8dc: 0xc0680b8  jal         func_1A02E0
    ctx->pc = 0x1CC8DCu;
    SET_GPR_U32(ctx, 31, 0x1CC8E4u);
    ctx->pc = 0x1CC8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC8DCu;
    // 0x1cc8e0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02E0u, 0x1CC8DCu, 0x1CC8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC8E4u;
label_1cc8e4:
    // 0x1cc8e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CC8E4u;
    {
        const bool branch_taken_0x1cc8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC8E4u;
        // 0x1cc8e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc8e4) {
            ctx->pc = 0x1CC8F0u;
            goto label_1cc8f0;
        }
    }
    ctx->pc = 0x1CC8ECu;
label_1cc8ec:
    // 0x1cc8ec: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1cc8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_1cc8f0:
    // 0x1cc8f0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1cc8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_1cc8f4:
    // 0x1cc8f4: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x1cc8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x1cc8f8: 0x160000ea  bnez        $s0, . + 4 + (0xEA << 2)
    ctx->pc = 0x1CC8F8u;
    {
        const bool branch_taken_0x1cc8f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC8F8u;
        // 0x1cc8fc: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc8f8) {
            ctx->pc = 0x1CCCA4u;
            goto label_1ccca4;
        }
    }
    ctx->pc = 0x1CC900u;
    // 0x1cc900: 0x168000a7  bnez        $s4, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1CC900u;
    {
        const bool branch_taken_0x1cc900 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC900u;
        // 0x1cc904: 0x8fa50100  lw          $a1, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc900) {
            ctx->pc = 0x1CCBA0u;
            goto label_1ccba0;
        }
    }
    ctx->pc = 0x1CC908u;
    // 0x1cc908: 0x16250066  bne         $s1, $a1, . + 4 + (0x66 << 2)
    ctx->pc = 0x1CC908u;
    {
        const bool branch_taken_0x1cc908 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x1CC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC908u;
        // 0x1cc90c: 0x8fa200f8  lw          $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc908) {
            ctx->pc = 0x1CCAA4u;
            goto label_1ccaa4;
        }
    }
    ctx->pc = 0x1CC910u;
    // 0x1cc910: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x1cc910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1cc914: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cc914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc918: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x1cc918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cc91c: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x1CC91Cu;
    SET_GPR_U32(ctx, 31, 0x1CC924u);
    ctx->pc = 0x1CC920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC91Cu;
    // 0x1cc920: 0x27a70108  addiu       $a3, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x1CC91Cu, 0x1CC924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC924u;
label_1cc924:
    // 0x1cc924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cc924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc928: 0x56000105  bnel        $s0, $zero, . + 4 + (0x105 << 2)
    ctx->pc = 0x1CC928u;
    {
        const bool branch_taken_0x1cc928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc928) {
            ctx->pc = 0x1CC92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC928u;
            // 0x1cc92c: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CC930u;
    // 0x1cc930: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1cc930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1cc934: 0x16a20022  bne         $s5, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CC934u;
    {
        const bool branch_taken_0x1cc934 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC934u;
        // 0x1cc938: 0x8fa500fc  lw          $a1, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc934) {
            ctx->pc = 0x1CC9C0u;
            goto label_1cc9c0;
        }
    }
    ctx->pc = 0x1CC93Cu;
    // 0x1cc93c: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x1cc93cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1cc940: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x1cc940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1cc944: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CC944u;
    {
        const bool branch_taken_0x1cc944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC944u;
        // 0x1cc948: 0x2402006e  addiu       $v0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc944) {
            ctx->pc = 0x1CC9C0u;
            goto label_1cc9c0;
        }
    }
    ctx->pc = 0x1CC94Cu;
    // 0x1cc94c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1cc94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cc950: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x1cc950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1cc954: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CC954u;
    {
        const bool branch_taken_0x1cc954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc954) {
            ctx->pc = 0x1CC958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC954u;
            // 0x1cc958: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC95Cu;
            goto label_1cc95c;
        }
    }
    ctx->pc = 0x1CC95Cu;
label_1cc95c:
    // 0x1cc95c: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x1cc95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cc960: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1cc960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1cc964: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1cc964u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cc968: 0x1812  mflo        $v1
    ctx->pc = 0x1cc968u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cc96c: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1cc96cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cc970: 0xafa300ec  sw          $v1, 0xEC($sp)
    ctx->pc = 0x1cc970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
    // 0x1cc974: 0x1010  mfhi        $v0
    ctx->pc = 0x1cc974u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cc978: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC978u;
    {
        const bool branch_taken_0x1cc978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC978u;
        // 0x1cc97c: 0x821023  subu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc978) {
            ctx->pc = 0x1CC990u;
            goto label_1cc990;
        }
    }
    ctx->pc = 0x1CC980u;
    // 0x1cc980: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CC980u;
    {
        const bool branch_taken_0x1cc980 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc980) {
            ctx->pc = 0x1CC984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC980u;
            // 0x1cc984: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC988u;
            goto label_1cc988;
        }
    }
    ctx->pc = 0x1CC988u;
label_1cc988:
    // 0x1cc988: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1cc988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cc98c: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1cc98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
label_1cc990:
    // 0x1cc990: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x1cc990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1cc994: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1cc994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cc998: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC998u;
    {
        const bool branch_taken_0x1cc998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC998u;
        // 0x1cc99c: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc998) {
            ctx->pc = 0x1CC9ACu;
            goto label_1cc9ac;
        }
    }
    ctx->pc = 0x1CC9A0u;
    // 0x1cc9a0: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x1cc9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1cc9a4: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1cc9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x1cc9a8: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x1cc9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_1cc9ac:
    // 0x1cc9ac: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x1cc9acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cc9b0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC9B0u;
    {
        const bool branch_taken_0x1cc9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc9b0) {
            ctx->pc = 0x1CC9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC9B0u;
            // 0x1cc9b4: 0xafa500ec  sw          $a1, 0xEC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC9C0u;
            goto label_1cc9c0;
        }
    }
    ctx->pc = 0x1CC9B8u;
    // 0x1cc9b8: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x1cc9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1cc9bc: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1cc9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_1cc9c0:
    // 0x1cc9c0: 0x560000df  bnel        $s0, $zero, . + 4 + (0xDF << 2)
    ctx->pc = 0x1CC9C0u;
    {
        const bool branch_taken_0x1cc9c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc9c0) {
            ctx->pc = 0x1CC9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC9C0u;
            // 0x1cc9c4: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CC9C8u;
    // 0x1cc9c8: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x1cc9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1cc9cc: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x1cc9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1cc9d0: 0x14c20073  bne         $a2, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x1CC9D0u;
    {
        const bool branch_taken_0x1cc9d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC9D0u;
        // 0x1cc9d4: 0x8fa300f8  lw          $v1, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc9d0) {
            ctx->pc = 0x1CCBA0u;
            goto label_1ccba0;
        }
    }
    ctx->pc = 0x1CC9D8u;
    // 0x1cc9d8: 0x24050082  addiu       $a1, $zero, 0x82
    ctx->pc = 0x1cc9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x1cc9dc: 0x8fa70100  lw          $a3, 0x100($sp)
    ctx->pc = 0x1cc9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cc9e0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1cc9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cc9e4: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1cc9e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc9e8: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x1cc9e8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cc9ec: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CC9ECu;
    {
        const bool branch_taken_0x1cc9ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc9ec) {
            ctx->pc = 0x1CC9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC9ECu;
            // 0x1cc9f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC9F4u;
            goto label_1cc9f4;
        }
    }
    ctx->pc = 0x1CC9F4u;
label_1cc9f4:
    // 0x1cc9f4: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1cc9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1cc9f8: 0x1812  mflo        $v1
    ctx->pc = 0x1cc9f8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cc9fc: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1cc9fcu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cca00: 0x1012  mflo        $v0
    ctx->pc = 0x1cca00u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cca04: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1cca04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1cca08: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1cca08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1cca0c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1cca0cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cca10: 0x1012  mflo        $v0
    ctx->pc = 0x1cca10u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cca14: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1cca14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1cca18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CCA18u;
    {
        const bool branch_taken_0x1cca18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA18u;
        // 0x1cca1c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cca18) {
            ctx->pc = 0x1CCA34u;
            goto label_1cca34;
        }
    }
    ctx->pc = 0x1CCA20u;
    // 0x1cca20: 0x16c20005  bne         $s6, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CCA20u;
    {
        const bool branch_taken_0x1cca20 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CCA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA20u;
        // 0x1cca24: 0x24020069  addiu       $v0, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cca20) {
            ctx->pc = 0x1CCA38u;
            goto label_1cca38;
        }
    }
    ctx->pc = 0x1CCA28u;
    // 0x1cca28: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1cca28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cca2c: 0x14e20011  bne         $a3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CCA2Cu;
    {
        const bool branch_taken_0x1cca2c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA2Cu;
        // 0x1cca30: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cca2c) {
            ctx->pc = 0x1CCA74u;
            goto label_1cca74;
        }
    }
    ctx->pc = 0x1CCA34u;
label_1cca34:
    // 0x1cca34: 0x24020069  addiu       $v0, $zero, 0x69
    ctx->pc = 0x1cca34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
label_1cca38:
    // 0x1cca38: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1cca38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cca3c: 0x1021018  mult        $v0, $t0, $v0
    ctx->pc = 0x1cca3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1cca40: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCA40u;
    {
        const bool branch_taken_0x1cca40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cca40) {
            ctx->pc = 0x1CCA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCA40u;
            // 0x1cca44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCA48u;
            goto label_1cca48;
        }
    }
    ctx->pc = 0x1CCA48u;
label_1cca48:
    // 0x1cca48: 0x8fa500f8  lw          $a1, 0xF8($sp)
    ctx->pc = 0x1cca48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1cca4c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1cca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1cca50: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1cca50u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cca54: 0x1012  mflo        $v0
    ctx->pc = 0x1cca54u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cca58: 0xa2202b  sltu        $a0, $a1, $v0
    ctx->pc = 0x1cca58u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cca5c: 0x14800050  bnez        $a0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1CCA5Cu;
    {
        const bool branch_taken_0x1cca5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA5Cu;
        // 0x1cca60: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cca5c) {
            ctx->pc = 0x1CCBA0u;
            goto label_1ccba0;
        }
    }
    ctx->pc = 0x1CCA64u;
    // 0x1cca64: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x1cca64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cca68: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1cca68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1cca6c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1CCA6Cu;
    {
        const bool branch_taken_0x1cca6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA6Cu;
        // 0x1cca70: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cca6c) {
            ctx->pc = 0x1CCBA0u;
            goto label_1ccba0;
        }
    }
    ctx->pc = 0x1CCA74u;
label_1cca74:
    // 0x1cca74: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCA74u;
    {
        const bool branch_taken_0x1cca74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cca74) {
            ctx->pc = 0x1CCA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCA74u;
            // 0x1cca78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCA7Cu;
            goto label_1cca7c;
        }
    }
    ctx->pc = 0x1CCA7Cu;
label_1cca7c:
    // 0x1cca7c: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x1cca7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1cca80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cca80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cca84: 0x24031fff  addiu       $v1, $zero, 0x1FFF
    ctx->pc = 0x1cca84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1cca88: 0x16a30045  bne         $s5, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1CCA88u;
    {
        const bool branch_taken_0x1cca88 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CCA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCA88u;
        // 0x1cca8c: 0xafa400e8  sw          $a0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cca88) {
            ctx->pc = 0x1CCBA0u;
            goto label_1ccba0;
        }
    }
    ctx->pc = 0x1CCA90u;
    // 0x1cca90: 0xc7001b  divu        $zero, $a2, $a3
    ctx->pc = 0x1cca90u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x1cca94: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCA94u;
    {
        const bool branch_taken_0x1cca94 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cca94) {
            ctx->pc = 0x1CCA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCA94u;
            // 0x1cca98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCA9Cu;
            goto label_1cca9c;
        }
    }
    ctx->pc = 0x1CCA9Cu;
label_1cca9c:
    // 0x1cca9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CCA9Cu;
    {
        const bool branch_taken_0x1cca9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cca9c) {
            ctx->pc = 0x1CCADCu;
            goto label_1ccadc;
        }
    }
    ctx->pc = 0x1CCAA4u;
label_1ccaa4:
    // 0x1ccaa4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCAA4u;
    {
        const bool branch_taken_0x1ccaa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccaa4) {
            ctx->pc = 0x1CCAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCAA4u;
            // 0x1ccaa8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCAACu;
            goto label_1ccaac;
        }
    }
    ctx->pc = 0x1CCAACu;
label_1ccaac:
    // 0x1ccaac: 0x24041fff  addiu       $a0, $zero, 0x1FFF
    ctx->pc = 0x1ccaacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1ccab0: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1ccab0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ccab4: 0x1012  mflo        $v0
    ctx->pc = 0x1ccab4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ccab8: 0x1810  mfhi        $v1
    ctx->pc = 0x1ccab8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1ccabc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ccabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ccac0: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1ccac0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ccac4: 0x16a40036  bne         $s5, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1CCAC4u;
    {
        const bool branch_taken_0x1ccac4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 4));
        ctx->pc = 0x1CCAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCAC4u;
        // 0x1ccac8: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccac4) {
            ctx->pc = 0x1CCBA0u;
            goto label_1ccba0;
        }
    }
    ctx->pc = 0x1CCACCu;
    // 0x1ccacc: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x1ccaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1ccad0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCAD0u;
    {
        const bool branch_taken_0x1ccad0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccad0) {
            ctx->pc = 0x1CCAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCAD0u;
            // 0x1ccad4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCAD8u;
            goto label_1ccad8;
        }
    }
    ctx->pc = 0x1CCAD8u;
label_1ccad8:
    // 0x1ccad8: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1ccad8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1ccadc:
    // 0x1ccadc: 0x1012  mflo        $v0
    ctx->pc = 0x1ccadcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ccae0: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1ccae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ccae4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1CCAE4u;
    {
        const bool branch_taken_0x1ccae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCAE4u;
        // 0x1ccae8: 0xafa200ec  sw          $v0, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccae4) {
            ctx->pc = 0x1CCBA0u;
            goto label_1ccba0;
        }
    }
    ctx->pc = 0x1CCAECu;
label_1ccaec:
    // 0x1ccaec: 0x27a7010c  addiu       $a3, $sp, 0x10C
    ctx->pc = 0x1ccaecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_1ccaf0:
    // 0x1ccaf0: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1ccaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1ccaf4: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x1ccaf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1ccaf8: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x1ccaf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1ccafc: 0xc072614  jal         func_1C9850
    ctx->pc = 0x1CCAFCu;
    SET_GPR_U32(ctx, 31, 0x1CCB04u);
    ctx->pc = 0x1CCB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCAFCu;
    // 0x1ccb00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9850u, 0x1CCAFCu, 0x1CCB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB04u;
label_1ccb04:
    // 0x1ccb04: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ccb04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb08: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CCB08u;
    {
        const bool branch_taken_0x1ccb08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCB08u;
        // 0x1ccb0c: 0xafa300f0  sw          $v1, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccb08) {
            ctx->pc = 0x1CCB1Cu;
            goto label_1ccb1c;
        }
    }
    ctx->pc = 0x1CCB10u;
    // 0x1ccb10: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x1ccb10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb14: 0x3a22000f  xori        $v0, $s1, 0xF
    ctx->pc = 0x1ccb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)15);
    // 0x1ccb18: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x1ccb18u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_1ccb1c:
    // 0x1ccb1c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CCB1Cu;
    {
        const bool branch_taken_0x1ccb1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCB1Cu;
        // 0x1ccb20: 0xafa000ec  sw          $zero, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccb1c) {
            ctx->pc = 0x1CCB54u;
            goto label_1ccb54;
        }
    }
    ctx->pc = 0x1CCB24u;
    // 0x1ccb24: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1ccb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1ccb28: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CCB28u;
    {
        const bool branch_taken_0x1ccb28 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CCB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCB28u;
        // 0x1ccb2c: 0x8fa400d4  lw          $a0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccb28) {
            ctx->pc = 0x1CCB38u;
            goto label_1ccb38;
        }
    }
    ctx->pc = 0x1CCB30u;
    // 0x1ccb30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCB30u;
    {
        const bool branch_taken_0x1ccb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCB30u;
        // 0x1ccb34: 0xafb500ec  sw          $s5, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccb30) {
            ctx->pc = 0x1CCB54u;
            goto label_1ccb54;
        }
    }
    ctx->pc = 0x1CCB38u;
label_1ccb38:
    // 0x1ccb38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ccb38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb3c: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x1ccb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1ccb40: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x1ccb40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ccb44: 0x27a800ec  addiu       $t0, $sp, 0xEC
    ctx->pc = 0x1ccb44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1ccb48: 0xc068012  jal         func_1A0048
    ctx->pc = 0x1CCB48u;
    SET_GPR_U32(ctx, 31, 0x1CCB50u);
    ctx->pc = 0x1CCB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCB48u;
    // 0x1ccb4c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0048u, 0x1CCB48u, 0x1CCB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB50u;
label_1ccb50:
    // 0x1ccb50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ccb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccb54:
    // 0x1ccb54: 0x16000053  bnez        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1CCB54u;
    {
        const bool branch_taken_0x1ccb54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCB54u;
        // 0x1ccb58: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccb54) {
            ctx->pc = 0x1CCCA4u;
            goto label_1ccca4;
        }
    }
    ctx->pc = 0x1CCB5Cu;
    // 0x1ccb5c: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x1ccb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1ccb60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ccb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb64: 0x8fa600d4  lw          $a2, 0xD4($sp)
    ctx->pc = 0x1ccb64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1ccb68: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x1ccb68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ccb6c: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x1ccb6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1ccb70: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x1ccb70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ccb74: 0x8fa800e0  lw          $t0, 0xE0($sp)
    ctx->pc = 0x1ccb74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ccb78: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1ccb78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ccb7c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1ccb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1ccb80: 0xc0680b8  jal         func_1A02E0
    ctx->pc = 0x1CCB80u;
    SET_GPR_U32(ctx, 31, 0x1CCB88u);
    ctx->pc = 0x1CCB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCB80u;
    // 0x1ccb84: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02E0u, 0x1CCB80u, 0x1CCB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB88u;
label_1ccb88:
    // 0x1ccb88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ccb88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ccb8c: 0x5600006c  bnel        $s0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x1CCB8Cu;
    {
        const bool branch_taken_0x1ccb8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccb8c) {
            ctx->pc = 0x1CCB90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCB8Cu;
            // 0x1ccb90: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CCB94u;
    // 0x1ccb94: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1ccb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1ccb98: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x1ccb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x1ccb9c: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x1ccb9cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1ccba0:
    // 0x1ccba0: 0x56000067  bnel        $s0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x1CCBA0u;
    {
        const bool branch_taken_0x1ccba0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccba0) {
            ctx->pc = 0x1CCBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCBA0u;
            // 0x1ccba4: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CCBA8u;
    // 0x1ccba8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ccba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ccbac: 0x1642003d  bne         $s2, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1CCBACu;
    {
        const bool branch_taken_0x1ccbac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CCBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBACu;
        // 0x1ccbb0: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccbac) {
            ctx->pc = 0x1CCCA4u;
            goto label_1ccca4;
        }
    }
    ctx->pc = 0x1CCBB4u;
    // 0x1ccbb4: 0x14920007  bne         $a0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CCBB4u;
    {
        const bool branch_taken_0x1ccbb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x1CCBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBB4u;
        // 0x1ccbb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccbb4) {
            ctx->pc = 0x1CCBD4u;
            goto label_1ccbd4;
        }
    }
    ctx->pc = 0x1CCBBCu;
    // 0x1ccbbc: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x1ccbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1ccbc0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ccbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ccbc4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CCBC4u;
    {
        const bool branch_taken_0x1ccbc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CCBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBC4u;
        // 0x1ccbc8: 0x224102b  sltu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccbc4) {
            ctx->pc = 0x1CCBD8u;
            goto label_1ccbd8;
        }
    }
    ctx->pc = 0x1CCBCCu;
    // 0x1ccbcc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CCBCCu;
    {
        const bool branch_taken_0x1ccbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBCCu;
        // 0x1ccbd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccbcc) {
            ctx->pc = 0x1CCC38u;
            goto label_1ccc38;
        }
    }
    ctx->pc = 0x1CCBD4u;
label_1ccbd4:
    // 0x1ccbd4: 0x224102b  sltu        $v0, $s1, $a0
    ctx->pc = 0x1ccbd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1ccbd8:
    // 0x1ccbd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CCBD8u;
    {
        const bool branch_taken_0x1ccbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBD8u;
        // 0x1ccbdc: 0x8fa300f0  lw          $v1, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccbd8) {
            ctx->pc = 0x1CCBE8u;
            goto label_1ccbe8;
        }
    }
    ctx->pc = 0x1CCBE0u;
    // 0x1ccbe0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1CCBE0u;
    {
        const bool branch_taken_0x1ccbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBE0u;
        // 0x1ccbe4: 0x8385d7c8  lb          $a1, -0x2838($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957000)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccbe0) {
            ctx->pc = 0x1CCC38u;
            goto label_1ccc38;
        }
    }
    ctx->pc = 0x1CCBE8u;
label_1ccbe8:
    // 0x1ccbe8: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x1ccbe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ccbec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CCBECu;
    {
        const bool branch_taken_0x1ccbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBECu;
        // 0x1ccbf0: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccbec) {
            ctx->pc = 0x1CCC04u;
            goto label_1ccc04;
        }
    }
    ctx->pc = 0x1CCBF4u;
    // 0x1ccbf4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1ccbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1ccbf8: 0x80a5af39  lb          $a1, -0x50C7($a1)
    ctx->pc = 0x1ccbf8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90AF39u));
    // 0x1ccbfc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1CCBFCu;
    {
        const bool branch_taken_0x1ccbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCBFCu;
        // 0x1ccc00: 0x24a60064  addiu       $a2, $a1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccbfc) {
            ctx->pc = 0x1CCC40u;
            goto label_1ccc40;
        }
    }
    ctx->pc = 0x1CCC04u;
label_1ccc04:
    // 0x1ccc04: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x1ccc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1ccc08: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x1ccc08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1ccc0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CCC0Cu;
    {
        const bool branch_taken_0x1ccc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC0Cu;
        // 0x1ccc10: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc0c) {
            ctx->pc = 0x1CCC24u;
            goto label_1ccc24;
        }
    }
    ctx->pc = 0x1CCC14u;
    // 0x1ccc14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1ccc14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1ccc18: 0x80a5af3b  lb          $a1, -0x50C5($a1)
    ctx->pc = 0x1ccc18u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90AF3Bu));
    // 0x1ccc1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCC1Cu;
    {
        const bool branch_taken_0x1ccc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC1Cu;
        // 0x1ccc20: 0x24a60064  addiu       $a2, $a1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc1c) {
            ctx->pc = 0x1CCC40u;
            goto label_1ccc40;
        }
    }
    ctx->pc = 0x1CCC24u;
label_1ccc24:
    // 0x1ccc24: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x1ccc24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1ccc28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CCC28u;
    {
        const bool branch_taken_0x1ccc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC28u;
        // 0x1ccc2c: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc28) {
            ctx->pc = 0x1CCC3Cu;
            goto label_1ccc3c;
        }
    }
    ctx->pc = 0x1CCC30u;
    // 0x1ccc30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1ccc30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1ccc34: 0x80a5af3a  lb          $a1, -0x50C6($a1)
    ctx->pc = 0x1ccc34u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90AF3Au));
label_1ccc38:
    // 0x1ccc38: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x1ccc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_1ccc3c:
    // 0x1ccc3c: 0x24a60064  addiu       $a2, $a1, 0x64
    ctx->pc = 0x1ccc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
label_1ccc40:
    // 0x1ccc40: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1ccc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ccc44: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCC44u;
    {
        const bool branch_taken_0x1ccc44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccc44) {
            ctx->pc = 0x1CCC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCC44u;
            // 0x1ccc48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCC4Cu;
            goto label_1ccc4c;
        }
    }
    ctx->pc = 0x1CCC4Cu;
label_1ccc4c:
    // 0x1ccc4c: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1ccc4cu;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ccc50: 0x24031fff  addiu       $v1, $zero, 0x1FFF
    ctx->pc = 0x1ccc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1ccc54: 0x1012  mflo        $v0
    ctx->pc = 0x1ccc54u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ccc58: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1ccc58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ccc5c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1ccc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1ccc60: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1ccc60u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ccc64: 0x1012  mflo        $v0
    ctx->pc = 0x1ccc64u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ccc68: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1ccc68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ccc6c: 0x16a3000d  bne         $s5, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1CCC6Cu;
    {
        const bool branch_taken_0x1ccc6c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CCC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCC6Cu;
        // 0x1ccc70: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccc6c) {
            ctx->pc = 0x1CCCA4u;
            goto label_1ccca4;
        }
    }
    ctx->pc = 0x1CCC74u;
    // 0x1ccc74: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x1ccc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1ccc78: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCC78u;
    {
        const bool branch_taken_0x1ccc78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccc78) {
            ctx->pc = 0x1CCC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCC78u;
            // 0x1ccc7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCC80u;
            goto label_1ccc80;
        }
    }
    ctx->pc = 0x1CCC80u;
label_1ccc80:
    // 0x1ccc80: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1ccc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ccc84: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x1ccc84u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ccc88: 0x1012  mflo        $v0
    ctx->pc = 0x1ccc88u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ccc8c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1ccc8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ccc90: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1ccc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1ccc94: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1ccc94u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ccc98: 0x1012  mflo        $v0
    ctx->pc = 0x1ccc98u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ccc9c: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1ccc9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ccca0: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1ccca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
label_1ccca4:
    // 0x1ccca4: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1CCCA4u;
    {
        const bool branch_taken_0x1ccca4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCCA4u;
        // 0x1ccca8: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccca4) {
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CCCACu;
    // 0x1cccac: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x1cccacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1cccb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cccb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccb4: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x1cccb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cccb8: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x1CCCB8u;
    SET_GPR_U32(ctx, 31, 0x1CCCC0u);
    ctx->pc = 0x1CCCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCCB8u;
    // 0x1cccbc: 0x27a70108  addiu       $a3, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x1CCCB8u, 0x1CCCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCCC0u;
label_1cccc0:
    // 0x1cccc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cccc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccc4: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CCCC4u;
    {
        const bool branch_taken_0x1cccc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CCCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCCC4u;
        // 0x1cccc8: 0x8fa500ec  lw          $a1, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cccc4) {
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CCCCCu;
    // 0x1ccccc: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x1cccccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1cccd0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1cccd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1cccd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CCCD4u;
    {
        const bool branch_taken_0x1cccd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCCD4u;
        // 0x1cccd8: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cccd4) {
            ctx->pc = 0x1CCCE8u;
            goto label_1ccce8;
        }
    }
    ctx->pc = 0x1CCCDCu;
    // 0x1cccdc: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x1cccdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1ccce0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ccce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ccce4: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1ccce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_1ccce8:
    // 0x1ccce8: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x1ccce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1cccec: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1cccecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cccf0: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x1cccf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cccf4: 0x27a900ec  addiu       $t1, $sp, 0xEC
    ctx->pc = 0x1cccf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1cccf8: 0xc0681ea  jal         func_1A07A8
    ctx->pc = 0x1CCCF8u;
    SET_GPR_U32(ctx, 31, 0x1CCD00u);
    ctx->pc = 0x1CCCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CCCF8u;
    // 0x1cccfc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A07A8u, 0x1CCCF8u, 0x1CCD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCD00u;
label_1ccd00:
    // 0x1ccd00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ccd00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccd04:
    // 0x1ccd04: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CCD04u;
    {
        const bool branch_taken_0x1ccd04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd04) {
            ctx->pc = 0x1CCD40u;
            goto label_1ccd40;
        }
    }
    ctx->pc = 0x1CCD0Cu;
    // 0x1ccd0c: 0x13c00002  beqz        $fp, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CCD0Cu;
    {
        const bool branch_taken_0x1ccd0c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCD0Cu;
        // 0x1ccd10: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccd0c) {
            ctx->pc = 0x1CCD18u;
            goto label_1ccd18;
        }
    }
    ctx->pc = 0x1CCD14u;
    // 0x1ccd14: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1ccd14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
label_1ccd18:
    // 0x1ccd18: 0x8fa20118  lw          $v0, 0x118($sp)
    ctx->pc = 0x1ccd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1ccd1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CCD1Cu;
    {
        const bool branch_taken_0x1ccd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCD1Cu;
        // 0x1ccd20: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccd1c) {
            ctx->pc = 0x1CCD2Cu;
            goto label_1ccd2c;
        }
    }
    ctx->pc = 0x1CCD24u;
    // 0x1ccd24: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x1ccd24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1ccd28: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1ccd28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1ccd2c:
    // 0x1ccd2c: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x1ccd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1ccd30: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1CCD30u;
    {
        const bool branch_taken_0x1ccd30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd30) {
            ctx->pc = 0x1CCD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCD30u;
            // 0x1ccd34: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD60u;
            goto label_1ccd60;
        }
    }
    ctx->pc = 0x1CCD38u;
    // 0x1ccd38: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1CCD38u;
    {
        const bool branch_taken_0x1ccd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CCD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCD38u;
        // 0x1ccd3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ccd38) {
            ctx->pc = 0x1CCD64u;
            goto label_1ccd64;
        }
    }
    ctx->pc = 0x1CCD40u;
label_1ccd40:
    // 0x1ccd40: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCD40u;
    {
        const bool branch_taken_0x1ccd40 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd40) {
            ctx->pc = 0x1CCD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCD40u;
            // 0x1ccd44: 0xafc00000  sw          $zero, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD48u;
            goto label_1ccd48;
        }
    }
    ctx->pc = 0x1CCD48u;
label_1ccd48:
    // 0x1ccd48: 0x8fa30118  lw          $v1, 0x118($sp)
    ctx->pc = 0x1ccd48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1ccd4c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCD4Cu;
    {
        const bool branch_taken_0x1ccd4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd4c) {
            ctx->pc = 0x1CCD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCD4Cu;
            // 0x1ccd50: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD54u;
            goto label_1ccd54;
        }
    }
    ctx->pc = 0x1CCD54u;
label_1ccd54:
    // 0x1ccd54: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x1ccd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1ccd58: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CCD58u;
    {
        const bool branch_taken_0x1ccd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd58) {
            ctx->pc = 0x1CCD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CCD58u;
            // 0x1ccd5c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CCD60u;
            goto label_1ccd60;
        }
    }
    ctx->pc = 0x1CCD60u;
label_1ccd60:
    // 0x1ccd60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ccd60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ccd64:
    // 0x1ccd64: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x1ccd64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1ccd68: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x1ccd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1ccd6c: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x1ccd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1ccd70: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x1ccd70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1ccd74: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x1ccd74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1ccd78: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x1ccd78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1ccd7c: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x1ccd7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1ccd80: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x1ccd80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1ccd84: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x1ccd84u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1ccd88: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x1ccd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1ccd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CCD8Cu;
        // 0x1ccd90: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCD94u;
    // 0x1ccd94: 0x0  nop
    ctx->pc = 0x1ccd94u;
    // NOP
}
