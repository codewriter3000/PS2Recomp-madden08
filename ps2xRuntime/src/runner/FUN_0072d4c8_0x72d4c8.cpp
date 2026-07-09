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

// Function: FUN_0072d4c8
// Address: 0x72d4c8 - 0x72da10
void FUN_0072d4c8_0x72d4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072d4c8_0x72d4c8");
#endif

    switch (ctx->pc) {
        case 0x72d530u: goto label_72d530;
        case 0x72d544u: goto label_72d544;
        case 0x72d57cu: goto label_72d57c;
        case 0x72d590u: goto label_72d590;
        default: break;
    }

    ctx->pc = 0x72d4c8u;

    // 0x72d4c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x72d4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x72d4cc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x72d4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x72d4d0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x72d4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x72d4d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x72d4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d4d8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x72d4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x72d4dc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x72d4dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d4e0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x72d4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x72d4e4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x72d4e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d4e8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x72d4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x72d4ec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x72d4ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d4f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x72d4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x72d4f4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x72d4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x72d4f8: 0x1080013b  beqz        $a0, . + 4 + (0x13B << 2)
    ctx->pc = 0x72D4F8u;
    {
        const bool branch_taken_0x72d4f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D4F8u;
        // 0x72d4fc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d4f8) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D500u;
    // 0x72d500: 0x12a0013a  beqz        $s5, . + 4 + (0x13A << 2)
    ctx->pc = 0x72D500u;
    {
        const bool branch_taken_0x72d500 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D500u;
        // 0x72d504: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d500) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D508u;
    // 0x72d508: 0x52200139  beql        $s1, $zero, . + 4 + (0x139 << 2)
    ctx->pc = 0x72D508u;
    {
        const bool branch_taken_0x72d508 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x72d508) {
            ctx->pc = 0x72D50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72D508u;
            // 0x72d50c: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72D9F0u;
            goto label_72d9f0;
        }
    }
    ctx->pc = 0x72D510u;
    // 0x72d510: 0x12400136  beqz        $s2, . + 4 + (0x136 << 2)
    ctx->pc = 0x72D510u;
    {
        const bool branch_taken_0x72d510 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D510u;
        // 0x72d514: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d510) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D518u;
    // 0x72d518: 0x94900b1e  lhu         $s0, 0xB1E($a0)
    ctx->pc = 0x72d518u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d51c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d520: 0x24a59218  addiu       $a1, $a1, -0x6DE8
    ctx->pc = 0x72d520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939160));
    // 0x72d524: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x72d524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d528: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D528u;
    SET_GPR_U32(ctx, 31, 0x72D530u);
    ctx->pc = 0x72D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D528u;
    // 0x72d52c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D528u, 0x72D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D530u;
label_72d530:
    // 0x72d530: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x72d530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x72d534: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x72d534u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x72d538: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72d538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d53c: 0xc1ca812  jal         func_72A048
    ctx->pc = 0x72D53Cu;
    SET_GPR_U32(ctx, 31, 0x72D544u);
    ctx->pc = 0x72D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D53Cu;
    // 0x72d540: 0x34a56173  ori         $a1, $a1, 0x6173 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A048u, 0x72D53Cu, 0x72D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D544u;
label_72d544:
    // 0x72d544: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x72d544u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d548: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72d548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72d54c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d550: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d554: 0x96b00b1e  lhu         $s0, 0xB1E($s5)
    ctx->pc = 0x72d554u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2846)));
    // 0x72d558: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x72d558u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x72d55c: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x72d55cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x72d560: 0x24a59250  addiu       $a1, $a1, -0x6DB0
    ctx->pc = 0x72d560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939216));
    // 0x72d564: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72d564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72d568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72d568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d56c: 0x73a021  addu        $s4, $v1, $s3
    ctx->pc = 0x72d56cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x72d570: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x72d570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x72d574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D574u;
    SET_GPR_U32(ctx, 31, 0x72D57Cu);
    ctx->pc = 0x72D578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D574u;
    // 0x72d578: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D574u, 0x72D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D57Cu;
label_72d57c:
    // 0x72d57c: 0x3c056179  lui         $a1, 0x6179
    ctx->pc = 0x72d57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24953 << 16));
    // 0x72d580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72d580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d584: 0x34a56373  ori         $a1, $a1, 0x6373
    ctx->pc = 0x72d584u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25459);
    // 0x72d588: 0xc1ca812  jal         func_72A048
    ctx->pc = 0x72D588u;
    SET_GPR_U32(ctx, 31, 0x72D590u);
    ctx->pc = 0x72D58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D588u;
    // 0x72d58c: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A048u, 0x72D588u, 0x72D590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D590u;
label_72d590:
    // 0x72d590: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x72d590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x72d594: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x72d594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x72d598: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x72d598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d59c: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x72d59cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x72d5a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x72d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x72d5a4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x72d5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d5a8: 0x932823  subu        $a1, $a0, $s3
    ctx->pc = 0x72d5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x72d5ac: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x72d5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x72d5b0: 0x534021  addu        $t0, $v0, $s3
    ctx->pc = 0x72d5b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x72d5b4: 0x288401f4  slti        $a0, $a0, 0x1F4
    ctx->pc = 0x72d5b4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)500) ? 1 : 0);
    // 0x72d5b8: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72D5B8u;
    {
        const bool branch_taken_0x72d5b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D5B8u;
        // 0x72d5bc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d5b8) {
            ctx->pc = 0x72D5CCu;
            goto label_72d5cc;
        }
    }
    ctx->pc = 0x72D5C0u;
    // 0x72d5c0: 0x28a201f4  slti        $v0, $a1, 0x1F4
    ctx->pc = 0x72d5c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)500) ? 1 : 0);
    // 0x72d5c4: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x72D5C4u;
    {
        const bool branch_taken_0x72d5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D5C4u;
        // 0x72d5c8: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d5c4) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D5CCu;
label_72d5cc:
    // 0x72d5cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d5d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72d5d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d5d4: 0x284201c2  slti        $v0, $v0, 0x1C2
    ctx->pc = 0x72d5d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)450) ? 1 : 0);
    // 0x72d5d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D5D8u;
    {
        const bool branch_taken_0x72d5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D5D8u;
        // 0x72d5dc: 0x28620190  slti        $v0, $v1, 0x190 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)400) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d5d8) {
            ctx->pc = 0x72D5F0u;
            goto label_72d5f0;
        }
    }
    ctx->pc = 0x72D5E0u;
    // 0x72d5e0: 0x28a201c2  slti        $v0, $a1, 0x1C2
    ctx->pc = 0x72d5e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)450) ? 1 : 0);
    // 0x72d5e4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x72D5E4u;
    {
        const bool branch_taken_0x72d5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D5E4u;
        // 0x72d5e8: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d5e4) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D5ECu;
    // 0x72d5ec: 0x28620190  slti        $v0, $v1, 0x190
    ctx->pc = 0x72d5ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)400) ? 1 : 0);
label_72d5f0:
    // 0x72d5f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D5F0u;
    {
        const bool branch_taken_0x72d5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D5F0u;
        // 0x72d5f4: 0x2862015e  slti        $v0, $v1, 0x15E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)350) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d5f0) {
            ctx->pc = 0x72D608u;
            goto label_72d608;
        }
    }
    ctx->pc = 0x72D5F8u;
    // 0x72d5f8: 0x28a20190  slti        $v0, $a1, 0x190
    ctx->pc = 0x72d5f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)400) ? 1 : 0);
    // 0x72d5fc: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x72D5FCu;
    {
        const bool branch_taken_0x72d5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D5FCu;
        // 0x72d600: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d5fc) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D604u;
    // 0x72d604: 0x2862015e  slti        $v0, $v1, 0x15E
    ctx->pc = 0x72d604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)350) ? 1 : 0);
label_72d608:
    // 0x72d608: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D608u;
    {
        const bool branch_taken_0x72d608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D608u;
        // 0x72d60c: 0x2862012c  slti        $v0, $v1, 0x12C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)300) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d608) {
            ctx->pc = 0x72D620u;
            goto label_72d620;
        }
    }
    ctx->pc = 0x72D610u;
    // 0x72d610: 0x28a2015e  slti        $v0, $a1, 0x15E
    ctx->pc = 0x72d610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)350) ? 1 : 0);
    // 0x72d614: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x72D614u;
    {
        const bool branch_taken_0x72d614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D614u;
        // 0x72d618: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d614) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D61Cu;
    // 0x72d61c: 0x2862012c  slti        $v0, $v1, 0x12C
    ctx->pc = 0x72d61cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)300) ? 1 : 0);
label_72d620:
    // 0x72d620: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D620u;
    {
        const bool branch_taken_0x72d620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D620u;
        // 0x72d624: 0x28620113  slti        $v0, $v1, 0x113 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)275) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d620) {
            ctx->pc = 0x72D638u;
            goto label_72d638;
        }
    }
    ctx->pc = 0x72D628u;
    // 0x72d628: 0x28a2012c  slti        $v0, $a1, 0x12C
    ctx->pc = 0x72d628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72d62c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x72D62Cu;
    {
        const bool branch_taken_0x72d62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D62Cu;
        // 0x72d630: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d62c) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D634u;
    // 0x72d634: 0x28620113  slti        $v0, $v1, 0x113
    ctx->pc = 0x72d634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)275) ? 1 : 0);
label_72d638:
    // 0x72d638: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D638u;
    {
        const bool branch_taken_0x72d638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D638u;
        // 0x72d63c: 0x286200fa  slti        $v0, $v1, 0xFA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d638) {
            ctx->pc = 0x72D650u;
            goto label_72d650;
        }
    }
    ctx->pc = 0x72D640u;
    // 0x72d640: 0x28a20113  slti        $v0, $a1, 0x113
    ctx->pc = 0x72d640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)275) ? 1 : 0);
    // 0x72d644: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x72D644u;
    {
        const bool branch_taken_0x72d644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D644u;
        // 0x72d648: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d644) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D64Cu;
    // 0x72d64c: 0x286200fa  slti        $v0, $v1, 0xFA
    ctx->pc = 0x72d64cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
label_72d650:
    // 0x72d650: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D650u;
    {
        const bool branch_taken_0x72d650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D650u;
        // 0x72d654: 0x286200c8  slti        $v0, $v1, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d650) {
            ctx->pc = 0x72D668u;
            goto label_72d668;
        }
    }
    ctx->pc = 0x72D658u;
    // 0x72d658: 0x28a200fa  slti        $v0, $a1, 0xFA
    ctx->pc = 0x72d658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72d65c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x72D65Cu;
    {
        const bool branch_taken_0x72d65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D65Cu;
        // 0x72d660: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d65c) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D664u;
    // 0x72d664: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x72d664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
label_72d668:
    // 0x72d668: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D668u;
    {
        const bool branch_taken_0x72d668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D668u;
        // 0x72d66c: 0x28620096  slti        $v0, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d668) {
            ctx->pc = 0x72D680u;
            goto label_72d680;
        }
    }
    ctx->pc = 0x72D670u;
    // 0x72d670: 0x28a200c8  slti        $v0, $a1, 0xC8
    ctx->pc = 0x72d670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x72d674: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72D674u;
    {
        const bool branch_taken_0x72d674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D674u;
        // 0x72d678: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d674) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D67Cu;
    // 0x72d67c: 0x28620096  slti        $v0, $v1, 0x96
    ctx->pc = 0x72d67cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
label_72d680:
    // 0x72d680: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D680u;
    {
        const bool branch_taken_0x72d680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D680u;
        // 0x72d684: 0x28620064  slti        $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d680) {
            ctx->pc = 0x72D698u;
            goto label_72d698;
        }
    }
    ctx->pc = 0x72D688u;
    // 0x72d688: 0x28a20096  slti        $v0, $a1, 0x96
    ctx->pc = 0x72d688u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x72d68c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D68Cu;
    {
        const bool branch_taken_0x72d68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D68Cu;
        // 0x72d690: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d68c) {
            ctx->pc = 0x72D6A8u;
            goto label_72d6a8;
        }
    }
    ctx->pc = 0x72D694u;
    // 0x72d694: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x72d694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_72d698:
    // 0x72d698: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72D698u;
    {
        const bool branch_taken_0x72d698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D698u;
        // 0x72d69c: 0x28a20064  slti        $v0, $a1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d698) {
            ctx->pc = 0x72D6ACu;
            goto label_72d6ac;
        }
    }
    ctx->pc = 0x72D6A0u;
    // 0x72d6a0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72D6A0u;
    {
        const bool branch_taken_0x72d6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D6A0u;
        // 0x72d6a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d6a0) {
            ctx->pc = 0x72D6ACu;
            goto label_72d6ac;
        }
    }
    ctx->pc = 0x72D6A8u;
label_72d6a8:
    // 0x72d6a8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x72d6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_72d6ac:
    // 0x72d6ac: 0x12c0001d  beqz        $s6, . + 4 + (0x1D << 2)
    ctx->pc = 0x72D6ACu;
    {
        const bool branch_taken_0x72d6ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D6ACu;
        // 0x72d6b0: 0x2a821388  slti        $v0, $s4, 0x1388 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5000) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d6ac) {
            ctx->pc = 0x72D724u;
            goto label_72d724;
        }
    }
    ctx->pc = 0x72D6B4u;
    // 0x72d6b4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D6B4u;
    {
        const bool branch_taken_0x72d6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D6B4u;
        // 0x72d6b8: 0x2a820fa0  slti        $v0, $s4, 0xFA0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4000) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d6b4) {
            ctx->pc = 0x72D6D0u;
            goto label_72d6d0;
        }
    }
    ctx->pc = 0x72D6BCu;
    // 0x72d6bc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72d6c0: 0x28421388  slti        $v0, $v0, 0x1388
    ctx->pc = 0x72d6c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x72d6c4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x72D6C4u;
    {
        const bool branch_taken_0x72d6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D6C4u;
        // 0x72d6c8: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d6c4) {
            ctx->pc = 0x72D720u;
            goto label_72d720;
        }
    }
    ctx->pc = 0x72D6CCu;
    // 0x72d6cc: 0x2a820fa0  slti        $v0, $s4, 0xFA0
    ctx->pc = 0x72d6ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4000) ? 1 : 0);
label_72d6d0:
    // 0x72d6d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D6D0u;
    {
        const bool branch_taken_0x72d6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D6D0u;
        // 0x72d6d4: 0x2a820dac  slti        $v0, $s4, 0xDAC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3500) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d6d0) {
            ctx->pc = 0x72D6ECu;
            goto label_72d6ec;
        }
    }
    ctx->pc = 0x72D6D8u;
    // 0x72d6d8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72d6dc: 0x28420fa0  slti        $v0, $v0, 0xFA0
    ctx->pc = 0x72d6dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4000) ? 1 : 0);
    // 0x72d6e0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x72D6E0u;
    {
        const bool branch_taken_0x72d6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D6E0u;
        // 0x72d6e4: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d6e0) {
            ctx->pc = 0x72D720u;
            goto label_72d720;
        }
    }
    ctx->pc = 0x72D6E8u;
    // 0x72d6e8: 0x2a820dac  slti        $v0, $s4, 0xDAC
    ctx->pc = 0x72d6e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3500) ? 1 : 0);
label_72d6ec:
    // 0x72d6ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D6ECu;
    {
        const bool branch_taken_0x72d6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D6ECu;
        // 0x72d6f0: 0x2a820bb8  slti        $v0, $s4, 0xBB8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3000) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d6ec) {
            ctx->pc = 0x72D708u;
            goto label_72d708;
        }
    }
    ctx->pc = 0x72D6F4u;
    // 0x72d6f4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72d6f8: 0x28420dac  slti        $v0, $v0, 0xDAC
    ctx->pc = 0x72d6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3500) ? 1 : 0);
    // 0x72d6fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72D6FCu;
    {
        const bool branch_taken_0x72d6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D6FCu;
        // 0x72d700: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d6fc) {
            ctx->pc = 0x72D720u;
            goto label_72d720;
        }
    }
    ctx->pc = 0x72D704u;
    // 0x72d704: 0x2a820bb8  slti        $v0, $s4, 0xBB8
    ctx->pc = 0x72d704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3000) ? 1 : 0);
label_72d708:
    // 0x72d708: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D708u;
    {
        const bool branch_taken_0x72d708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72d708) {
            ctx->pc = 0x72D70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72D708u;
            // 0x72d70c: 0x92a50b30  lbu         $a1, 0xB30($s5) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72D728u;
            goto label_72d728;
        }
    }
    ctx->pc = 0x72D710u;
    // 0x72d710: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72d710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72d714: 0x28420bb8  slti        $v0, $v0, 0xBB8
    ctx->pc = 0x72d714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3000) ? 1 : 0);
    // 0x72d718: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72D718u;
    {
        const bool branch_taken_0x72d718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D718u;
        // 0x72d71c: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d718) {
            ctx->pc = 0x72D724u;
            goto label_72d724;
        }
    }
    ctx->pc = 0x72D720u;
label_72d720:
    // 0x72d720: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x72d720u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_72d724:
    // 0x72d724: 0x92a50b30  lbu         $a1, 0xB30($s5)
    ctx->pc = 0x72d724u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
label_72d728:
    // 0x72d728: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72d728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72d72c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x72d72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x72d730: 0x14620043  bne         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x72D730u;
    {
        const bool branch_taken_0x72d730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72D734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D730u;
        // 0x72d734: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d730) {
            ctx->pc = 0x72D840u;
            goto label_72d840;
        }
    }
    ctx->pc = 0x72D738u;
    // 0x72d738: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x72d738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x72d73c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72d73cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d740: 0x2842012c  slti        $v0, $v0, 0x12C
    ctx->pc = 0x72d740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72d744: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D744u;
    {
        const bool branch_taken_0x72d744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D744u;
        // 0x72d748: 0x286200fa  slti        $v0, $v1, 0xFA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d744) {
            ctx->pc = 0x72D75Cu;
            goto label_72d75c;
        }
    }
    ctx->pc = 0x72D74Cu;
    // 0x72d74c: 0x28c2012c  slti        $v0, $a2, 0x12C
    ctx->pc = 0x72d74cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72d750: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x72D750u;
    {
        const bool branch_taken_0x72d750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D750u;
        // 0x72d754: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d750) {
            ctx->pc = 0x72D7CCu;
            goto label_72d7cc;
        }
    }
    ctx->pc = 0x72D758u;
    // 0x72d758: 0x286200fa  slti        $v0, $v1, 0xFA
    ctx->pc = 0x72d758u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
label_72d75c:
    // 0x72d75c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D75Cu;
    {
        const bool branch_taken_0x72d75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D75Cu;
        // 0x72d760: 0x286200c8  slti        $v0, $v1, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d75c) {
            ctx->pc = 0x72D774u;
            goto label_72d774;
        }
    }
    ctx->pc = 0x72D764u;
    // 0x72d764: 0x28c200fa  slti        $v0, $a2, 0xFA
    ctx->pc = 0x72d764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72d768: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x72D768u;
    {
        const bool branch_taken_0x72d768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D768u;
        // 0x72d76c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d768) {
            ctx->pc = 0x72D7CCu;
            goto label_72d7cc;
        }
    }
    ctx->pc = 0x72D770u;
    // 0x72d770: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x72d770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
label_72d774:
    // 0x72d774: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D774u;
    {
        const bool branch_taken_0x72d774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D774u;
        // 0x72d778: 0x28620096  slti        $v0, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d774) {
            ctx->pc = 0x72D78Cu;
            goto label_72d78c;
        }
    }
    ctx->pc = 0x72D77Cu;
    // 0x72d77c: 0x28c200c8  slti        $v0, $a2, 0xC8
    ctx->pc = 0x72d77cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x72d780: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x72D780u;
    {
        const bool branch_taken_0x72d780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D780u;
        // 0x72d784: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d780) {
            ctx->pc = 0x72D7CCu;
            goto label_72d7cc;
        }
    }
    ctx->pc = 0x72D788u;
    // 0x72d788: 0x28620096  slti        $v0, $v1, 0x96
    ctx->pc = 0x72d788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
label_72d78c:
    // 0x72d78c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D78Cu;
    {
        const bool branch_taken_0x72d78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D78Cu;
        // 0x72d790: 0x28620064  slti        $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d78c) {
            ctx->pc = 0x72D7A4u;
            goto label_72d7a4;
        }
    }
    ctx->pc = 0x72D794u;
    // 0x72d794: 0x28c20096  slti        $v0, $a2, 0x96
    ctx->pc = 0x72d794u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x72d798: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72D798u;
    {
        const bool branch_taken_0x72d798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D798u;
        // 0x72d79c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d798) {
            ctx->pc = 0x72D7CCu;
            goto label_72d7cc;
        }
    }
    ctx->pc = 0x72D7A0u;
    // 0x72d7a0: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x72d7a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_72d7a4:
    // 0x72d7a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D7A4u;
    {
        const bool branch_taken_0x72d7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7A4u;
        // 0x72d7a8: 0x28620046  slti        $v0, $v1, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7a4) {
            ctx->pc = 0x72D7BCu;
            goto label_72d7bc;
        }
    }
    ctx->pc = 0x72D7ACu;
    // 0x72d7ac: 0x28c20064  slti        $v0, $a2, 0x64
    ctx->pc = 0x72d7acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72d7b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D7B0u;
    {
        const bool branch_taken_0x72d7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7B0u;
        // 0x72d7b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7b0) {
            ctx->pc = 0x72D7CCu;
            goto label_72d7cc;
        }
    }
    ctx->pc = 0x72D7B8u;
    // 0x72d7b8: 0x28620046  slti        $v0, $v1, 0x46
    ctx->pc = 0x72d7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
label_72d7bc:
    // 0x72d7bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72D7BCu;
    {
        const bool branch_taken_0x72d7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7BCu;
        // 0x72d7c0: 0x28c20046  slti        $v0, $a2, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7bc) {
            ctx->pc = 0x72D7D0u;
            goto label_72d7d0;
        }
    }
    ctx->pc = 0x72D7C4u;
    // 0x72d7c4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72D7C4u;
    {
        const bool branch_taken_0x72d7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7C4u;
        // 0x72d7c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7c4) {
            ctx->pc = 0x72D7D0u;
            goto label_72d7d0;
        }
    }
    ctx->pc = 0x72D7CCu;
label_72d7cc:
    // 0x72d7cc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x72d7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_72d7d0:
    // 0x72d7d0: 0x12c00085  beqz        $s6, . + 4 + (0x85 << 2)
    ctx->pc = 0x72D7D0u;
    {
        const bool branch_taken_0x72d7d0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7D0u;
        // 0x72d7d4: 0x290207d0  slti        $v0, $t0, 0x7D0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2000) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7d0) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D7D8u;
    // 0x72d7d8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72D7D8u;
    {
        const bool branch_taken_0x72d7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7D8u;
        // 0x72d7dc: 0x290205dc  slti        $v0, $t0, 0x5DC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)1500) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7d8) {
            ctx->pc = 0x72D7FCu;
            goto label_72d7fc;
        }
    }
    ctx->pc = 0x72D7E0u;
    // 0x72d7e0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x72d7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x72d7e4: 0x284207d0  slti        $v0, $v0, 0x7D0
    ctx->pc = 0x72d7e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2000) ? 1 : 0);
    // 0x72d7e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D7E8u;
    {
        const bool branch_taken_0x72d7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7E8u;
        // 0x72d7ec: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7e8) {
            ctx->pc = 0x72D7F8u;
            goto label_72d7f8;
        }
    }
    ctx->pc = 0x72D7F0u;
    // 0x72d7f0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x72D7F0u;
    {
        const bool branch_taken_0x72d7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7F0u;
        // 0x72d7f4: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7f0) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D7F8u;
label_72d7f8:
    // 0x72d7f8: 0x290205dc  slti        $v0, $t0, 0x5DC
    ctx->pc = 0x72d7f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)1500) ? 1 : 0);
label_72d7fc:
    // 0x72d7fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72D7FCu;
    {
        const bool branch_taken_0x72d7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D7FCu;
        // 0x72d800: 0x290203e8  slti        $v0, $t0, 0x3E8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)1000) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d7fc) {
            ctx->pc = 0x72D820u;
            goto label_72d820;
        }
    }
    ctx->pc = 0x72D804u;
    // 0x72d804: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x72d804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x72d808: 0x284205dc  slti        $v0, $v0, 0x5DC
    ctx->pc = 0x72d808u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1500) ? 1 : 0);
    // 0x72d80c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D80Cu;
    {
        const bool branch_taken_0x72d80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D80Cu;
        // 0x72d810: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d80c) {
            ctx->pc = 0x72D81Cu;
            goto label_72d81c;
        }
    }
    ctx->pc = 0x72D814u;
    // 0x72d814: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x72D814u;
    {
        const bool branch_taken_0x72d814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D814u;
        // 0x72d818: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d814) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D81Cu;
label_72d81c:
    // 0x72d81c: 0x290203e8  slti        $v0, $t0, 0x3E8
    ctx->pc = 0x72d81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)1000) ? 1 : 0);
label_72d820:
    // 0x72d820: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x72D820u;
    {
        const bool branch_taken_0x72d820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D820u;
        // 0x72d824: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d820) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D828u;
    // 0x72d828: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x72d828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x72d82c: 0x284203e8  slti        $v0, $v0, 0x3E8
    ctx->pc = 0x72d82cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1000) ? 1 : 0);
    // 0x72d830: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x72D830u;
    {
        const bool branch_taken_0x72d830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D830u;
        // 0x72d834: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d830) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D838u;
    // 0x72d838: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x72D838u;
    {
        const bool branch_taken_0x72d838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D838u;
        // 0x72d83c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d838) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D840u;
label_72d840:
    // 0x72d840: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x72D840u;
    {
        const bool branch_taken_0x72d840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D840u;
        // 0x72d844: 0x24a2ffff  addiu       $v0, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d840) {
            ctx->pc = 0x72D910u;
            goto label_72d910;
        }
    }
    ctx->pc = 0x72D848u;
    // 0x72d848: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x72d848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x72d84c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72d84cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d850: 0x2842012c  slti        $v0, $v0, 0x12C
    ctx->pc = 0x72d850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72d854: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D854u;
    {
        const bool branch_taken_0x72d854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D854u;
        // 0x72d858: 0x286200fa  slti        $v0, $v1, 0xFA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d854) {
            ctx->pc = 0x72D874u;
            goto label_72d874;
        }
    }
    ctx->pc = 0x72D85Cu;
    // 0x72d85c: 0x28c2012c  slti        $v0, $a2, 0x12C
    ctx->pc = 0x72d85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72d860: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D860u;
    {
        const bool branch_taken_0x72d860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D860u;
        // 0x72d864: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d860) {
            ctx->pc = 0x72D870u;
            goto label_72d870;
        }
    }
    ctx->pc = 0x72D868u;
    // 0x72d868: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x72D868u;
    {
        const bool branch_taken_0x72d868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D868u;
        // 0x72d86c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d868) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D870u;
label_72d870:
    // 0x72d870: 0x286200fa  slti        $v0, $v1, 0xFA
    ctx->pc = 0x72d870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
label_72d874:
    // 0x72d874: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D874u;
    {
        const bool branch_taken_0x72d874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D874u;
        // 0x72d878: 0x286200c8  slti        $v0, $v1, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d874) {
            ctx->pc = 0x72D894u;
            goto label_72d894;
        }
    }
    ctx->pc = 0x72D87Cu;
    // 0x72d87c: 0x28c200fa  slti        $v0, $a2, 0xFA
    ctx->pc = 0x72d87cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72d880: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D880u;
    {
        const bool branch_taken_0x72d880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D880u;
        // 0x72d884: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d880) {
            ctx->pc = 0x72D890u;
            goto label_72d890;
        }
    }
    ctx->pc = 0x72D888u;
    // 0x72d888: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x72D888u;
    {
        const bool branch_taken_0x72d888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D888u;
        // 0x72d88c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d888) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D890u;
label_72d890:
    // 0x72d890: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x72d890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
label_72d894:
    // 0x72d894: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D894u;
    {
        const bool branch_taken_0x72d894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D894u;
        // 0x72d898: 0x28620096  slti        $v0, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d894) {
            ctx->pc = 0x72D8B4u;
            goto label_72d8b4;
        }
    }
    ctx->pc = 0x72D89Cu;
    // 0x72d89c: 0x28c200c8  slti        $v0, $a2, 0xC8
    ctx->pc = 0x72d89cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x72d8a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D8A0u;
    {
        const bool branch_taken_0x72d8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8A0u;
        // 0x72d8a4: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8a0) {
            ctx->pc = 0x72D8B0u;
            goto label_72d8b0;
        }
    }
    ctx->pc = 0x72D8A8u;
    // 0x72d8a8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x72D8A8u;
    {
        const bool branch_taken_0x72d8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8A8u;
        // 0x72d8ac: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8a8) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D8B0u;
label_72d8b0:
    // 0x72d8b0: 0x28620096  slti        $v0, $v1, 0x96
    ctx->pc = 0x72d8b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
label_72d8b4:
    // 0x72d8b4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D8B4u;
    {
        const bool branch_taken_0x72d8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8B4u;
        // 0x72d8b8: 0x28620064  slti        $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8b4) {
            ctx->pc = 0x72D8D4u;
            goto label_72d8d4;
        }
    }
    ctx->pc = 0x72D8BCu;
    // 0x72d8bc: 0x28c20096  slti        $v0, $a2, 0x96
    ctx->pc = 0x72d8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x72d8c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D8C0u;
    {
        const bool branch_taken_0x72d8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8C0u;
        // 0x72d8c4: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8c0) {
            ctx->pc = 0x72D8D0u;
            goto label_72d8d0;
        }
    }
    ctx->pc = 0x72D8C8u;
    // 0x72d8c8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x72D8C8u;
    {
        const bool branch_taken_0x72d8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8C8u;
        // 0x72d8cc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8c8) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D8D0u;
label_72d8d0:
    // 0x72d8d0: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x72d8d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_72d8d4:
    // 0x72d8d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D8D4u;
    {
        const bool branch_taken_0x72d8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8D4u;
        // 0x72d8d8: 0x28620046  slti        $v0, $v1, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8d4) {
            ctx->pc = 0x72D8F4u;
            goto label_72d8f4;
        }
    }
    ctx->pc = 0x72D8DCu;
    // 0x72d8dc: 0x28c20064  slti        $v0, $a2, 0x64
    ctx->pc = 0x72d8dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72d8e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D8E0u;
    {
        const bool branch_taken_0x72d8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8E0u;
        // 0x72d8e4: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8e0) {
            ctx->pc = 0x72D8F0u;
            goto label_72d8f0;
        }
    }
    ctx->pc = 0x72D8E8u;
    // 0x72d8e8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x72D8E8u;
    {
        const bool branch_taken_0x72d8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8E8u;
        // 0x72d8ec: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8e8) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D8F0u;
label_72d8f0:
    // 0x72d8f0: 0x28620046  slti        $v0, $v1, 0x46
    ctx->pc = 0x72d8f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
label_72d8f4:
    // 0x72d8f4: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x72D8F4u;
    {
        const bool branch_taken_0x72d8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D8F4u;
        // 0x72d8f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d8f4) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D8FCu;
    // 0x72d8fc: 0x28c20046  slti        $v0, $a2, 0x46
    ctx->pc = 0x72d8fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x72d900: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x72D900u;
    {
        const bool branch_taken_0x72d900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D900u;
        // 0x72d904: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d900) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D908u;
    // 0x72d908: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x72D908u;
    {
        const bool branch_taken_0x72d908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D908u;
        // 0x72d90c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d908) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D910u;
label_72d910:
    // 0x72d910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x72d910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x72d914: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x72d914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x72d918: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x72D918u;
    {
        const bool branch_taken_0x72d918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D918u;
        // 0x72d91c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d918) {
            ctx->pc = 0x72D9E4u;
            goto label_72d9e4;
        }
    }
    ctx->pc = 0x72D920u;
    // 0x72d920: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72d920u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d924: 0x2842012c  slti        $v0, $v0, 0x12C
    ctx->pc = 0x72d924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72d928: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D928u;
    {
        const bool branch_taken_0x72d928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D928u;
        // 0x72d92c: 0x286200fa  slti        $v0, $v1, 0xFA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d928) {
            ctx->pc = 0x72D948u;
            goto label_72d948;
        }
    }
    ctx->pc = 0x72D930u;
    // 0x72d930: 0x28c2012c  slti        $v0, $a2, 0x12C
    ctx->pc = 0x72d930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x72d934: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D934u;
    {
        const bool branch_taken_0x72d934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D934u;
        // 0x72d938: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d934) {
            ctx->pc = 0x72D944u;
            goto label_72d944;
        }
    }
    ctx->pc = 0x72D93Cu;
    // 0x72d93c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x72D93Cu;
    {
        const bool branch_taken_0x72d93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D93Cu;
        // 0x72d940: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d93c) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D944u;
label_72d944:
    // 0x72d944: 0x286200fa  slti        $v0, $v1, 0xFA
    ctx->pc = 0x72d944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)250) ? 1 : 0);
label_72d948:
    // 0x72d948: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D948u;
    {
        const bool branch_taken_0x72d948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D948u;
        // 0x72d94c: 0x286200c8  slti        $v0, $v1, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d948) {
            ctx->pc = 0x72D968u;
            goto label_72d968;
        }
    }
    ctx->pc = 0x72D950u;
    // 0x72d950: 0x28c200fa  slti        $v0, $a2, 0xFA
    ctx->pc = 0x72d950u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x72d954: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D954u;
    {
        const bool branch_taken_0x72d954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D954u;
        // 0x72d958: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d954) {
            ctx->pc = 0x72D964u;
            goto label_72d964;
        }
    }
    ctx->pc = 0x72D95Cu;
    // 0x72d95c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x72D95Cu;
    {
        const bool branch_taken_0x72d95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D95Cu;
        // 0x72d960: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d95c) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D964u;
label_72d964:
    // 0x72d964: 0x286200c8  slti        $v0, $v1, 0xC8
    ctx->pc = 0x72d964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
label_72d968:
    // 0x72d968: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D968u;
    {
        const bool branch_taken_0x72d968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D968u;
        // 0x72d96c: 0x28620096  slti        $v0, $v1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d968) {
            ctx->pc = 0x72D988u;
            goto label_72d988;
        }
    }
    ctx->pc = 0x72D970u;
    // 0x72d970: 0x28c200c8  slti        $v0, $a2, 0xC8
    ctx->pc = 0x72d970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x72d974: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D974u;
    {
        const bool branch_taken_0x72d974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D974u;
        // 0x72d978: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d974) {
            ctx->pc = 0x72D984u;
            goto label_72d984;
        }
    }
    ctx->pc = 0x72D97Cu;
    // 0x72d97c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x72D97Cu;
    {
        const bool branch_taken_0x72d97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D97Cu;
        // 0x72d980: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d97c) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D984u;
label_72d984:
    // 0x72d984: 0x28620096  slti        $v0, $v1, 0x96
    ctx->pc = 0x72d984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)150) ? 1 : 0);
label_72d988:
    // 0x72d988: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D988u;
    {
        const bool branch_taken_0x72d988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D988u;
        // 0x72d98c: 0x28620064  slti        $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d988) {
            ctx->pc = 0x72D9A8u;
            goto label_72d9a8;
        }
    }
    ctx->pc = 0x72D990u;
    // 0x72d990: 0x28c20096  slti        $v0, $a2, 0x96
    ctx->pc = 0x72d990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x72d994: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D994u;
    {
        const bool branch_taken_0x72d994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D994u;
        // 0x72d998: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d994) {
            ctx->pc = 0x72D9A4u;
            goto label_72d9a4;
        }
    }
    ctx->pc = 0x72D99Cu;
    // 0x72d99c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x72D99Cu;
    {
        const bool branch_taken_0x72d99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D99Cu;
        // 0x72d9a0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d99c) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D9A4u;
label_72d9a4:
    // 0x72d9a4: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x72d9a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
label_72d9a8:
    // 0x72d9a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72D9A8u;
    {
        const bool branch_taken_0x72d9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D9A8u;
        // 0x72d9ac: 0x28620046  slti        $v0, $v1, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d9a8) {
            ctx->pc = 0x72D9C8u;
            goto label_72d9c8;
        }
    }
    ctx->pc = 0x72D9B0u;
    // 0x72d9b0: 0x28c20064  slti        $v0, $a2, 0x64
    ctx->pc = 0x72d9b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x72d9b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D9B4u;
    {
        const bool branch_taken_0x72d9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D9B4u;
        // 0x72d9b8: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d9b4) {
            ctx->pc = 0x72D9C4u;
            goto label_72d9c4;
        }
    }
    ctx->pc = 0x72D9BCu;
    // 0x72d9bc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72D9BCu;
    {
        const bool branch_taken_0x72d9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D9BCu;
        // 0x72d9c0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d9bc) {
            ctx->pc = 0x72D9E8u;
            goto label_72d9e8;
        }
    }
    ctx->pc = 0x72D9C4u;
label_72d9c4:
    // 0x72d9c4: 0x28620046  slti        $v0, $v1, 0x46
    ctx->pc = 0x72d9c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)70) ? 1 : 0);
label_72d9c8:
    // 0x72d9c8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72D9C8u;
    {
        const bool branch_taken_0x72d9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72D9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D9C8u;
        // 0x72d9cc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d9c8) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D9D0u;
    // 0x72d9d0: 0x28c20046  slti        $v0, $a2, 0x46
    ctx->pc = 0x72d9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x72d9d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D9D4u;
    {
        const bool branch_taken_0x72d9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D9D4u;
        // 0x72d9d8: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d9d4) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D9DCu;
    // 0x72d9dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72D9DCu;
    {
        const bool branch_taken_0x72d9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D9DCu;
        // 0x72d9e0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d9dc) {
            ctx->pc = 0x72D9ECu;
            goto label_72d9ec;
        }
    }
    ctx->pc = 0x72D9E4u;
label_72d9e4:
    // 0x72d9e4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x72d9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_72d9e8:
    // 0x72d9e8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x72d9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_72d9ec:
    // 0x72d9ec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x72d9ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_72d9f0:
    // 0x72d9f0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x72d9f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x72d9f4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x72d9f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72d9f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x72d9f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72d9fc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x72d9fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72da00: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x72da00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72da04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72da04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72da08: 0x3e00008  jr          $ra
    ctx->pc = 0x72DA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DA08u;
        // 0x72da0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72DA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72DA10u;
}
