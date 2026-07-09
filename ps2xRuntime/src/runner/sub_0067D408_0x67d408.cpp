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

// Function: sub_0067D408
// Address: 0x67d408 - 0x67d598
void sub_0067D408_0x67d408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067D408_0x67d408");
#endif

    switch (ctx->pc) {
        case 0x67d50cu: goto label_67d50c;
        case 0x67d544u: goto label_67d544;
        case 0x67d550u: goto label_67d550;
        default: break;
    }

    ctx->pc = 0x67d408u;

    // 0x67d408: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67d408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67d40c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x67d40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x67d410: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67d410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67d414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67d414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67d418: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x67d418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d41c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x67d41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67d420: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x67d420u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67d424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67d428: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67D428u;
    {
        const bool branch_taken_0x67d428 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x67D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D428u;
        // 0x67d42c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d428) {
            ctx->pc = 0x67D440u;
            goto label_67d440;
        }
    }
    ctx->pc = 0x67D430u;
    // 0x67d430: 0x2602fffc  addiu       $v0, $s0, -0x4
    ctx->pc = 0x67d430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x67d434: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x67d434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x67d438: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x67D438u;
    {
        const bool branch_taken_0x67d438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67d438) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D440u;
label_67d440:
    // 0x67d440: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x67d440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x67d444: 0x16220040  bne         $s1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x67D444u;
    {
        const bool branch_taken_0x67d444 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x67d444) {
            ctx->pc = 0x67D548u;
            goto label_67d548;
        }
    }
    ctx->pc = 0x67D44Cu;
    // 0x67d44c: 0x1200002d  beqz        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x67D44Cu;
    {
        const bool branch_taken_0x67d44c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x67d44c) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D454u;
    // 0x67d454: 0x1212002b  beq         $s0, $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x67D454u;
    {
        const bool branch_taken_0x67d454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x67D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D454u;
        // 0x67d458: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d454) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D45Cu;
    // 0x67d45c: 0x12020029  beq         $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x67D45Cu;
    {
        const bool branch_taken_0x67d45c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D45Cu;
        // 0x67d460: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d45c) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D464u;
    // 0x67d464: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x67D464u;
    {
        const bool branch_taken_0x67d464 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D464u;
        // 0x67d468: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d464) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D46Cu;
    // 0x67d46c: 0x12020025  beq         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x67D46Cu;
    {
        const bool branch_taken_0x67d46c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D46Cu;
        // 0x67d470: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d46c) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D474u;
    // 0x67d474: 0x12020023  beq         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x67D474u;
    {
        const bool branch_taken_0x67d474 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D474u;
        // 0x67d478: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d474) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D47Cu;
    // 0x67d47c: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x67D47Cu;
    {
        const bool branch_taken_0x67d47c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D47Cu;
        // 0x67d480: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d47c) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D484u;
    // 0x67d484: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x67D484u;
    {
        const bool branch_taken_0x67d484 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D484u;
        // 0x67d488: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d484) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D48Cu;
    // 0x67d48c: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x67D48Cu;
    {
        const bool branch_taken_0x67d48c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D48Cu;
        // 0x67d490: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d48c) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D494u;
    // 0x67d494: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x67D494u;
    {
        const bool branch_taken_0x67d494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D494u;
        // 0x67d498: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d494) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D49Cu;
    // 0x67d49c: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x67D49Cu;
    {
        const bool branch_taken_0x67d49c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D49Cu;
        // 0x67d4a0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d49c) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4A4u;
    // 0x67d4a4: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x67D4A4u;
    {
        const bool branch_taken_0x67d4a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4A4u;
        // 0x67d4a8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4a4) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4ACu;
    // 0x67d4ac: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x67D4ACu;
    {
        const bool branch_taken_0x67d4ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4ACu;
        // 0x67d4b0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4ac) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4B4u;
    // 0x67d4b4: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x67D4B4u;
    {
        const bool branch_taken_0x67d4b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4B4u;
        // 0x67d4b8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4b4) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4BCu;
    // 0x67d4bc: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x67D4BCu;
    {
        const bool branch_taken_0x67d4bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4BCu;
        // 0x67d4c0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4bc) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4C4u;
    // 0x67d4c4: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x67D4C4u;
    {
        const bool branch_taken_0x67d4c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4C4u;
        // 0x67d4c8: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4c4) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4CCu;
    // 0x67d4cc: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x67D4CCu;
    {
        const bool branch_taken_0x67d4cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4CCu;
        // 0x67d4d0: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4cc) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4D4u;
    // 0x67d4d4: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67D4D4u;
    {
        const bool branch_taken_0x67d4d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4D4u;
        // 0x67d4d8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4d4) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4DCu;
    // 0x67d4dc: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67D4DCu;
    {
        const bool branch_taken_0x67d4dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4DCu;
        // 0x67d4e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4dc) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4E4u;
    // 0x67d4e4: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67D4E4u;
    {
        const bool branch_taken_0x67d4e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4E4u;
        // 0x67d4e8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4e4) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4ECu;
    // 0x67d4ec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67D4ECu;
    {
        const bool branch_taken_0x67d4ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4ECu;
        // 0x67d4f0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4ec) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4F4u;
    // 0x67d4f4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67D4F4u;
    {
        const bool branch_taken_0x67d4f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D4F4u;
        // 0x67d4f8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d4f4) {
            ctx->pc = 0x67D504u;
            goto label_67d504;
        }
    }
    ctx->pc = 0x67D4FCu;
    // 0x67d4fc: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x67D4FCu;
    {
        const bool branch_taken_0x67d4fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x67d4fc) {
            ctx->pc = 0x67D548u;
            goto label_67d548;
        }
    }
    ctx->pc = 0x67D504u;
label_67d504:
    // 0x67d504: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x67D504u;
    SET_GPR_U32(ctx, 31, 0x67D50Cu);
    ctx->pc = 0x67D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D504u;
    // 0x67d508: 0x240400b6  addiu       $a0, $zero, 0xB6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x67D504u, 0x67D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D50Cu;
label_67d50c:
    // 0x67d50c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x67d50cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x67d510: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x67d510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x67d514: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67D514u;
    {
        const bool branch_taken_0x67d514 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x67D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D514u;
        // 0x67d518: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d514) {
            ctx->pc = 0x67D528u;
            goto label_67d528;
        }
    }
    ctx->pc = 0x67D51Cu;
    // 0x67d51c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x67d51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67d520: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67D520u;
    {
        const bool branch_taken_0x67d520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D520u;
        // 0x67d524: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d520) {
            ctx->pc = 0x67D538u;
            goto label_67d538;
        }
    }
    ctx->pc = 0x67D528u;
label_67d528:
    // 0x67d528: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67D528u;
    {
        const bool branch_taken_0x67d528 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x67D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D528u;
        // 0x67d52c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d528) {
            ctx->pc = 0x67D548u;
            goto label_67d548;
        }
    }
    ctx->pc = 0x67D530u;
    // 0x67d530: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67D530u;
    {
        const bool branch_taken_0x67d530 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x67d530) {
            ctx->pc = 0x67D548u;
            goto label_67d548;
        }
    }
    ctx->pc = 0x67D538u;
label_67d538:
    // 0x67d538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67d538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67d53c: 0xc1c2e28  jal         func_70B8A0
    ctx->pc = 0x67D53Cu;
    SET_GPR_U32(ctx, 31, 0x67D544u);
    ctx->pc = 0x67D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67D53Cu;
    // 0x67d540: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B8A0u, 0x67D53Cu, 0x67D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D544u;
label_67d544:
    // 0x67d544: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x67d544u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_67d548:
    // 0x67d548: 0xc16ee8c  jal         func_5BBA30
    ctx->pc = 0x67D548u;
    SET_GPR_U32(ctx, 31, 0x67D550u);
    ctx->pc = 0x5BBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA30u, 0x67D548u, 0x67D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67D550u;
label_67d550:
    // 0x67d550: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67D550u;
    {
        const bool branch_taken_0x67d550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D550u;
        // 0x67d554: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d550) {
            ctx->pc = 0x67D578u;
            goto label_67d578;
        }
    }
    ctx->pc = 0x67D558u;
    // 0x67d558: 0x56220007  bnel        $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67D558u;
    {
        const bool branch_taken_0x67d558 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x67d558) {
            ctx->pc = 0x67D55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67D558u;
            // 0x67d55c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67D578u;
            goto label_67d578;
        }
    }
    ctx->pc = 0x67D560u;
    // 0x67d560: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x67d560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x67d564: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67D564u;
    {
        const bool branch_taken_0x67d564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D564u;
        // 0x67d568: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d564) {
            ctx->pc = 0x67D578u;
            goto label_67d578;
        }
    }
    ctx->pc = 0x67D56Cu;
    // 0x67d56c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67D56Cu;
    {
        const bool branch_taken_0x67d56c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D56Cu;
        // 0x67d570: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67d56c) {
            ctx->pc = 0x67D57Cu;
            goto label_67d57c;
        }
    }
    ctx->pc = 0x67D574u;
    // 0x67d574: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x67d574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67d578:
    // 0x67d578: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x67d578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_67d57c:
    // 0x67d57c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67d57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67d580: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67d580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67d584: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x67d584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67d588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67d588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67d58c: 0x3e00008  jr          $ra
    ctx->pc = 0x67D58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67D58Cu;
        // 0x67d590: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67D58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67D594u;
    // 0x67d594: 0x0  nop
    ctx->pc = 0x67d594u;
    // NOP
}
