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

// Function: FUN_002bc438
// Address: 0x2bc438 - 0x2bc560
void FUN_002bc438_0x2bc438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bc438_0x2bc438");
#endif

    switch (ctx->pc) {
        case 0x2bc488u: goto label_2bc488;
        case 0x2bc4acu: goto label_2bc4ac;
        case 0x2bc4d8u: goto label_2bc4d8;
        case 0x2bc508u: goto label_2bc508;
        default: break;
    }

    ctx->pc = 0x2bc438u;

    // 0x2bc438: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bc438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bc43c: 0x8f8303e0  lw          $v1, 0x3E0($gp)
    ctx->pc = 0x2bc43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc440: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2bc440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2bc444: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2bc444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2bc448: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bc448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bc44c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bc44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bc450: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2bc450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2bc454: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x2bc454u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2bc458: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2bc458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2bc45c: 0x309500ff  andi        $s5, $a0, 0xFF
    ctx->pc = 0x2bc45cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2bc460: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2bc460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2bc464: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2bc464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2bc468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bc468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bc46c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bc46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bc470: 0x90647d2c  lbu         $a0, 0x7D2C($v1)
    ctx->pc = 0x2bc470u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32044)));
    // 0x2bc474: 0x14820030  bne         $a0, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2BC474u;
    {
        const bool branch_taken_0x2bc474 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC474u;
        // 0x2bc478: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc474) {
            ctx->pc = 0x2BC538u;
            goto label_2bc538;
        }
    }
    ctx->pc = 0x2BC47Cu;
    // 0x2bc47c: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x2bc47cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x2bc480: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x2bc480u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bc484: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bc488:
    // 0x2bc488: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2bc488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2bc48c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bc48cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bc490: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2BC490u;
    {
        const bool branch_taken_0x2bc490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC490u;
        // 0x2bc494: 0x251001b  divu        $zero, $s2, $s1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc490) {
            ctx->pc = 0x2BC4C4u;
            goto label_2bc4c4;
        }
    }
    ctx->pc = 0x2BC498u;
    // 0x2bc498: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC498u;
    {
        const bool branch_taken_0x2bc498 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc498) {
            ctx->pc = 0x2BC49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC498u;
            // 0x2bc49c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC4A0u;
            goto label_2bc4a0;
        }
    }
    ctx->pc = 0x2BC4A0u;
label_2bc4a0:
    // 0x2bc4a0: 0x2012  mflo        $a0
    ctx->pc = 0x2bc4a0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc4a4: 0xc0aeea8  jal         func_2BBAA0
    ctx->pc = 0x2BC4A4u;
    SET_GPR_U32(ctx, 31, 0x2BC4ACu);
    ctx->pc = 0x2BBAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAA0u, 0x2BC4A4u, 0x2BC4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC4ACu;
label_2bc4ac:
    // 0x2bc4ac: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2BC4ACu;
    {
        const bool branch_taken_0x2bc4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC4ACu;
        // 0x2bc4b0: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc4ac) {
            ctx->pc = 0x2BC528u;
            goto label_2bc528;
        }
    }
    ctx->pc = 0x2BC4B4u;
    // 0x2bc4b4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2bc4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2bc4b8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bc4b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bc4bc: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2BC4BCu;
    {
        const bool branch_taken_0x2bc4bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC4BCu;
        // 0x2bc4c0: 0x251001b  divu        $zero, $s2, $s1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc4bc) {
            ctx->pc = 0x2BC4E4u;
            goto label_2bc4e4;
        }
    }
    ctx->pc = 0x2BC4C4u;
label_2bc4c4:
    // 0x2bc4c4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC4C4u;
    {
        const bool branch_taken_0x2bc4c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc4c4) {
            ctx->pc = 0x2BC4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC4C4u;
            // 0x2bc4c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC4CCu;
            goto label_2bc4cc;
        }
    }
    ctx->pc = 0x2BC4CCu;
label_2bc4cc:
    // 0x2bc4cc: 0x2012  mflo        $a0
    ctx->pc = 0x2bc4ccu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc4d0: 0xc0aeeb2  jal         func_2BBAC8
    ctx->pc = 0x2BC4D0u;
    SET_GPR_U32(ctx, 31, 0x2BC4D8u);
    ctx->pc = 0x2BBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAC8u, 0x2BC4D0u, 0x2BC4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC4D8u;
label_2bc4d8:
    // 0x2bc4d8: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2BC4D8u;
    {
        const bool branch_taken_0x2bc4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc4d8) {
            ctx->pc = 0x2BC4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC4D8u;
            // 0x2bc4dc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC52Cu;
            goto label_2bc52c;
        }
    }
    ctx->pc = 0x2BC4E0u;
    // 0x2bc4e0: 0x251001b  divu        $zero, $s2, $s1
    ctx->pc = 0x2bc4e0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
label_2bc4e4:
    // 0x2bc4e4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x2bc4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2bc4e8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2bc4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2bc4ec: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC4ECu;
    {
        const bool branch_taken_0x2bc4ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc4ec) {
            ctx->pc = 0x2BC4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC4ECu;
            // 0x2bc4f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC4F4u;
            goto label_2bc4f4;
        }
    }
    ctx->pc = 0x2BC4F4u;
label_2bc4f4:
    // 0x2bc4f4: 0x29e03  sra         $s3, $v0, 24
    ctx->pc = 0x2bc4f4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2bc4f8: 0x8010  mfhi        $s0
    ctx->pc = 0x2bc4f8u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x2bc4fc: 0x2012  mflo        $a0
    ctx->pc = 0x2bc4fcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc500: 0xc191340  jal         func_644D00
    ctx->pc = 0x2BC500u;
    SET_GPR_U32(ctx, 31, 0x2BC508u);
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x2BC500u, 0x2BC508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC508u;
label_2bc508:
    // 0x2bc508: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x2bc508u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bc50c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC50Cu;
    {
        const bool branch_taken_0x2bc50c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC50Cu;
        // 0x2bc510: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc50c) {
            ctx->pc = 0x2BC520u;
            goto label_2bc520;
        }
    }
    ctx->pc = 0x2BC514u;
    // 0x2bc514: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x2bc514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2bc518: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC518u;
    {
        const bool branch_taken_0x2bc518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC518u;
        // 0x2bc51c: 0x29e03  sra         $s3, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc518) {
            ctx->pc = 0x2BC528u;
            goto label_2bc528;
        }
    }
    ctx->pc = 0x2BC520u;
label_2bc520:
    // 0x2bc520: 0x12750006  beq         $s3, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BC520u;
    {
        const bool branch_taken_0x2bc520 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 21));
        ctx->pc = 0x2BC524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC520u;
        // 0x2bc524: 0x324200ff  andi        $v0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc520) {
            ctx->pc = 0x2BC53Cu;
            goto label_2bc53c;
        }
    }
    ctx->pc = 0x2BC528u;
label_2bc528:
    // 0x2bc528: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2bc528u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2bc52c:
    // 0x2bc52c: 0x2e42009c  sltiu       $v0, $s2, 0x9C
    ctx->pc = 0x2bc52cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bc530: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2BC530u;
    {
        const bool branch_taken_0x2bc530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC530u;
        // 0x2bc534: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc530) {
            ctx->pc = 0x2BC488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc488;
        }
    }
    ctx->pc = 0x2BC538u;
label_2bc538:
    // 0x2bc538: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2bc538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_2bc53c:
    // 0x2bc53c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2bc53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2bc540: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2bc540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bc544: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2bc544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bc548: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bc548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc54c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2bc54cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc550: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2bc550u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bc554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc558: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC558u;
        // 0x2bc55c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC560u;
}
