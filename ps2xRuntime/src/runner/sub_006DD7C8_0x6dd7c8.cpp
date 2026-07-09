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

// Function: sub_006DD7C8
// Address: 0x6dd7c8 - 0x6ddb40
void sub_006DD7C8_0x6dd7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DD7C8_0x6dd7c8");
#endif

    switch (ctx->pc) {
        case 0x6dd818u: goto label_6dd818;
        case 0x6dd844u: goto label_6dd844;
        case 0x6dd984u: goto label_6dd984;
        case 0x6dda94u: goto label_6dda94;
        case 0x6ddac4u: goto label_6ddac4;
        case 0x6ddb00u: goto label_6ddb00;
        case 0x6ddb1cu: goto label_6ddb1c;
        default: break;
    }

    ctx->pc = 0x6dd7c8u;

    // 0x6dd7c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6dd7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6dd7cc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6dd7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6dd7d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6dd7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6dd7d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6dd7d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd7d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6dd7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6dd7dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dd7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd7e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6dd7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6dd7e4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6dd7e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd7e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6dd7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6dd7ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6dd7ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd7f0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd7f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dd7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dd7f8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6dd7f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd7fc: 0x24a5b840  addiu       $a1, $a1, -0x47C0
    ctx->pc = 0x6dd7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948928));
    // 0x6dd800: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6dd800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6dd804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dd804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd808: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6dd808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6dd80c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6dd80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DD810u;
    SET_GPR_U32(ctx, 31, 0x6DD818u);
    ctx->pc = 0x6DD814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD810u;
    // 0x6dd814: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DD810u, 0x6DD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD818u;
label_6dd818:
    // 0x6dd818: 0x2e83001b  sltiu       $v1, $s4, 0x1B
    ctx->pc = 0x6dd818u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x6dd81c: 0x106000ba  beqz        $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x6DD81Cu;
    {
        const bool branch_taken_0x6dd81c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD81Cu;
        // 0x6dd820: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd81c) {
            ctx->pc = 0x6DDB08u;
            goto label_6ddb08;
        }
    }
    ctx->pc = 0x6DD824u;
    // 0x6dd824: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x6dd824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x6dd828: 0x2442ba70  addiu       $v0, $v0, -0x4590
    ctx->pc = 0x6dd828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949488));
    // 0x6dd82c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6dd82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6dd830: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6dd830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6dd834: 0x800008  jr          $a0
    ctx->pc = 0x6DD834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DD83Cu: goto label_6dd83c;
            case 0x6DD86Cu: goto label_6dd86c;
            case 0x6DD87Cu: goto label_6dd87c;
            case 0x6DD8B8u: goto label_6dd8b8;
            case 0x6DD9ECu: goto label_6dd9ec;
            case 0x6DD9FCu: goto label_6dd9fc;
            case 0x6DDA0Cu: goto label_6dda0c;
            case 0x6DDA1Cu: goto label_6dda1c;
            case 0x6DDA2Cu: goto label_6dda2c;
            case 0x6DDA3Cu: goto label_6dda3c;
            case 0x6DDA4Cu: goto label_6dda4c;
            case 0x6DDA5Cu: goto label_6dda5c;
            case 0x6DDA6Cu: goto label_6dda6c;
            case 0x6DDA7Cu: goto label_6dda7c;
            case 0x6DDA8Cu: goto label_6dda8c;
            case 0x6DDABCu: goto label_6ddabc;
            case 0x6DDAECu: goto label_6ddaec;
            case 0x6DDB08u: goto label_6ddb08;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD834u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DD83Cu;
label_6dd83c:
    // 0x6dd83c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DD83Cu;
    SET_GPR_U32(ctx, 31, 0x6DD844u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DD83Cu, 0x6DD844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD844u;
label_6dd844:
    // 0x6dd844: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6dd844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6dd848: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DD848u;
    {
        const bool branch_taken_0x6dd848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6dd848) {
            ctx->pc = 0x6DD84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD848u;
            // 0x6dd84c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD860u;
            goto label_6dd860;
        }
    }
    ctx->pc = 0x6DD850u;
    // 0x6dd850: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd858: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x6DD858u;
    {
        const bool branch_taken_0x6dd858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD858u;
        // 0x6dd85c: 0x24a5b878  addiu       $a1, $a1, -0x4788 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd858) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD860u;
label_6dd860:
    // 0x6dd860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd864: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x6DD864u;
    {
        const bool branch_taken_0x6dd864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD864u;
        // 0x6dd868: 0x24a59a38  addiu       $a1, $a1, -0x65C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd864) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD86Cu;
label_6dd86c:
    // 0x6dd86c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd86cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd874: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x6DD874u;
    {
        const bool branch_taken_0x6dd874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD874u;
        // 0x6dd878: 0x24a5b888  addiu       $a1, $a1, -0x4778 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd874) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD87Cu;
label_6dd87c:
    // 0x6dd87c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6dd87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dd880: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DD880u;
    {
        const bool branch_taken_0x6dd880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DD884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD880u;
        // 0x6dd884: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd880) {
            ctx->pc = 0x6DD898u;
            goto label_6dd898;
        }
    }
    ctx->pc = 0x6DD888u;
    // 0x6dd888: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd88c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd890: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x6DD890u;
    {
        const bool branch_taken_0x6dd890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD890u;
        // 0x6dd894: 0x24a5b898  addiu       $a1, $a1, -0x4768 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd890) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD898u;
label_6dd898:
    // 0x6dd898: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dd898u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dd89c: 0x262001b  divu        $zero, $s3, $v0
    ctx->pc = 0x6dd89cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x6dd8a0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD8A0u;
    {
        const bool branch_taken_0x6dd8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd8a0) {
            ctx->pc = 0x6DD8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD8A0u;
            // 0x6dd8a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD8A8u;
            goto label_6dd8a8;
        }
    }
    ctx->pc = 0x6DD8A8u;
label_6dd8a8:
    // 0x6dd8a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd8ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dd8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd8b0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6DD8B0u;
    {
        const bool branch_taken_0x6dd8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD8B0u;
        // 0x6dd8b4: 0x24c6b8a8  addiu       $a2, $a2, -0x4758 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd8b0) {
            ctx->pc = 0x6DD978u;
            goto label_6dd978;
        }
    }
    ctx->pc = 0x6DD8B8u;
label_6dd8b8:
    // 0x6dd8b8: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x6dd8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x6dd8bc: 0x12220039  beq         $s1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x6DD8BCu;
    {
        const bool branch_taken_0x6dd8bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DD8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD8BCu;
        // 0x6dd8c0: 0x2a22004c  slti        $v0, $s1, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd8bc) {
            ctx->pc = 0x6DD9A4u;
            goto label_6dd9a4;
        }
    }
    ctx->pc = 0x6DD8C4u;
    // 0x6dd8c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6DD8C4u;
    {
        const bool branch_taken_0x6dd8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD8C4u;
        // 0x6dd8c8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd8c4) {
            ctx->pc = 0x6DD900u;
            goto label_6dd900;
        }
    }
    ctx->pc = 0x6DD8CCu;
    // 0x6dd8cc: 0x1222001c  beq         $s1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6DD8CCu;
    {
        const bool branch_taken_0x6dd8cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DD8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD8CCu;
        // 0x6dd8d0: 0x2a22001a  slti        $v0, $s1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd8cc) {
            ctx->pc = 0x6DD940u;
            goto label_6dd940;
        }
    }
    ctx->pc = 0x6DD8D4u;
    // 0x6dd8d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DD8D4u;
    {
        const bool branch_taken_0x6dd8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD8D4u;
        // 0x6dd8d8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd8d4) {
            ctx->pc = 0x6DD8ECu;
            goto label_6dd8ec;
        }
    }
    ctx->pc = 0x6DD8DCu;
    // 0x6dd8dc: 0x5222002b  beql        $s1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6DD8DCu;
    {
        const bool branch_taken_0x6dd8dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x6dd8dc) {
            ctx->pc = 0x6DD8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD8DCu;
            // 0x6dd8e0: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD98Cu;
            goto label_6dd98c;
        }
    }
    ctx->pc = 0x6DD8E4u;
    // 0x6dd8e4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6DD8E4u;
    {
        const bool branch_taken_0x6dd8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD8E4u;
        // 0x6dd8e8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd8e4) {
            ctx->pc = 0x6DD9E0u;
            goto label_6dd9e0;
        }
    }
    ctx->pc = 0x6DD8ECu;
label_6dd8ec:
    // 0x6dd8ec: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x6dd8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6dd8f0: 0x52220029  beql        $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6DD8F0u;
    {
        const bool branch_taken_0x6dd8f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x6dd8f0) {
            ctx->pc = 0x6DD8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD8F0u;
            // 0x6dd8f4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD998u;
            goto label_6dd998;
        }
    }
    ctx->pc = 0x6DD8F8u;
    // 0x6dd8f8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6DD8F8u;
    {
        const bool branch_taken_0x6dd8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD8F8u;
        // 0x6dd8fc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd8f8) {
            ctx->pc = 0x6DD9E0u;
            goto label_6dd9e0;
        }
    }
    ctx->pc = 0x6DD900u;
label_6dd900:
    // 0x6dd900: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x6dd900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x6dd904: 0x1222002e  beq         $s1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6DD904u;
    {
        const bool branch_taken_0x6dd904 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD904u;
        // 0x6dd908: 0x2a22007e  slti        $v0, $s1, 0x7E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)126) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd904) {
            ctx->pc = 0x6DD9C0u;
            goto label_6dd9c0;
        }
    }
    ctx->pc = 0x6DD90Cu;
    // 0x6dd90c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DD90Cu;
    {
        const bool branch_taken_0x6dd90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD90Cu;
        // 0x6dd910: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd90c) {
            ctx->pc = 0x6DD924u;
            goto label_6dd924;
        }
    }
    ctx->pc = 0x6DD914u;
    // 0x6dd914: 0x52220027  beql        $s1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6DD914u;
    {
        const bool branch_taken_0x6dd914 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x6dd914) {
            ctx->pc = 0x6DD918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD914u;
            // 0x6dd918: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD9B4u;
            goto label_6dd9b4;
        }
    }
    ctx->pc = 0x6DD91Cu;
    // 0x6dd91c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6DD91Cu;
    {
        const bool branch_taken_0x6dd91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD91Cu;
        // 0x6dd920: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd91c) {
            ctx->pc = 0x6DD9E0u;
            goto label_6dd9e0;
        }
    }
    ctx->pc = 0x6DD924u;
label_6dd924:
    // 0x6dd924: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x6dd924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x6dd928: 0x12220029  beq         $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6DD928u;
    {
        const bool branch_taken_0x6dd928 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DD92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD928u;
        // 0x6dd92c: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd928) {
            ctx->pc = 0x6DD9D0u;
            goto label_6dd9d0;
        }
    }
    ctx->pc = 0x6DD930u;
    // 0x6dd930: 0x52220028  beql        $s1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6DD930u;
    {
        const bool branch_taken_0x6dd930 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x6dd930) {
            ctx->pc = 0x6DD934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD930u;
            // 0x6dd934: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD9D4u;
            goto label_6dd9d4;
        }
    }
    ctx->pc = 0x6DD938u;
    // 0x6dd938: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6DD938u;
    {
        const bool branch_taken_0x6dd938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD938u;
        // 0x6dd93c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd938) {
            ctx->pc = 0x6DD9E0u;
            goto label_6dd9e0;
        }
    }
    ctx->pc = 0x6DD940u;
label_6dd940:
    // 0x6dd940: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6dd940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6dd944: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DD944u;
    {
        const bool branch_taken_0x6dd944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DD948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD944u;
        // 0x6dd948: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd944) {
            ctx->pc = 0x6DD95Cu;
            goto label_6dd95c;
        }
    }
    ctx->pc = 0x6DD94Cu;
    // 0x6dd94c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd94cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd950: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd954: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x6DD954u;
    {
        const bool branch_taken_0x6dd954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD954u;
        // 0x6dd958: 0x24a5b8c0  addiu       $a1, $a1, -0x4740 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd954) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD95Cu;
label_6dd95c:
    // 0x6dd95c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dd95cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dd960: 0x262001b  divu        $zero, $s3, $v0
    ctx->pc = 0x6dd960u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x6dd964: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DD964u;
    {
        const bool branch_taken_0x6dd964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dd964) {
            ctx->pc = 0x6DD968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD964u;
            // 0x6dd968: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD96Cu;
            goto label_6dd96c;
        }
    }
    ctx->pc = 0x6DD96Cu;
label_6dd96c:
    // 0x6dd96c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd970: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dd970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd974: 0x24c69a40  addiu       $a2, $a2, -0x65C0
    ctx->pc = 0x6dd974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941248));
label_6dd978:
    // 0x6dd978: 0x3810  mfhi        $a3
    ctx->pc = 0x6dd978u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x6dd97c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DD97Cu;
    SET_GPR_U32(ctx, 31, 0x6DD984u);
    ctx->pc = 0x6DD980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD97Cu;
    // 0x6dd980: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DD97Cu, 0x6DD984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD984u;
label_6dd984:
    // 0x6dd984: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x6DD984u;
    {
        const bool branch_taken_0x6dd984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD984u;
        // 0x6dd988: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd984) {
            ctx->pc = 0x6DDB20u;
            goto label_6ddb20;
        }
    }
    ctx->pc = 0x6DD98Cu;
label_6dd98c:
    // 0x6dd98c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd990: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x6DD990u;
    {
        const bool branch_taken_0x6dd990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD990u;
        // 0x6dd994: 0x24a5b8d0  addiu       $a1, $a1, -0x4730 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd990) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD998u;
label_6dd998:
    // 0x6dd998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd99c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x6DD99Cu;
    {
        const bool branch_taken_0x6dd99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD99Cu;
        // 0x6dd9a0: 0x24a5b8e0  addiu       $a1, $a1, -0x4720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd99c) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD9A4u;
label_6dd9a4:
    // 0x6dd9a4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd9a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd9ac: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6DD9ACu;
    {
        const bool branch_taken_0x6dd9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD9ACu;
        // 0x6dd9b0: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd9ac) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD9B4u;
label_6dd9b4:
    // 0x6dd9b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd9b8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6DD9B8u;
    {
        const bool branch_taken_0x6dd9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD9B8u;
        // 0x6dd9bc: 0x24a5b900  addiu       $a1, $a1, -0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd9b8) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD9C0u;
label_6dd9c0:
    // 0x6dd9c0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd9c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd9c8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x6DD9C8u;
    {
        const bool branch_taken_0x6dd9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD9C8u;
        // 0x6dd9cc: 0x24a5b910  addiu       $a1, $a1, -0x46F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd9c8) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD9D0u;
label_6dd9d0:
    // 0x6dd9d0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_6dd9d4:
    // 0x6dd9d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd9d8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6DD9D8u;
    {
        const bool branch_taken_0x6dd9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD9D8u;
        // 0x6dd9dc: 0x24a5b920  addiu       $a1, $a1, -0x46E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd9d8) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD9E0u;
label_6dd9e0:
    // 0x6dd9e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd9e4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6DD9E4u;
    {
        const bool branch_taken_0x6dd9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD9E4u;
        // 0x6dd9e8: 0x24a5b930  addiu       $a1, $a1, -0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd9e4) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD9ECu;
label_6dd9ec:
    // 0x6dd9ec: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd9f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dd9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd9f4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6DD9F4u;
    {
        const bool branch_taken_0x6dd9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD9F4u;
        // 0x6dd9f8: 0x24a5b948  addiu       $a1, $a1, -0x46B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd9f4) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DD9FCu;
label_6dd9fc:
    // 0x6dd9fc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda04: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6DDA04u;
    {
        const bool branch_taken_0x6dda04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA04u;
        // 0x6dda08: 0x24a5b958  addiu       $a1, $a1, -0x46A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda04) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA0Cu;
label_6dda0c:
    // 0x6dda0c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dda0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda14: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6DDA14u;
    {
        const bool branch_taken_0x6dda14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA14u;
        // 0x6dda18: 0x24a5b968  addiu       $a1, $a1, -0x4698 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda14) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA1Cu;
label_6dda1c:
    // 0x6dda1c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dda1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda24: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6DDA24u;
    {
        const bool branch_taken_0x6dda24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA24u;
        // 0x6dda28: 0x24a5b980  addiu       $a1, $a1, -0x4680 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda24) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA2Cu;
label_6dda2c:
    // 0x6dda2c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dda2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda34: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6DDA34u;
    {
        const bool branch_taken_0x6dda34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA34u;
        // 0x6dda38: 0x24a5b990  addiu       $a1, $a1, -0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda34) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA3Cu;
label_6dda3c:
    // 0x6dda3c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dda3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda44: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6DDA44u;
    {
        const bool branch_taken_0x6dda44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA44u;
        // 0x6dda48: 0x24a5b9a0  addiu       $a1, $a1, -0x4660 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda44) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA4Cu;
label_6dda4c:
    // 0x6dda4c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dda4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda54: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6DDA54u;
    {
        const bool branch_taken_0x6dda54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA54u;
        // 0x6dda58: 0x24a5b9b0  addiu       $a1, $a1, -0x4650 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda54) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA5Cu;
label_6dda5c:
    // 0x6dda5c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dda5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda64: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6DDA64u;
    {
        const bool branch_taken_0x6dda64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA64u;
        // 0x6dda68: 0x24a5b968  addiu       $a1, $a1, -0x4698 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda64) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA6Cu;
label_6dda6c:
    // 0x6dda6c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dda6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda74: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6DDA74u;
    {
        const bool branch_taken_0x6dda74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA74u;
        // 0x6dda78: 0x24a5b9c0  addiu       $a1, $a1, -0x4640 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda74) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA7Cu;
label_6dda7c:
    // 0x6dda7c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dda7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dda80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dda80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dda84: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6DDA84u;
    {
        const bool branch_taken_0x6dda84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDA84u;
        // 0x6dda88: 0x24a5b9d8  addiu       $a1, $a1, -0x4628 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dda84) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDA8Cu;
label_6dda8c:
    // 0x6dda8c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DDA8Cu;
    SET_GPR_U32(ctx, 31, 0x6DDA94u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DDA8Cu, 0x6DDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDA94u;
label_6dda94:
    // 0x6dda94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6dda94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6dda98: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DDA98u;
    {
        const bool branch_taken_0x6dda98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6dda98) {
            ctx->pc = 0x6DDA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DDA98u;
            // 0x6dda9c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DDAB0u;
            goto label_6ddab0;
        }
    }
    ctx->pc = 0x6DDAA0u;
    // 0x6ddaa0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddaa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ddaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddaa8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6DDAA8u;
    {
        const bool branch_taken_0x6ddaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDAA8u;
        // 0x6ddaac: 0x24a5b9f0  addiu       $a1, $a1, -0x4610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddaa8) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDAB0u;
label_6ddab0:
    // 0x6ddab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ddab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddab4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6DDAB4u;
    {
        const bool branch_taken_0x6ddab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDAB4u;
        // 0x6ddab8: 0x24a5ba00  addiu       $a1, $a1, -0x4600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddab4) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDABCu;
label_6ddabc:
    // 0x6ddabc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DDABCu;
    SET_GPR_U32(ctx, 31, 0x6DDAC4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DDABCu, 0x6DDAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDAC4u;
label_6ddac4:
    // 0x6ddac4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ddac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ddac8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DDAC8u;
    {
        const bool branch_taken_0x6ddac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6ddac8) {
            ctx->pc = 0x6DDACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DDAC8u;
            // 0x6ddacc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DDAE0u;
            goto label_6ddae0;
        }
    }
    ctx->pc = 0x6DDAD0u;
    // 0x6ddad0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ddad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddad8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DDAD8u;
    {
        const bool branch_taken_0x6ddad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDAD8u;
        // 0x6ddadc: 0x24a5ba18  addiu       $a1, $a1, -0x45E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddad8) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDAE0u;
label_6ddae0:
    // 0x6ddae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ddae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DDAE4u;
    {
        const bool branch_taken_0x6ddae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDAE4u;
        // 0x6ddae8: 0x24a5ba28  addiu       $a1, $a1, -0x45D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddae4) {
            ctx->pc = 0x6DDAF8u;
            goto label_6ddaf8;
        }
    }
    ctx->pc = 0x6DDAECu;
label_6ddaec:
    // 0x6ddaec: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddaecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddaf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ddaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddaf4: 0x24a5ba40  addiu       $a1, $a1, -0x45C0
    ctx->pc = 0x6ddaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949440));
label_6ddaf8:
    // 0x6ddaf8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DDAF8u;
    SET_GPR_U32(ctx, 31, 0x6DDB00u);
    ctx->pc = 0x6DDAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDAF8u;
    // 0x6ddafc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DDAF8u, 0x6DDB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDB00u;
label_6ddb00:
    // 0x6ddb00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DDB00u;
    {
        const bool branch_taken_0x6ddb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDB00u;
        // 0x6ddb04: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddb00) {
            ctx->pc = 0x6DDB20u;
            goto label_6ddb20;
        }
    }
    ctx->pc = 0x6DDB08u;
label_6ddb08:
    // 0x6ddb08: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ddb08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ddb0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ddb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddb10: 0x24a5ba50  addiu       $a1, $a1, -0x45B0
    ctx->pc = 0x6ddb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949456));
    // 0x6ddb14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DDB14u;
    SET_GPR_U32(ctx, 31, 0x6DDB1Cu);
    ctx->pc = 0x6DDB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDB14u;
    // 0x6ddb18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DDB14u, 0x6DDB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDB1Cu;
label_6ddb1c:
    // 0x6ddb1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ddb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6ddb20:
    // 0x6ddb20: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ddb20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ddb24: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ddb24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ddb28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6ddb28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ddb2c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6ddb2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ddb30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ddb30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ddb34: 0x3e00008  jr          $ra
    ctx->pc = 0x6DDB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DDB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDB34u;
        // 0x6ddb38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DDB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DDB3Cu;
    // 0x6ddb3c: 0x0  nop
    ctx->pc = 0x6ddb3cu;
    // NOP
}
