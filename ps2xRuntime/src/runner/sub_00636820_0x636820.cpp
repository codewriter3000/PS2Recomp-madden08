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

// Function: sub_00636820
// Address: 0x636820 - 0x636fc0
void sub_00636820_0x636820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00636820_0x636820");
#endif

    switch (ctx->pc) {
        case 0x63687cu: goto label_63687c;
        case 0x6368a0u: goto label_6368a0;
        case 0x6368e0u: goto label_6368e0;
        case 0x6368f8u: goto label_6368f8;
        case 0x636958u: goto label_636958;
        case 0x636990u: goto label_636990;
        case 0x6369c8u: goto label_6369c8;
        case 0x636a40u: goto label_636a40;
        case 0x636a84u: goto label_636a84;
        case 0x636af0u: goto label_636af0;
        case 0x636b08u: goto label_636b08;
        case 0x636b50u: goto label_636b50;
        case 0x636c90u: goto label_636c90;
        case 0x636cc8u: goto label_636cc8;
        case 0x636d28u: goto label_636d28;
        case 0x636dc0u: goto label_636dc0;
        case 0x636e2cu: goto label_636e2c;
        case 0x636e3cu: goto label_636e3c;
        case 0x636e70u: goto label_636e70;
        case 0x636ec8u: goto label_636ec8;
        case 0x636f30u: goto label_636f30;
        case 0x636f58u: goto label_636f58;
        case 0x636f68u: goto label_636f68;
        default: break;
    }

    ctx->pc = 0x636820u;

    // 0x636820: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x636820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x636824: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x636824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x636828: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x636828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x63682c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x63682cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636830: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x636830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x636834: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x636834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x636838: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x636838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x63683c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x63683cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636840: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x636840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x636844: 0x3c140019  lui         $s4, 0x19
    ctx->pc = 0x636844u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)25 << 16));
    // 0x636848: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x636848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x63684c: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x63684cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x636850: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x636850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x636854: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x636854u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x636858: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x636858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x63685c: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x63685cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x636860: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x636860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x636864: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x636864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x636868: 0xafa50108  sw          $a1, 0x108($sp)
    ctx->pc = 0x636868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 5));
    // 0x63686c: 0xafa7010c  sw          $a3, 0x10C($sp)
    ctx->pc = 0x63686cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 7));
    // 0x636870: 0xafa90100  sw          $t1, 0x100($sp)
    ctx->pc = 0x636870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 9));
    // 0x636874: 0xc18d67c  jal         func_6359F0
    ctx->pc = 0x636874u;
    SET_GPR_U32(ctx, 31, 0x63687Cu);
    ctx->pc = 0x636878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636874u;
    // 0x636878: 0xafaa0104  sw          $t2, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6359F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6359F0u, 0x636874u, 0x63687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63687Cu;
label_63687c:
    // 0x63687c: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x63687cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x636880: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x636880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x636884: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x636884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x636888: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x636888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x63688c: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x63688cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x636890: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x636890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x636894: 0x24429018  addiu       $v0, $v0, -0x6FE8
    ctx->pc = 0x636894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938648));
    // 0x636898: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x636898u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x63689c: 0x24520270  addiu       $s2, $v0, 0x270
    ctx->pc = 0x63689cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 624));
label_6368a0:
    // 0x6368a0: 0x2e6182a  slt         $v1, $s7, $a2
    ctx->pc = 0x6368a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6368a4: 0x24c20007  addiu       $v0, $a2, 0x7
    ctx->pc = 0x6368a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x6368a8: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x6368a8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x6368ac: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x6368acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x6368b0: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x6368b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x6368b4: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x6368b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6368b8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6368b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6368bc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x6368bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6368c0: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x6368c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6368c4: 0x561004  sllv        $v0, $s6, $v0
    ctx->pc = 0x6368c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 2) & 0x1F));
    // 0x6368c8: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x6368c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6368cc: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6368CCu;
    {
        const bool branch_taken_0x6368cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6368D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6368CCu;
        // 0x6368d0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6368cc) {
            ctx->pc = 0x636914u;
            goto label_636914;
        }
    }
    ctx->pc = 0x6368D4u;
    // 0x6368d4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x6368d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6368d8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6368D8u;
    SET_GPR_U32(ctx, 31, 0x6368E0u);
    ctx->pc = 0x6368DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6368D8u;
    // 0x6368dc: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6368D8u, 0x6368E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6368E0u;
label_6368e0:
    // 0x6368e0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6368E0u;
    {
        const bool branch_taken_0x6368e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6368e0) {
            ctx->pc = 0x6368E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6368E0u;
            // 0x6368e4: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x636904u;
            goto label_636904;
        }
    }
    ctx->pc = 0x6368E8u;
    // 0x6368e8: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x6368e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6368ec: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x6368ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6368f0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6368F0u;
    SET_GPR_U32(ctx, 31, 0x6368F8u);
    ctx->pc = 0x6368F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6368F0u;
    // 0x6368f4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6368F0u, 0x6368F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6368F8u;
label_6368f8:
    // 0x6368f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6368F8u;
    {
        const bool branch_taken_0x6368f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6368FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6368F8u;
        // 0x6368fc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6368f8) {
            ctx->pc = 0x636914u;
            goto label_636914;
        }
    }
    ctx->pc = 0x636900u;
    // 0x636900: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x636900u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_636904:
    // 0x636904: 0x111827  nor         $v1, $zero, $s1
    ctx->pc = 0x636904u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
    // 0x636908: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x636908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x63690c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x63690cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x636910: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x636910u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_636914:
    // 0x636914: 0x2652ffe8  addiu       $s2, $s2, -0x18
    ctx->pc = 0x636914u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967272));
    // 0x636918: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x636918u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x63691c: 0x4c1ffe0  bgez        $a2, . + 4 + (-0x20 << 2)
    ctx->pc = 0x63691Cu;
    {
        const bool branch_taken_0x63691c = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x636920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63691Cu;
        // 0x636920: 0x295a021  addu        $s4, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63691c) {
            ctx->pc = 0x6368A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6368a0;
        }
    }
    ctx->pc = 0x636924u;
    // 0x636924: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x636924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x636928: 0x10400197  beqz        $v0, . + 4 + (0x197 << 2)
    ctx->pc = 0x636928u;
    {
        const bool branch_taken_0x636928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636928u;
        // 0x63692c: 0x8fa20104  lw          $v0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636928) {
            ctx->pc = 0x636F88u;
            goto label_636f88;
        }
    }
    ctx->pc = 0x636930u;
    // 0x636930: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x636930u;
    {
        const bool branch_taken_0x636930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x636934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636930u;
        // 0x636934: 0x27a30104  addiu       $v1, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636930) {
            ctx->pc = 0x636AD4u;
            goto label_636ad4;
        }
    }
    ctx->pc = 0x636938u;
    // 0x636938: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x636938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63693c: 0xafa30120  sw          $v1, 0x120($sp)
    ctx->pc = 0x63693cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 3));
    // 0x636940: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x636940u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636944: 0x245792a4  addiu       $s7, $v0, -0x6D5C
    ctx->pc = 0x636944u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939300));
    // 0x636948: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x636948u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x63694c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x63694cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x636950: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x636950u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x636954: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x636954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_636958:
    // 0x636958: 0x1210c2  srl         $v0, $s2, 3
    ctx->pc = 0x636958u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 3));
    // 0x63695c: 0x32430007  andi        $v1, $s2, 0x7
    ctx->pc = 0x63695cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x636960: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x636960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x636964: 0x761804  sllv        $v1, $s6, $v1
    ctx->pc = 0x636964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), GPR_U32(ctx, 3) & 0x1F));
    // 0x636968: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x636968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63696c: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x63696cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x636970: 0x1623000d  bne         $s1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x636970u;
    {
        const bool branch_taken_0x636970 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x636974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636970u;
        // 0x636974: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636970) {
            ctx->pc = 0x6369A8u;
            goto label_6369a8;
        }
    }
    ctx->pc = 0x636978u;
    // 0x636978: 0x2551818  mult        $v1, $s2, $s5
    ctx->pc = 0x636978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63697c: 0x771021  addu        $v0, $v1, $s7
    ctx->pc = 0x63697cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x636980: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x636980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x636984: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x636984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x636988: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x636988u;
    SET_GPR_U32(ctx, 31, 0x636990u);
    ctx->pc = 0x63698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636988u;
    // 0x63698c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x636988u, 0x636990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636990u;
label_636990:
    // 0x636990: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x636990u;
    {
        const bool branch_taken_0x636990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x636994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636990u;
        // 0x636994: 0x111827  nor         $v1, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636990) {
            ctx->pc = 0x6369A4u;
            goto label_6369a4;
        }
    }
    ctx->pc = 0x636998u;
    // 0x636998: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x636998u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63699c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63699cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6369a0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x6369a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_6369a4:
    // 0x6369a4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x6369a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6369a8:
    // 0x6369a8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x6369a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6369ac: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x6369acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6369b0: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6369B0u;
    {
        const bool branch_taken_0x6369b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6369B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6369B0u;
        // 0x6369b4: 0x8fa40120  lw          $a0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6369b0) {
            ctx->pc = 0x636958u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_636958;
        }
    }
    ctx->pc = 0x6369B8u;
    // 0x6369b8: 0x26970068  addiu       $s7, $s4, 0x68
    ctx->pc = 0x6369b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
    // 0x6369bc: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x6369bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6369c0: 0x3c090019  lui         $t1, 0x19
    ctx->pc = 0x6369c0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)25 << 16));
    // 0x6369c4: 0x27b60068  addiu       $s6, $sp, 0x68
    ctx->pc = 0x6369c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_6369c8:
    // 0x6369c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6369c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6369cc: 0x24c30007  addiu       $v1, $a2, 0x7
    ctx->pc = 0x6369ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x6369d0: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x6369d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x6369d4: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x6369d4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
    // 0x6369d8: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x6369d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x6369dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6369dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6369e0: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x6369e0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x6369e4: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x6369e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x6369e8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x6369e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x6369ec: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x6369ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6369f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6369f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6369f4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x6369f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x6369f8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6369f8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6369fc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x6369fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x636a00: 0x452804  sllv        $a1, $a1, $v0
    ctx->pc = 0x636a00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
    // 0x636a04: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x636a04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x636a08: 0x1485002c  bne         $a0, $a1, . + 4 + (0x2C << 2)
    ctx->pc = 0x636A08u;
    {
        const bool branch_taken_0x636a08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x636A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636A08u;
        // 0x636a0c: 0x120182d  daddu       $v1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636a08) {
            ctx->pc = 0x636ABCu;
            goto label_636abc;
        }
    }
    ctx->pc = 0x636A10u;
    // 0x636a10: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x636a10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x636a14: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x636a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x636a18: 0x24849018  addiu       $a0, $a0, -0x6FE8
    ctx->pc = 0x636a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938648));
    // 0x636a1c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x636a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x636a20: 0x800013  mtlo        $a0
    ctx->pc = 0x636a20u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x636a24: 0x246892a0  addiu       $t0, $v1, -0x6D60
    ctx->pc = 0x636a24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939296));
    // 0x636a28: 0x70c2a800  madd        $s5, $a2, $v0
    ctx->pc = 0x636a28u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x636a2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x636a2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636a30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x636a30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x636a34: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x636a34u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x636a38: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x636a38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636a3c: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x636a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_636a40:
    // 0x636a40: 0x1288c2  srl         $s1, $s2, 3
    ctx->pc = 0x636a40u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 18), 3));
    // 0x636a44: 0x32420007  andi        $v0, $s2, 0x7
    ctx->pc = 0x636a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x636a48: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x636a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x636a4c: 0x471004  sllv        $v0, $a3, $v0
    ctx->pc = 0x636a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x636a50: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x636a50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x636a54: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x636a54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x636a58: 0x16020013  bne         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x636A58u;
    {
        const bool branch_taken_0x636a58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x636A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636A58u;
        // 0x636a5c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636a58) {
            ctx->pc = 0x636AA8u;
            goto label_636aa8;
        }
    }
    ctx->pc = 0x636A60u;
    // 0x636a60: 0x25e1818  mult        $v1, $s2, $fp
    ctx->pc = 0x636a60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x636a64: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x636a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x636a68: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x636a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x636a6c: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x636a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x636a70: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x636a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x636a74: 0x7fa70130  sq          $a3, 0x130($sp)
    ctx->pc = 0x636a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 7));
    // 0x636a78: 0x7fa80140  sq          $t0, 0x140($sp)
    ctx->pc = 0x636a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 8));
    // 0x636a7c: 0xc1fe832  jal         func_7FA0C8
    ctx->pc = 0x636A7Cu;
    SET_GPR_U32(ctx, 31, 0x636A84u);
    ctx->pc = 0x636A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636A7Cu;
    // 0x636a80: 0x7fa90150  sq          $t1, 0x150($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA0C8u, 0x636A7Cu, 0x636A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636A84u;
label_636a84:
    // 0x636a84: 0x7ba70130  lq          $a3, 0x130($sp)
    ctx->pc = 0x636a84u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x636a88: 0x7ba80140  lq          $t0, 0x140($sp)
    ctx->pc = 0x636a88u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x636a8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x636A8Cu;
    {
        const bool branch_taken_0x636a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x636A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636A8Cu;
        // 0x636a90: 0x7ba90150  lq          $t1, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636a8c) {
            ctx->pc = 0x636AA4u;
            goto label_636aa4;
        }
    }
    ctx->pc = 0x636A94u;
    // 0x636a94: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x636a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x636a98: 0x90620090  lbu         $v0, 0x90($v1)
    ctx->pc = 0x636a98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x636a9c: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x636a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x636aa0: 0xa0620090  sb          $v0, 0x90($v1)
    ctx->pc = 0x636aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 144), (uint8_t)GPR_U32(ctx, 2));
label_636aa4:
    // 0x636aa4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x636aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_636aa8:
    // 0x636aa8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x636aa8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x636aac: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x636aacu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x636ab0: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x636AB0u;
    {
        const bool branch_taken_0x636ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x636AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636AB0u;
        // 0x636ab4: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636ab0) {
            ctx->pc = 0x636A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_636a40;
        }
    }
    ctx->pc = 0x636AB8u;
    // 0x636ab8: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x636ab8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_636abc:
    // 0x636abc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x636abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x636ac0: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x636ac0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x636ac4: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x636ac4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x636ac8: 0x26d6fffc  addiu       $s6, $s6, -0x4
    ctx->pc = 0x636ac8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967292));
    // 0x636acc: 0x4c1ffbe  bgez        $a2, . + 4 + (-0x42 << 2)
    ctx->pc = 0x636ACCu;
    {
        const bool branch_taken_0x636acc = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x636AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636ACCu;
        // 0x636ad0: 0x26f7fffc  addiu       $s7, $s7, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636acc) {
            ctx->pc = 0x6369C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6369c8;
        }
    }
    ctx->pc = 0x636AD4u;
label_636ad4:
    // 0x636ad4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x636ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x636ad8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x636ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636adc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x636adcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x636ae0: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x636ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x636ae4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x636ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x636ae8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x636AE8u;
    SET_GPR_U32(ctx, 31, 0x636AF0u);
    ctx->pc = 0x636AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636AE8u;
    // 0x636aec: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x636AE8u, 0x636AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636AF0u;
label_636af0:
    // 0x636af0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x636af0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x636af4: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x636af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x636af8: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x636af8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
    // 0x636afc: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x636afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x636b00: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x636b00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x636b04: 0x0  nop
    ctx->pc = 0x636b04u;
    // NOP
label_636b08:
    // 0x636b08: 0x2a6182a  slt         $v1, $s5, $a2
    ctx->pc = 0x636b08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x636b0c: 0x24c20007  addiu       $v0, $a2, 0x7
    ctx->pc = 0x636b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x636b10: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x636b10u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x636b14: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x636b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x636b18: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x636b18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x636b1c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x636b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x636b20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x636b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x636b24: 0xc31823  subu        $v1, $a2, $v1
    ctx->pc = 0x636b24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x636b28: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x636b28u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x636b2c: 0x741804  sllv        $v1, $s4, $v1
    ctx->pc = 0x636b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 3) & 0x1F));
    // 0x636b30: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x636b30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x636b34: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x636B34u;
    {
        const bool branch_taken_0x636b34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x636B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636B34u;
        // 0x636b38: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636b34) {
            ctx->pc = 0x636B5Cu;
            goto label_636b5c;
        }
    }
    ctx->pc = 0x636B3Cu;
    // 0x636b3c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x636b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636b40: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x636b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x636b44: 0x8fa6010c  lw          $a2, 0x10C($sp)
    ctx->pc = 0x636b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x636b48: 0xc18d8c4  jal         func_636310
    ctx->pc = 0x636B48u;
    SET_GPR_U32(ctx, 31, 0x636B50u);
    ctx->pc = 0x636B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636B48u;
    // 0x636b4c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636310u, 0x636B48u, 0x636B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636B50u;
label_636b50:
    // 0x636b50: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x636b50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636b54: 0x166000ee  bnez        $s3, . + 4 + (0xEE << 2)
    ctx->pc = 0x636B54u;
    {
        const bool branch_taken_0x636b54 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x636B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636B54u;
        // 0x636b58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636b54) {
            ctx->pc = 0x636F10u;
            goto label_636f10;
        }
    }
    ctx->pc = 0x636B5Cu;
label_636b5c:
    // 0x636b5c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x636b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x636b60: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x636b60u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x636b64: 0x4c1ffe8  bgez        $a2, . + 4 + (-0x18 << 2)
    ctx->pc = 0x636B64u;
    {
        const bool branch_taken_0x636b64 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x636B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636B64u;
        // 0x636b68: 0x2328821  addu        $s1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636b64) {
            ctx->pc = 0x636B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_636b08;
        }
    }
    ctx->pc = 0x636B6Cu;
    // 0x636b6c: 0x166000e9  bnez        $s3, . + 4 + (0xE9 << 2)
    ctx->pc = 0x636B6Cu;
    {
        const bool branch_taken_0x636b6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x636B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636B6Cu;
        // 0x636b70: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636b6c) {
            ctx->pc = 0x636F14u;
            goto label_636f14;
        }
    }
    ctx->pc = 0x636B74u;
    // 0x636b74: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x636b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x636b78: 0x104000b0  beqz        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x636B78u;
    {
        const bool branch_taken_0x636b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x636B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636B78u;
        // 0x636b7c: 0x8fa30110  lw          $v1, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636b78) {
            ctx->pc = 0x636E3Cu;
            goto label_636e3c;
        }
    }
    ctx->pc = 0x636B80u;
    // 0x636b80: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x636b80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x636b84: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x636b84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636b88: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x636b88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x636b8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x636B8Cu;
    {
        const bool branch_taken_0x636b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x636B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636B8Cu;
        // 0x636b90: 0x3142ffff  andi        $v0, $t2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x636b8c) {
            ctx->pc = 0x636BA0u;
            goto label_636ba0;
        }
    }
    ctx->pc = 0x636B94u;
    // 0x636b94: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x636b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x636b98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x636B98u;
    {
        const bool branch_taken_0x636b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636B98u;
        // 0x636b9c: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636b98) {
            ctx->pc = 0x636BCCu;
            goto label_636bcc;
        }
    }
    ctx->pc = 0x636BA0u;
label_636ba0:
    // 0x636ba0: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x636ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x636ba4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x636ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x636ba8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x636BA8u;
    {
        const bool branch_taken_0x636ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x636ba8) {
            ctx->pc = 0x636BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636BA8u;
            // 0x636bac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x636BB0u;
            goto label_636bb0;
        }
    }
    ctx->pc = 0x636BB0u;
label_636bb0:
    // 0x636bb0: 0x94850000  lhu         $a1, 0x0($a0)
    ctx->pc = 0x636bb0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x636bb4: 0x3c045444  lui         $a0, 0x5444
    ctx->pc = 0x636bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21572 << 16));
    // 0x636bb8: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x636bb8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x636bbc: 0x34840030  ori         $a0, $a0, 0x30
    ctx->pc = 0x636bbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)48);
    // 0x636bc0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x636bc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636bc4: 0x1810  mfhi        $v1
    ctx->pc = 0x636bc4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x636bc8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x636bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_636bcc:
    // 0x636bcc: 0x2d42000a  sltiu       $v0, $t2, 0xA
    ctx->pc = 0x636bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x636bd0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x636BD0u;
    {
        const bool branch_taken_0x636bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x636BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636BD0u;
        // 0x636bd4: 0x34600  sll         $t0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636bd0) {
            ctx->pc = 0x636BFCu;
            goto label_636bfc;
        }
    }
    ctx->pc = 0x636BD8u;
    // 0x636bd8: 0x25220030  addiu       $v0, $t1, 0x30
    ctx->pc = 0x636bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
    // 0x636bdc: 0x3c035444  lui         $v1, 0x5444
    ctx->pc = 0x636bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21572 << 16));
    // 0x636be0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x636be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x636be4: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x636be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x636be8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x636be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x636bec: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x636becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x636bf0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x636bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x636bf4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x636BF4u;
    {
        const bool branch_taken_0x636bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636BF4u;
        // 0x636bf8: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636bf4) {
            ctx->pc = 0x636C40u;
            goto label_636c40;
        }
    }
    ctx->pc = 0x636BFCu;
label_636bfc:
    // 0x636bfc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x636bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x636c00: 0x3c055444  lui         $a1, 0x5444
    ctx->pc = 0x636c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21572 << 16));
    // 0x636c04: 0x124001b  divu        $zero, $t1, $a0
    ctx->pc = 0x636c04u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x636c08: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x636c08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x636c0c: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x636c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x636c10: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x636C10u;
    {
        const bool branch_taken_0x636c10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x636c10) {
            ctx->pc = 0x636C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636C10u;
            // 0x636c14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x636C18u;
            goto label_636c18;
        }
    }
    ctx->pc = 0x636C18u;
label_636c18:
    // 0x636c18: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x636c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x636c1c: 0x1012  mflo        $v0
    ctx->pc = 0x636c1cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x636c20: 0x3010  mfhi        $a2
    ctx->pc = 0x636c20u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x636c24: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x636c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x636c28: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x636c28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x636c2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x636c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x636c30: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x636c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x636c34: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x636c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x636c38: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x636c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x636c3c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x636c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_636c40:
    // 0x636c40: 0x1022025  or          $a0, $t0, $v0
    ctx->pc = 0x636c40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x636c44: 0x2d42000a  sltiu       $v0, $t2, 0xA
    ctx->pc = 0x636c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x636c48: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x636C48u;
    {
        const bool branch_taken_0x636c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x636c48) {
            ctx->pc = 0x636C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636C48u;
            // 0x636c4c: 0x34844400  ori         $a0, $a0, 0x4400 (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17408);
            ctx->in_delay_slot = false;
            ctx->pc = 0x636C7Cu;
            goto label_636c7c;
        }
    }
    ctx->pc = 0x636C50u;
    // 0x636c50: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x636c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x636c54: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x636c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x636c58: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x636C58u;
    {
        const bool branch_taken_0x636c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x636c58) {
            ctx->pc = 0x636C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636C58u;
            // 0x636c5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x636C60u;
            goto label_636c60;
        }
    }
    ctx->pc = 0x636C60u;
label_636c60:
    // 0x636c60: 0x2d42000a  sltiu       $v0, $t2, 0xA
    ctx->pc = 0x636c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x636c64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x636C64u;
    {
        const bool branch_taken_0x636c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x636C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636C64u;
        // 0x636c68: 0x34844400  ori         $a0, $a0, 0x4400 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17408);
        ctx->in_delay_slot = false;
        if (branch_taken_0x636c64) {
            ctx->pc = 0x636C7Cu;
            goto label_636c7c;
        }
    }
    ctx->pc = 0x636C6Cu;
    // 0x636c6c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x636c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x636c70: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x636c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x636c74: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x636C74u;
    {
        const bool branch_taken_0x636c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x636c74) {
            ctx->pc = 0x636C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636C74u;
            // 0x636c78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x636C7Cu;
            goto label_636c7c;
        }
    }
    ctx->pc = 0x636C7Cu;
label_636c7c:
    // 0x636c7c: 0x34950054  ori         $s5, $a0, 0x54
    ctx->pc = 0x636c7cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)84);
    // 0x636c80: 0x3c040063  lui         $a0, 0x63
    ctx->pc = 0x636c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)99 << 16));
    // 0x636c84: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x636c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636c88: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x636C88u;
    SET_GPR_U32(ctx, 31, 0x636C90u);
    ctx->pc = 0x636C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636C88u;
    // 0x636c8c: 0x24845f40  addiu       $a0, $a0, 0x5F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x636C88u, 0x636C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636C90u;
label_636c90:
    // 0x636c90: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x636c90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636c94: 0x2e620001  sltiu       $v0, $s3, 0x1
    ctx->pc = 0x636c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x636c98: 0x1660005c  bnez        $s3, . + 4 + (0x5C << 2)
    ctx->pc = 0x636C98u;
    {
        const bool branch_taken_0x636c98 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x636C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636C98u;
        // 0x636c9c: 0xafa20114  sw          $v0, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636c98) {
            ctx->pc = 0x636E0Cu;
            goto label_636e0c;
        }
    }
    ctx->pc = 0x636CA0u;
    // 0x636ca0: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x636ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x636ca4: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x636ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x636ca8: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x636ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
    // 0x636cac: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x636cacu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x636cb0: 0x27be007c  addiu       $fp, $sp, 0x7C
    ctx->pc = 0x636cb0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x636cb4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x636cb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x636cb8: 0x3c160019  lui         $s6, 0x19
    ctx->pc = 0x636cb8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)25 << 16));
    // 0x636cbc: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x636cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x636cc0: 0x27b400f8  addiu       $s4, $sp, 0xF8
    ctx->pc = 0x636cc0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x636cc4: 0x0  nop
    ctx->pc = 0x636cc4u;
    // NOP
label_636cc8:
    // 0x636cc8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x636cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x636ccc: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x636CCCu;
    {
        const bool branch_taken_0x636ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x636CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636CCCu;
        // 0x636cd0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636ccc) {
            ctx->pc = 0x636DF0u;
            goto label_636df0;
        }
    }
    ctx->pc = 0x636CD4u;
    // 0x636cd4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x636cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x636cd8: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x636cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x636cdc: 0x244f92a0  addiu       $t7, $v0, -0x6D60
    ctx->pc = 0x636cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939296));
    // 0x636ce0: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x636ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x636ce4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x636ce4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636ce8: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x636ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x636cec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x636cecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636cf0: 0xac970004  sw          $s7, 0x4($a0)
    ctx->pc = 0x636cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 23));
    // 0x636cf4: 0x27ac0070  addiu       $t4, $sp, 0x70
    ctx->pc = 0x636cf4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x636cf8: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x636cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x636cfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x636cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636d00: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x636d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x636d04: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x636d04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x636d08: 0xafb1007c  sw          $s1, 0x7C($sp)
    ctx->pc = 0x636d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 17));
    // 0x636d0c: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x636d0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x636d10: 0xafd70004  sw          $s7, 0x4($fp)
    ctx->pc = 0x636d10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 23));
    // 0x636d14: 0x24480060  addiu       $t0, $v0, 0x60
    ctx->pc = 0x636d14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x636d18: 0x244b0068  addiu       $t3, $v0, 0x68
    ctx->pc = 0x636d18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
    // 0x636d1c: 0x244a0064  addiu       $t2, $v0, 0x64
    ctx->pc = 0x636d1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x636d20: 0x1210c2  srl         $v0, $s2, 3
    ctx->pc = 0x636d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 3));
    // 0x636d24: 0x0  nop
    ctx->pc = 0x636d24u;
    // NOP
label_636d28:
    // 0x636d28: 0x32440007  andi        $a0, $s2, 0x7
    ctx->pc = 0x636d28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x636d2c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x636d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x636d30: 0x8e2004  sllv        $a0, $t6, $a0
    ctx->pc = 0x636d30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 4) & 0x1F));
    // 0x636d34: 0x90430090  lbu         $v1, 0x90($v0)
    ctx->pc = 0x636d34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x636d38: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x636d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x636d3c: 0x1464000d  bne         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x636D3Cu;
    {
        const bool branch_taken_0x636d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x636D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636D3Cu;
        // 0x636d40: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636d3c) {
            ctx->pc = 0x636D74u;
            goto label_636d74;
        }
    }
    ctx->pc = 0x636D44u;
    // 0x636d44: 0x24d1018  mult        $v0, $s2, $t5
    ctx->pc = 0x636d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x636d48: 0x92100  sll         $a0, $t1, 4
    ctx->pc = 0x636d48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x636d4c: 0x1642821  addu        $a1, $t3, $a0
    ctx->pc = 0x636d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x636d50: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x636d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x636d54: 0x4f3021  addu        $a2, $v0, $t7
    ctx->pc = 0x636d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x636d58: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x636d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x636d5c: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x636d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x636d60: 0x3049ffff  andi        $t1, $v0, 0xFFFF
    ctx->pc = 0x636d60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x636d64: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x636d64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x636d68: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x636d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x636d6c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x636d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x636d70: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x636d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_636d74:
    // 0x636d74: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x636d74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x636d78: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x636d78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x636d7c: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x636D7Cu;
    {
        const bool branch_taken_0x636d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x636D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636D7Cu;
        // 0x636d80: 0x1210c2  srl         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636d7c) {
            ctx->pc = 0x636D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_636d28;
        }
    }
    ctx->pc = 0x636D84u;
    // 0x636d84: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x636d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x636d88: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x636d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x636d8c: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x636d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x636d90: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x636d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636d94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x636d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x636d98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x636d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636d9c: 0x24420060  addiu       $v0, $v0, 0x60
    ctx->pc = 0x636d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x636da0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x636da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636da4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x636da4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x636da8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x636da8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636dac: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x636dacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x636db0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x636db0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636db4: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x636db4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x636db8: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x636DB8u;
    SET_GPR_U32(ctx, 31, 0x636DC0u);
    ctx->pc = 0x636DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636DB8u;
    // 0x636dbc: 0x94690000  lhu         $t1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x636DB8u, 0x636DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636DC0u;
label_636dc0:
    // 0x636dc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x636dc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636dc4: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x636DC4u;
    {
        const bool branch_taken_0x636dc4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x636DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636DC4u;
        // 0x636dc8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636dc4) {
            ctx->pc = 0x636DE8u;
            goto label_636de8;
        }
    }
    ctx->pc = 0x636DCCu;
    // 0x636dcc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x636dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x636dd0: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x636DD0u;
    {
        const bool branch_taken_0x636dd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x636DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636DD0u;
        // 0x636dd4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636dd0) {
            ctx->pc = 0x636DE8u;
            goto label_636de8;
        }
    }
    ctx->pc = 0x636DD8u;
    // 0x636dd8: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x636DD8u;
    {
        const bool branch_taken_0x636dd8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x636DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636DD8u;
        // 0x636ddc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636dd8) {
            ctx->pc = 0x636DE8u;
            goto label_636de8;
        }
    }
    ctx->pc = 0x636DE0u;
    // 0x636de0: 0x56620003  bnel        $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x636DE0u;
    {
        const bool branch_taken_0x636de0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x636de0) {
            ctx->pc = 0x636DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636DE0u;
            // 0x636de4: 0x3980b  movn        $s3, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x636DF0u;
            goto label_636df0;
        }
    }
    ctx->pc = 0x636DE8u;
label_636de8:
    // 0x636de8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x636de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x636dec: 0x3980b  movn        $s3, $zero, $v1
    ctx->pc = 0x636decu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_636df0:
    // 0x636df0: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x636DF0u;
    {
        const bool branch_taken_0x636df0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x636DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636DF0u;
        // 0x636df4: 0x2c0182d  daddu       $v1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636df0) {
            ctx->pc = 0x636E0Cu;
            goto label_636e0c;
        }
    }
    ctx->pc = 0x636DF8u;
    // 0x636df8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x636df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x636dfc: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x636dfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x636e00: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x636e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x636e04: 0x461ffb0  bgez        $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x636E04u;
    {
        const bool branch_taken_0x636e04 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x636E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636E04u;
        // 0x636e08: 0x2694fffc  addiu       $s4, $s4, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636e04) {
            ctx->pc = 0x636CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_636cc8;
        }
    }
    ctx->pc = 0x636E0Cu;
label_636e0c:
    // 0x636e0c: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x636e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x636e10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x636e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x636e14: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x636E14u;
    {
        const bool branch_taken_0x636e14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x636e14) {
            ctx->pc = 0x636E3Cu;
            goto label_636e3c;
        }
    }
    ctx->pc = 0x636E1Cu;
    // 0x636e1c: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x636E1Cu;
    {
        const bool branch_taken_0x636e1c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x636e1c) {
            ctx->pc = 0x636E34u;
            goto label_636e34;
        }
    }
    ctx->pc = 0x636E24u;
    // 0x636e24: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x636E24u;
    SET_GPR_U32(ctx, 31, 0x636E2Cu);
    ctx->pc = 0x636E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636E24u;
    // 0x636e28: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x636E24u, 0x636E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636E2Cu;
label_636e2c:
    // 0x636e2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x636E2Cu;
    {
        const bool branch_taken_0x636e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636E2Cu;
        // 0x636e30: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636e2c) {
            ctx->pc = 0x636E3Cu;
            goto label_636e3c;
        }
    }
    ctx->pc = 0x636E34u;
label_636e34:
    // 0x636e34: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x636E34u;
    SET_GPR_U32(ctx, 31, 0x636E3Cu);
    ctx->pc = 0x636E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636E34u;
    // 0x636e38: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x636E34u, 0x636E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636E3Cu;
label_636e3c:
    // 0x636e3c: 0x16600035  bnez        $s3, . + 4 + (0x35 << 2)
    ctx->pc = 0x636E3Cu;
    {
        const bool branch_taken_0x636e3c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x636E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636E3Cu;
        // 0x636e40: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636e3c) {
            ctx->pc = 0x636F14u;
            goto label_636f14;
        }
    }
    ctx->pc = 0x636E44u;
    // 0x636e44: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x636e44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x636e48: 0x24429018  addiu       $v0, $v0, -0x6FE8
    ctx->pc = 0x636e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938648));
    // 0x636e4c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x636e4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x636e50: 0x24520270  addiu       $s2, $v0, 0x270
    ctx->pc = 0x636e50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 624));
    // 0x636e54: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x636e54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
    // 0x636e58: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x636e58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x636e5c: 0x24170017  addiu       $s7, $zero, 0x17
    ctx->pc = 0x636e5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x636e60: 0x24160015  addiu       $s6, $zero, 0x15
    ctx->pc = 0x636e60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x636e64: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x636e64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x636e68: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x636e68u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x636e6c: 0x0  nop
    ctx->pc = 0x636e6cu;
    // NOP
label_636e70:
    // 0x636e70: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x636e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x636e74: 0x24c20007  addiu       $v0, $a2, 0x7
    ctx->pc = 0x636e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x636e78: 0x86182a  slt         $v1, $a0, $a2
    ctx->pc = 0x636e78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x636e7c: 0xc3100b  movn        $v0, $a2, $v1
    ctx->pc = 0x636e7cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x636e80: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x636e80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x636e84: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x636e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x636e88: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x636e88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x636e8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x636e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x636e90: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x636e90u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x636e94: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x636e94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x636e98: 0x9e2004  sllv        $a0, $fp, $a0
    ctx->pc = 0x636e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), GPR_U32(ctx, 4) & 0x1F));
    // 0x636e9c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x636e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x636ea0: 0x54640016  bnel        $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x636EA0u;
    {
        const bool branch_taken_0x636ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x636ea0) {
            ctx->pc = 0x636EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636EA0u;
            // 0x636ea4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x636EFCu;
            goto label_636efc;
        }
    }
    ctx->pc = 0x636EA8u;
    // 0x636ea8: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x636ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x636eac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x636eacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636eb0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x636eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x636eb4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x636eb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636eb8: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x636eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x636ebc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x636ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x636ec0: 0xc1fe5d4  jal         func_7F9750
    ctx->pc = 0x636EC0u;
    SET_GPR_U32(ctx, 31, 0x636EC8u);
    ctx->pc = 0x636EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636EC0u;
    // 0x636ec4: 0x8e470000  lw          $a3, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9750u, 0x636EC0u, 0x636EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636EC8u;
label_636ec8:
    // 0x636ec8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x636ec8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636ecc: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x636ECCu;
    {
        const bool branch_taken_0x636ecc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x636ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636ECCu;
        // 0x636ed0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636ecc) {
            ctx->pc = 0x636EECu;
            goto label_636eec;
        }
    }
    ctx->pc = 0x636ED4u;
    // 0x636ed4: 0x52770006  beql        $s3, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x636ED4u;
    {
        const bool branch_taken_0x636ed4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 23));
        if (branch_taken_0x636ed4) {
            ctx->pc = 0x636ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636ED4u;
            // 0x636ed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x636EF0u;
            goto label_636ef0;
        }
    }
    ctx->pc = 0x636EDCu;
    // 0x636edc: 0x52760004  beql        $s3, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x636EDCu;
    {
        const bool branch_taken_0x636edc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 22));
        if (branch_taken_0x636edc) {
            ctx->pc = 0x636EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636EDCu;
            // 0x636ee0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x636EF0u;
            goto label_636ef0;
        }
    }
    ctx->pc = 0x636EE4u;
    // 0x636ee4: 0x56750003  bnel        $s3, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x636EE4u;
    {
        const bool branch_taken_0x636ee4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 21));
        if (branch_taken_0x636ee4) {
            ctx->pc = 0x636EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x636EE4u;
            // 0x636ee8: 0x2980b  movn        $s3, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x636EF4u;
            goto label_636ef4;
        }
    }
    ctx->pc = 0x636EECu;
label_636eec:
    // 0x636eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x636eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_636ef0:
    // 0x636ef0: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x636ef0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_636ef4:
    // 0x636ef4: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x636EF4u;
    {
        const bool branch_taken_0x636ef4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x636EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636EF4u;
        // 0x636ef8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636ef4) {
            ctx->pc = 0x636F10u;
            goto label_636f10;
        }
    }
    ctx->pc = 0x636EFCu;
label_636efc:
    // 0x636efc: 0x2652ffe8  addiu       $s2, $s2, -0x18
    ctx->pc = 0x636efcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967272));
    // 0x636f00: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x636f00u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x636f04: 0x2348821  addu        $s1, $s1, $s4
    ctx->pc = 0x636f04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x636f08: 0x4c1ffd9  bgez        $a2, . + 4 + (-0x27 << 2)
    ctx->pc = 0x636F08u;
    {
        const bool branch_taken_0x636f08 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x636F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636F08u;
        // 0x636f0c: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636f08) {
            ctx->pc = 0x636E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_636e70;
        }
    }
    ctx->pc = 0x636F10u;
label_636f10:
    // 0x636f10: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x636f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_636f14:
    // 0x636f14: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x636f14u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x636f18: 0x24429018  addiu       $v0, $v0, -0x6FE8
    ctx->pc = 0x636f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938648));
    // 0x636f1c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x636f1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x636f20: 0x24540270  addiu       $s4, $v0, 0x270
    ctx->pc = 0x636f20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 624));
    // 0x636f24: 0x3c120019  lui         $s2, 0x19
    ctx->pc = 0x636f24u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)25 << 16));
    // 0x636f28: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x636f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x636f2c: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x636f2cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
label_636f30:
    // 0x636f30: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x636f30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x636f34: 0x10b1000d  beq         $a1, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x636F34u;
    {
        const bool branch_taken_0x636f34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x636F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636F34u;
        // 0x636f38: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636f34) {
            ctx->pc = 0x636F6Cu;
            goto label_636f6c;
        }
    }
    ctx->pc = 0x636F3Cu;
    // 0x636f3c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x636f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x636f40: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x636F40u;
    {
        const bool branch_taken_0x636f40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x636F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636F40u;
        // 0x636f44: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636f40) {
            ctx->pc = 0x636F6Cu;
            goto label_636f6c;
        }
    }
    ctx->pc = 0x636F48u;
    // 0x636f48: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x636F48u;
    {
        const bool branch_taken_0x636f48 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x636f48) {
            ctx->pc = 0x636F60u;
            goto label_636f60;
        }
    }
    ctx->pc = 0x636F50u;
    // 0x636f50: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x636F50u;
    SET_GPR_U32(ctx, 31, 0x636F58u);
    ctx->pc = 0x636F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636F50u;
    // 0x636f54: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x636F50u, 0x636F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636F58u;
label_636f58:
    // 0x636f58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x636F58u;
    {
        const bool branch_taken_0x636f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636F58u;
        // 0x636f5c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636f58) {
            ctx->pc = 0x636F68u;
            goto label_636f68;
        }
    }
    ctx->pc = 0x636F60u;
label_636f60:
    // 0x636f60: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x636F60u;
    SET_GPR_U32(ctx, 31, 0x636F68u);
    ctx->pc = 0x636F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636F60u;
    // 0x636f64: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x636F60u, 0x636F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636F68u;
label_636f68:
    // 0x636f68: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x636f68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_636f6c:
    // 0x636f6c: 0x2694ffe8  addiu       $s4, $s4, -0x18
    ctx->pc = 0x636f6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967272));
    // 0x636f70: 0x2559021  addu        $s2, $s2, $s5
    ctx->pc = 0x636f70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x636f74: 0x441ffee  bgez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x636F74u;
    {
        const bool branch_taken_0x636f74 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x636F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636F74u;
        // 0x636f78: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636f74) {
            ctx->pc = 0x636F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_636f30;
        }
    }
    ctx->pc = 0x636F7Cu;
    // 0x636f7c: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x636f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x636f80: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x636f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x636f84: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x636f84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_636f88:
    // 0x636f88: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x636f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636f8c: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x636f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x636f90: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x636f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x636f94: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x636f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x636f98: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x636f98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x636f9c: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x636f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x636fa0: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x636fa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x636fa4: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x636fa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x636fa8: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x636fa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x636fac: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x636facu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x636fb0: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x636fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x636fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x636FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x636FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636FB4u;
        // 0x636fb8: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x636FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x636FBCu;
    // 0x636fbc: 0x0  nop
    ctx->pc = 0x636fbcu;
    // NOP
}
