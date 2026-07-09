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

// Function: sub_00684118
// Address: 0x684118 - 0x6842f8
void sub_00684118_0x684118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00684118_0x684118");
#endif

    switch (ctx->pc) {
        case 0x68415cu: goto label_68415c;
        case 0x684204u: goto label_684204;
        case 0x684214u: goto label_684214;
        case 0x684234u: goto label_684234;
        case 0x68424cu: goto label_68424c;
        case 0x684260u: goto label_684260;
        case 0x684278u: goto label_684278;
        case 0x68428cu: goto label_68428c;
        case 0x6842a4u: goto label_6842a4;
        case 0x6842c0u: goto label_6842c0;
        case 0x6842d4u: goto label_6842d4;
        default: break;
    }

    ctx->pc = 0x684118u;

    // 0x684118: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x684118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68411c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68411cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x684120: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x684120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x684124: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x684124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x684128: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x684128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68412c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x68412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x684130: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x684130u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684134: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x684134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x684138: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x684138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68413c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x68413cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x684140: 0x245381b0  addiu       $s3, $v0, -0x7E50
    ctx->pc = 0x684140u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934960));
    // 0x684144: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x684144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x684148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68414c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x68414cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684150: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x684150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684154: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x684154u;
    SET_GPR_U32(ctx, 31, 0x68415Cu);
    ctx->pc = 0x684158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684154u;
    // 0x684158: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x684154u, 0x68415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68415Cu;
label_68415c:
    // 0x68415c: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x68415cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x684160: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x684160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x684164: 0x2463b018  addiu       $v1, $v1, -0x4FE8
    ctx->pc = 0x684164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946840));
    // 0x684168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x684168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68416c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x68416cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x684170: 0x54800059  bnel        $a0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x684170u;
    {
        const bool branch_taken_0x684170 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x684170) {
            ctx->pc = 0x684174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x684170u;
            // 0x684174: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x684178u;
    // 0x684178: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x684178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x68417c: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x68417Cu;
    {
        const bool branch_taken_0x68417c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x684180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68417Cu;
        // 0x684180: 0x2a02000b  slti        $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68417c) {
            ctx->pc = 0x68421Cu;
            goto label_68421c;
        }
    }
    ctx->pc = 0x684184u;
    // 0x684184: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x684184u;
    {
        const bool branch_taken_0x684184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x684188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684184u;
        // 0x684188: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684184) {
            ctx->pc = 0x6841C4u;
            goto label_6841c4;
        }
    }
    ctx->pc = 0x68418Cu;
    // 0x68418c: 0x1202003c  beq         $s0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x68418Cu;
    {
        const bool branch_taken_0x68418c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x684190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68418Cu;
        // 0x684190: 0x2a020004  slti        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68418c) {
            ctx->pc = 0x684280u;
            goto label_684280;
        }
    }
    ctx->pc = 0x684194u;
    // 0x684194: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x684194u;
    {
        const bool branch_taken_0x684194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x684194) {
            ctx->pc = 0x684198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x684194u;
            // 0x684198: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6841ACu;
            goto label_6841ac;
        }
    }
    ctx->pc = 0x68419Cu;
    // 0x68419c: 0x1200002d  beqz        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x68419Cu;
    {
        const bool branch_taken_0x68419c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6841A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68419Cu;
        // 0x6841a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68419c) {
            ctx->pc = 0x684254u;
            goto label_684254;
        }
    }
    ctx->pc = 0x6841A4u;
    // 0x6841a4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6841A4u;
    {
        const bool branch_taken_0x6841a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6841A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841A4u;
        // 0x6841a8: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841a4) {
            ctx->pc = 0x6842DCu;
            goto label_6842dc;
        }
    }
    ctx->pc = 0x6841ACu;
label_6841ac:
    // 0x6841ac: 0x12020039  beq         $s0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6841ACu;
    {
        const bool branch_taken_0x6841ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6841B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841ACu;
        // 0x6841b0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841ac) {
            ctx->pc = 0x684294u;
            goto label_684294;
        }
    }
    ctx->pc = 0x6841B4u;
    // 0x6841b4: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6841B4u;
    {
        const bool branch_taken_0x6841b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6841B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841B4u;
        // 0x6841b8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841b4) {
            ctx->pc = 0x68423Cu;
            goto label_68423c;
        }
    }
    ctx->pc = 0x6841BCu;
    // 0x6841bc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6841BCu;
    {
        const bool branch_taken_0x6841bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6841C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841BCu;
        // 0x6841c0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841bc) {
            ctx->pc = 0x6842DCu;
            goto label_6842dc;
        }
    }
    ctx->pc = 0x6841C4u;
label_6841c4:
    // 0x6841c4: 0x2a02006a  slti        $v0, $s0, 0x6A
    ctx->pc = 0x6841c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)106) ? 1 : 0);
    // 0x6841c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6841C8u;
    {
        const bool branch_taken_0x6841c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6841CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841C8u;
        // 0x6841cc: 0x2a020068  slti        $v0, $s0, 0x68 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)104) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841c8) {
            ctx->pc = 0x6841F0u;
            goto label_6841f0;
        }
    }
    ctx->pc = 0x6841D0u;
    // 0x6841d0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6841D0u;
    {
        const bool branch_taken_0x6841d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6841D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841D0u;
        // 0x6841d4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841d0) {
            ctx->pc = 0x684268u;
            goto label_684268;
        }
    }
    ctx->pc = 0x6841D8u;
    // 0x6841d8: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6841D8u;
    {
        const bool branch_taken_0x6841d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6841DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841D8u;
        // 0x6841dc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841d8) {
            ctx->pc = 0x6842ACu;
            goto label_6842ac;
        }
    }
    ctx->pc = 0x6841E0u;
    // 0x6841e0: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6841E0u;
    {
        const bool branch_taken_0x6841e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6841E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841E0u;
        // 0x6841e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841e0) {
            ctx->pc = 0x684268u;
            goto label_684268;
        }
    }
    ctx->pc = 0x6841E8u;
    // 0x6841e8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6841E8u;
    {
        const bool branch_taken_0x6841e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6841ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841E8u;
        // 0x6841ec: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841e8) {
            ctx->pc = 0x6842DCu;
            goto label_6842dc;
        }
    }
    ctx->pc = 0x6841F0u;
label_6841f0:
    // 0x6841f0: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x6841f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x6841f4: 0x16020038  bne         $s0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x6841F4u;
    {
        const bool branch_taken_0x6841f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6841F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6841F4u;
        // 0x6841f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6841f4) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x6841FCu;
    // 0x6841fc: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x6841FCu;
    SET_GPR_U32(ctx, 31, 0x684204u);
    ctx->pc = 0x684200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6841FCu;
    // 0x684200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x6841FCu, 0x684204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684204u;
label_684204:
    // 0x684204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x684204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684208: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x684208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68420c: 0xc1a0e7c  jal         func_6839F0
    ctx->pc = 0x68420Cu;
    SET_GPR_U32(ctx, 31, 0x684214u);
    ctx->pc = 0x684210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68420Cu;
    // 0x684210: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6839F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6839F0u, 0x68420Cu, 0x684214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684214u;
label_684214:
    // 0x684214: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x684214u;
    {
        const bool branch_taken_0x684214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684214u;
        // 0x684218: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684214) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x68421Cu;
label_68421c:
    // 0x68421c: 0x1640002e  bnez        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x68421Cu;
    {
        const bool branch_taken_0x68421c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x684220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68421Cu;
        // 0x684220: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68421c) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x684224u;
    // 0x684224: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x684224u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x684228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x684228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68422c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x68422Cu;
    SET_GPR_U32(ctx, 31, 0x684234u);
    ctx->pc = 0x684230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68422Cu;
    // 0x684230: 0x24a581b8  addiu       $a1, $a1, -0x7E48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x68422Cu, 0x684234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684234u;
label_684234:
    // 0x684234: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x684234u;
    {
        const bool branch_taken_0x684234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684234u;
        // 0x684238: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684234) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x68423Cu;
label_68423c:
    // 0x68423c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68423cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684240: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x684240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684244: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x684244u;
    SET_GPR_U32(ctx, 31, 0x68424Cu);
    ctx->pc = 0x684248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684244u;
    // 0x684248: 0x264600a0  addiu       $a2, $s2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x684244u, 0x68424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68424Cu;
label_68424c:
    // 0x68424c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x68424Cu;
    {
        const bool branch_taken_0x68424c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68424Cu;
        // 0x684250: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68424c) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x684254u;
label_684254:
    // 0x684254: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x684254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684258: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x684258u;
    SET_GPR_U32(ctx, 31, 0x684260u);
    ctx->pc = 0x68425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684258u;
    // 0x68425c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x684258u, 0x684260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684260u;
label_684260:
    // 0x684260: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x684260u;
    {
        const bool branch_taken_0x684260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684260u;
        // 0x684264: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684260) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x684268u;
label_684268:
    // 0x684268: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x684268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68426c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68426cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684270: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x684270u;
    SET_GPR_U32(ctx, 31, 0x684278u);
    ctx->pc = 0x684274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684270u;
    // 0x684274: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x684270u, 0x684278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684278u;
label_684278:
    // 0x684278: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x684278u;
    {
        const bool branch_taken_0x684278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684278u;
        // 0x68427c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684278) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x684280u;
label_684280:
    // 0x684280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x684280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684284: 0xc1a0ec0  jal         func_683B00
    ctx->pc = 0x684284u;
    SET_GPR_U32(ctx, 31, 0x68428Cu);
    ctx->pc = 0x684288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684284u;
    // 0x684288: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683B00u, 0x684284u, 0x68428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68428Cu;
label_68428c:
    // 0x68428c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x68428Cu;
    {
        const bool branch_taken_0x68428c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68428Cu;
        // 0x684290: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68428c) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x684294u;
label_684294:
    // 0x684294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x684294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684298: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x684298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68429c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x68429Cu;
    SET_GPR_U32(ctx, 31, 0x6842A4u);
    ctx->pc = 0x6842A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68429Cu;
    // 0x6842a0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x68429Cu, 0x6842A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6842A4u;
label_6842a4:
    // 0x6842a4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6842A4u;
    {
        const bool branch_taken_0x6842a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6842A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6842A4u;
        // 0x6842a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6842a4) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x6842ACu;
label_6842ac:
    // 0x6842ac: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6842ACu;
    {
        const bool branch_taken_0x6842ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6842B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6842ACu;
        // 0x6842b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6842ac) {
            ctx->pc = 0x6842C8u;
            goto label_6842c8;
        }
    }
    ctx->pc = 0x6842B4u;
    // 0x6842b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6842b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6842b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6842B8u;
    SET_GPR_U32(ctx, 31, 0x6842C0u);
    ctx->pc = 0x6842BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6842B8u;
    // 0x6842bc: 0x24a581c0  addiu       $a1, $a1, -0x7E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6842B8u, 0x6842C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6842C0u;
label_6842c0:
    // 0x6842c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6842C0u;
    {
        const bool branch_taken_0x6842c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6842C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6842C0u;
        // 0x6842c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6842c0) {
            ctx->pc = 0x6842D8u;
            goto label_6842d8;
        }
    }
    ctx->pc = 0x6842C8u;
label_6842c8:
    // 0x6842c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6842c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6842cc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6842CCu;
    SET_GPR_U32(ctx, 31, 0x6842D4u);
    ctx->pc = 0x6842D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6842CCu;
    // 0x6842d0: 0x24a581c8  addiu       $a1, $a1, -0x7E38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6842CCu, 0x6842D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6842D4u;
label_6842d4:
    // 0x6842d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6842d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6842d8:
    // 0x6842d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6842d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6842dc:
    // 0x6842dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6842dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6842e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6842e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6842e4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6842e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6842e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6842e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6842ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6842ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6842F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6842ECu;
        // 0x6842f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6842ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6842F4u;
    // 0x6842f4: 0x0  nop
    ctx->pc = 0x6842f4u;
    // NOP
}
