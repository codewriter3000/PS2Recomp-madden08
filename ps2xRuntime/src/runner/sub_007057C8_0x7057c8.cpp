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

// Function: sub_007057C8
// Address: 0x7057c8 - 0x705ad0
void sub_007057C8_0x7057c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007057C8_0x7057c8");
#endif

    switch (ctx->pc) {
        case 0x7057dcu: goto label_7057dc;
        case 0x7058d4u: goto label_7058d4;
        case 0x7058e4u: goto label_7058e4;
        case 0x7058ecu: goto label_7058ec;
        case 0x7059d0u: goto label_7059d0;
        case 0x705a04u: goto label_705a04;
        case 0x705a94u: goto label_705a94;
        case 0x705aa4u: goto label_705aa4;
        case 0x705aacu: goto label_705aac;
        case 0x705abcu: goto label_705abc;
        default: break;
    }

    ctx->pc = 0x7057c8u;

    // 0x7057c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7057c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7057cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7057ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7057d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7057d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7057d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x7057D4u;
    SET_GPR_U32(ctx, 31, 0x7057DCu);
    ctx->pc = 0x7057D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7057D4u;
    // 0x7057d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x7057D4u, 0x7057DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7057DCu;
label_7057dc:
    // 0x7057dc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7057dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7057e0: 0x12030004  beq         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7057E0u;
    {
        const bool branch_taken_0x7057e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7057E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7057E0u;
        // 0x7057e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7057e0) {
            ctx->pc = 0x7057F4u;
            goto label_7057f4;
        }
    }
    ctx->pc = 0x7057E8u;
    // 0x7057e8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x7057e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x7057ec: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7057ECu;
    {
        const bool branch_taken_0x7057ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7057F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7057ECu;
        // 0x7057f0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7057ec) {
            ctx->pc = 0x7057FCu;
            goto label_7057fc;
        }
    }
    ctx->pc = 0x7057F4u;
label_7057f4:
    // 0x7057f4: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x7057F4u;
    {
        const bool branch_taken_0x7057f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7057F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7057F4u;
        // 0x7057f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7057f4) {
            ctx->pc = 0x7058CCu;
            goto label_7058cc;
        }
    }
    ctx->pc = 0x7057FCu;
label_7057fc:
    // 0x7057fc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7057FCu;
    {
        const bool branch_taken_0x7057fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x705800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7057FCu;
        // 0x705800: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7057fc) {
            ctx->pc = 0x70580Cu;
            goto label_70580c;
        }
    }
    ctx->pc = 0x705804u;
    // 0x705804: 0x14900031  bne         $a0, $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x705804u;
    {
        const bool branch_taken_0x705804 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x705804) {
            ctx->pc = 0x7058CCu;
            goto label_7058cc;
        }
    }
    ctx->pc = 0x70580Cu;
label_70580c:
    // 0x70580c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70580Cu;
    {
        const bool branch_taken_0x70580c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x705810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70580Cu;
        // 0x705810: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70580c) {
            ctx->pc = 0x70581Cu;
            goto label_70581c;
        }
    }
    ctx->pc = 0x705814u;
    // 0x705814: 0x1490002d  bne         $a0, $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x705814u;
    {
        const bool branch_taken_0x705814 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x705814) {
            ctx->pc = 0x7058CCu;
            goto label_7058cc;
        }
    }
    ctx->pc = 0x70581Cu;
label_70581c:
    // 0x70581c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70581Cu;
    {
        const bool branch_taken_0x70581c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x705820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70581Cu;
        // 0x705820: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70581c) {
            ctx->pc = 0x70582Cu;
            goto label_70582c;
        }
    }
    ctx->pc = 0x705824u;
    // 0x705824: 0x14900029  bne         $a0, $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x705824u;
    {
        const bool branch_taken_0x705824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x705824) {
            ctx->pc = 0x7058CCu;
            goto label_7058cc;
        }
    }
    ctx->pc = 0x70582Cu;
label_70582c:
    // 0x70582c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70582Cu;
    {
        const bool branch_taken_0x70582c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x70582c) {
            ctx->pc = 0x70583Cu;
            goto label_70583c;
        }
    }
    ctx->pc = 0x705834u;
    // 0x705834: 0x14900025  bne         $a0, $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x705834u;
    {
        const bool branch_taken_0x705834 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x705834) {
            ctx->pc = 0x7058CCu;
            goto label_7058cc;
        }
    }
    ctx->pc = 0x70583Cu;
label_70583c:
    // 0x70583c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x70583Cu;
    {
        const bool branch_taken_0x70583c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x705840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70583Cu;
        // 0x705840: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70583c) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x705844u;
    // 0x705844: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x705844u;
    {
        const bool branch_taken_0x705844 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705844u;
        // 0x705848: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705844) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x70584Cu;
    // 0x70584c: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x70584Cu;
    {
        const bool branch_taken_0x70584c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70584Cu;
        // 0x705850: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70584c) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x705854u;
    // 0x705854: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x705854u;
    {
        const bool branch_taken_0x705854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705854u;
        // 0x705858: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705854) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x70585Cu;
    // 0x70585c: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x70585Cu;
    {
        const bool branch_taken_0x70585c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70585Cu;
        // 0x705860: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70585c) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x705864u;
    // 0x705864: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x705864u;
    {
        const bool branch_taken_0x705864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x705868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705864u;
        // 0x705868: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705864) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x70586Cu;
    // 0x70586c: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x70586Cu;
    {
        const bool branch_taken_0x70586c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70586Cu;
        // 0x705870: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70586c) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x705874u;
    // 0x705874: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x705874u;
    {
        const bool branch_taken_0x705874 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x705874) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x70587Cu;
    // 0x70587c: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x70587Cu;
    {
        const bool branch_taken_0x70587c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x705880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70587Cu;
        // 0x705880: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70587c) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x705884u;
    // 0x705884: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x705884u;
    {
        const bool branch_taken_0x705884 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705884u;
        // 0x705888: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705884) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x70588Cu;
    // 0x70588c: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x70588Cu;
    {
        const bool branch_taken_0x70588c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70588Cu;
        // 0x705890: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70588c) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x705894u;
    // 0x705894: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x705894u;
    {
        const bool branch_taken_0x705894 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705894u;
        // 0x705898: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705894) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x70589Cu;
    // 0x70589c: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70589Cu;
    {
        const bool branch_taken_0x70589c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7058A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70589Cu;
        // 0x7058a0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70589c) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x7058A4u;
    // 0x7058a4: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7058A4u;
    {
        const bool branch_taken_0x7058a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7058A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7058A4u;
        // 0x7058a8: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7058a4) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x7058ACu;
    // 0x7058ac: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7058ACu;
    {
        const bool branch_taken_0x7058ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7058B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7058ACu;
        // 0x7058b0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7058ac) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x7058B4u;
    // 0x7058b4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7058B4u;
    {
        const bool branch_taken_0x7058b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7058B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7058B4u;
        // 0x7058b8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7058b4) {
            ctx->pc = 0x7058C4u;
            goto label_7058c4;
        }
    }
    ctx->pc = 0x7058BCu;
    // 0x7058bc: 0x56020080  bnel        $s0, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x7058BCu;
    {
        const bool branch_taken_0x7058bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7058bc) {
            ctx->pc = 0x7058C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7058BCu;
            // 0x7058c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705AC0u;
            goto label_705ac0;
        }
    }
    ctx->pc = 0x7058C4u;
label_7058c4:
    // 0x7058c4: 0x5080007e  beql        $a0, $zero, . + 4 + (0x7E << 2)
    ctx->pc = 0x7058C4u;
    {
        const bool branch_taken_0x7058c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7058c4) {
            ctx->pc = 0x7058C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7058C4u;
            // 0x7058c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705AC0u;
            goto label_705ac0;
        }
    }
    ctx->pc = 0x7058CCu;
label_7058cc:
    // 0x7058cc: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x7058CCu;
    SET_GPR_U32(ctx, 31, 0x7058D4u);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x7058CCu, 0x7058D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7058D4u;
label_7058d4:
    // 0x7058d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7058D4u;
    {
        const bool branch_taken_0x7058d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7058d4) {
            ctx->pc = 0x7058E4u;
            goto label_7058e4;
        }
    }
    ctx->pc = 0x7058DCu;
    // 0x7058dc: 0xc19b54c  jal         func_66D530
    ctx->pc = 0x7058DCu;
    SET_GPR_U32(ctx, 31, 0x7058E4u);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x7058DCu, 0x7058E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7058E4u;
label_7058e4:
    // 0x7058e4: 0xc19b510  jal         func_66D440
    ctx->pc = 0x7058E4u;
    SET_GPR_U32(ctx, 31, 0x7058ECu);
    ctx->pc = 0x7058E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7058E4u;
    // 0x7058e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D440u, 0x7058E4u, 0x7058ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7058ECu;
label_7058ec:
    // 0x7058ec: 0x2e02001a  sltiu       $v0, $s0, 0x1A
    ctx->pc = 0x7058ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x7058f0: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x7058F0u;
    {
        const bool branch_taken_0x7058f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7058F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7058F0u;
        // 0x7058f4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7058f0) {
            ctx->pc = 0x705A04u;
            goto label_705a04;
        }
    }
    ctx->pc = 0x7058F8u;
    // 0x7058f8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x7058f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7058fc: 0x24423c50  addiu       $v0, $v0, 0x3C50
    ctx->pc = 0x7058fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15440));
    // 0x705900: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x705900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x705904: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x705904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x705908: 0x800008  jr          $a0
    ctx->pc = 0x705908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x705910u: goto label_705910;
            case 0x705934u: goto label_705934;
            case 0x705958u: goto label_705958;
            case 0x70597Cu: goto label_70597c;
            case 0x7059A0u: goto label_7059a0;
            case 0x7059D8u: goto label_7059d8;
            case 0x705A04u: goto label_705a04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x705908u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x705910u;
label_705910:
    // 0x705910: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x705910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x705914: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x705914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x705918: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x705918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x70591c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x70591cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x705920: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x705920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x705924: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x705924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x705928: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x705928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x70592c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x70592Cu;
    {
        const bool branch_taken_0x70592c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70592Cu;
        // 0x705930: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70592c) {
            ctx->pc = 0x7059C0u;
            goto label_7059c0;
        }
    }
    ctx->pc = 0x705934u;
label_705934:
    // 0x705934: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x705934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x705938: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x705938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x70593c: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x70593cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x705940: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x705940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x705944: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x705944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x705948: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x705948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70594c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x70594cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x705950: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x705950u;
    {
        const bool branch_taken_0x705950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705950u;
        // 0x705954: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705950) {
            ctx->pc = 0x7059C0u;
            goto label_7059c0;
        }
    }
    ctx->pc = 0x705958u;
label_705958:
    // 0x705958: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x705958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x70595c: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x70595cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x705960: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x705960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x705964: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x705964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x705968: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x705968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70596c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x70596cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x705970: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x705970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x705974: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x705974u;
    {
        const bool branch_taken_0x705974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705974u;
        // 0x705978: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705974) {
            ctx->pc = 0x7059C0u;
            goto label_7059c0;
        }
    }
    ctx->pc = 0x70597Cu;
label_70597c:
    // 0x70597c: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x70597cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x705980: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x705980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x705984: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x705984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x705988: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x705988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x70598c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x70598cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x705990: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x705990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x705994: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x705994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x705998: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x705998u;
    {
        const bool branch_taken_0x705998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705998u;
        // 0x70599c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705998) {
            ctx->pc = 0x7059C0u;
            goto label_7059c0;
        }
    }
    ctx->pc = 0x7059A0u;
label_7059a0:
    // 0x7059a0: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x7059a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x7059a4: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x7059a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x7059a8: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x7059a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x7059ac: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x7059acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x7059b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7059b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7059b4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x7059b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7059b8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7059b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7059bc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7059bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7059c0:
    // 0x7059c0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7059c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7059c4: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x7059c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x7059c8: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x7059C8u;
    SET_GPR_U32(ctx, 31, 0x7059D0u);
    ctx->pc = 0x7059CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7059C8u;
    // 0x7059cc: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x7059C8u, 0x7059D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7059D0u;
label_7059d0:
    // 0x7059d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7059D0u;
    {
        const bool branch_taken_0x7059d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7059d0) {
            ctx->pc = 0x705A04u;
            goto label_705a04;
        }
    }
    ctx->pc = 0x7059D8u;
label_7059d8:
    // 0x7059d8: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x7059d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x7059dc: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x7059dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x7059e0: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x7059e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x7059e4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x7059e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x7059e8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7059e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7059ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7059ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7059f0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7059f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x7059f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7059f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7059f8: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x7059f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x7059fc: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x7059FCu;
    SET_GPR_U32(ctx, 31, 0x705A04u);
    ctx->pc = 0x705A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7059FCu;
    // 0x705a00: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x7059FCu, 0x705A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705A04u;
label_705a04:
    // 0x705a04: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x705A04u;
    {
        const bool branch_taken_0x705a04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x705A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A04u;
        // 0x705a08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a04) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A0Cu;
    // 0x705a0c: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x705A0Cu;
    {
        const bool branch_taken_0x705a0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A0Cu;
        // 0x705a10: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a0c) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A14u;
    // 0x705a14: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x705A14u;
    {
        const bool branch_taken_0x705a14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A14u;
        // 0x705a18: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a14) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A1Cu;
    // 0x705a1c: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x705A1Cu;
    {
        const bool branch_taken_0x705a1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A1Cu;
        // 0x705a20: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a1c) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A24u;
    // 0x705a24: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x705A24u;
    {
        const bool branch_taken_0x705a24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A24u;
        // 0x705a28: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a24) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A2Cu;
    // 0x705a2c: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x705A2Cu;
    {
        const bool branch_taken_0x705a2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x705A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A2Cu;
        // 0x705a30: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a2c) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A34u;
    // 0x705a34: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x705A34u;
    {
        const bool branch_taken_0x705a34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A34u;
        // 0x705a38: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a34) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A3Cu;
    // 0x705a3c: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x705A3Cu;
    {
        const bool branch_taken_0x705a3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x705a3c) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A44u;
    // 0x705a44: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x705A44u;
    {
        const bool branch_taken_0x705a44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x705A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A44u;
        // 0x705a48: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a44) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A4Cu;
    // 0x705a4c: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x705A4Cu;
    {
        const bool branch_taken_0x705a4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A4Cu;
        // 0x705a50: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a4c) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A54u;
    // 0x705a54: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x705A54u;
    {
        const bool branch_taken_0x705a54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A54u;
        // 0x705a58: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a54) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A5Cu;
    // 0x705a5c: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x705A5Cu;
    {
        const bool branch_taken_0x705a5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A5Cu;
        // 0x705a60: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a5c) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A64u;
    // 0x705a64: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x705A64u;
    {
        const bool branch_taken_0x705a64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A64u;
        // 0x705a68: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a64) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A6Cu;
    // 0x705a6c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x705A6Cu;
    {
        const bool branch_taken_0x705a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A6Cu;
        // 0x705a70: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a6c) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A74u;
    // 0x705a74: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x705A74u;
    {
        const bool branch_taken_0x705a74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A74u;
        // 0x705a78: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a74) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A7Cu;
    // 0x705a7c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x705A7Cu;
    {
        const bool branch_taken_0x705a7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x705A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A7Cu;
        // 0x705a80: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a7c) {
            ctx->pc = 0x705A8Cu;
            goto label_705a8c;
        }
    }
    ctx->pc = 0x705A84u;
    // 0x705a84: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x705A84u;
    {
        const bool branch_taken_0x705a84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x705a84) {
            ctx->pc = 0x705A9Cu;
            goto label_705a9c;
        }
    }
    ctx->pc = 0x705A8Cu;
label_705a8c:
    // 0x705a8c: 0xc19c100  jal         func_670400
    ctx->pc = 0x705A8Cu;
    SET_GPR_U32(ctx, 31, 0x705A94u);
    ctx->pc = 0x705A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705A8Cu;
    // 0x705a90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x705A8Cu, 0x705A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705A94u;
label_705a94:
    // 0x705a94: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x705A94u;
    {
        const bool branch_taken_0x705a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705A94u;
        // 0x705a98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705a94) {
            ctx->pc = 0x705AC0u;
            goto label_705ac0;
        }
    }
    ctx->pc = 0x705A9Cu;
label_705a9c:
    // 0x705a9c: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x705A9Cu;
    SET_GPR_U32(ctx, 31, 0x705AA4u);
    ctx->pc = 0x705AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705A9Cu;
    // 0x705aa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x705A9Cu, 0x705AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705AA4u;
label_705aa4:
    // 0x705aa4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x705AA4u;
    SET_GPR_U32(ctx, 31, 0x705AACu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x705AA4u, 0x705AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705AACu;
label_705aac:
    // 0x705aac: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x705aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x705ab0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x705ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705ab4: 0xc19cbd2  jal         func_672F48
    ctx->pc = 0x705AB4u;
    SET_GPR_U32(ctx, 31, 0x705ABCu);
    ctx->pc = 0x705AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705AB4u;
    // 0x705ab8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672F48u, 0x705AB4u, 0x705ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705ABCu;
label_705abc:
    // 0x705abc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x705abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_705ac0:
    // 0x705ac0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x705ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x705ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x705AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x705AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705AC4u;
        // 0x705ac8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x705AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x705ACCu;
    // 0x705acc: 0x0  nop
    ctx->pc = 0x705accu;
    // NOP
}
