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

// Function: FUN_0074e430
// Address: 0x74e430 - 0x74e8a0
void FUN_0074e430_0x74e430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074e430_0x74e430");
#endif

    switch (ctx->pc) {
        case 0x74e4f8u: goto label_74e4f8;
        case 0x74e504u: goto label_74e504;
        case 0x74e510u: goto label_74e510;
        case 0x74e524u: goto label_74e524;
        case 0x74e52cu: goto label_74e52c;
        case 0x74e53cu: goto label_74e53c;
        case 0x74e544u: goto label_74e544;
        case 0x74e578u: goto label_74e578;
        case 0x74e580u: goto label_74e580;
        case 0x74e590u: goto label_74e590;
        case 0x74e59cu: goto label_74e59c;
        case 0x74e5a8u: goto label_74e5a8;
        case 0x74e5c8u: goto label_74e5c8;
        case 0x74e5dcu: goto label_74e5dc;
        case 0x74e5e8u: goto label_74e5e8;
        case 0x74e5f0u: goto label_74e5f0;
        case 0x74e5f8u: goto label_74e5f8;
        case 0x74e600u: goto label_74e600;
        case 0x74e628u: goto label_74e628;
        case 0x74e634u: goto label_74e634;
        case 0x74e63cu: goto label_74e63c;
        case 0x74e644u: goto label_74e644;
        case 0x74e64cu: goto label_74e64c;
        case 0x74e660u: goto label_74e660;
        case 0x74e668u: goto label_74e668;
        case 0x74e6bcu: goto label_74e6bc;
        case 0x74e6c4u: goto label_74e6c4;
        case 0x74e718u: goto label_74e718;
        case 0x74e720u: goto label_74e720;
        case 0x74e774u: goto label_74e774;
        case 0x74e77cu: goto label_74e77c;
        case 0x74e7dcu: goto label_74e7dc;
        case 0x74e7f8u: goto label_74e7f8;
        case 0x74e810u: goto label_74e810;
        case 0x74e818u: goto label_74e818;
        case 0x74e824u: goto label_74e824;
        case 0x74e830u: goto label_74e830;
        case 0x74e85cu: goto label_74e85c;
        case 0x74e874u: goto label_74e874;
        default: break;
    }

    ctx->pc = 0x74e430u;

    // 0x74e430: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x74e430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x74e434: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x74e434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x74e438: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x74e438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x74e43c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x74e43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x74e440: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x74e440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e444: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x74e444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x74e448: 0x244218d0  addiu       $v0, $v0, 0x18D0
    ctx->pc = 0x74e448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6352));
    // 0x74e44c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x74e44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x74e450: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x74e450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x74e454: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x74e454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x74e458: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x74e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x74e45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74e45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74e460: 0x904301c4  lbu         $v1, 0x1C4($v0)
    ctx->pc = 0x74e460u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x871A94u));
    // 0x74e464: 0x14600104  bnez        $v1, . + 4 + (0x104 << 2)
    ctx->pc = 0x74E464u;
    {
        const bool branch_taken_0x74e464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x74E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E464u;
        // 0x74e468: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e464) {
            ctx->pc = 0x74E878u;
            goto label_74e878;
        }
    }
    ctx->pc = 0x74E46Cu;
    // 0x74e46c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74e46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74e470: 0x1263000e  beq         $s3, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x74E470u;
    {
        const bool branch_taken_0x74e470 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        ctx->pc = 0x74E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E470u;
        // 0x74e474: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e470) {
            ctx->pc = 0x74E4ACu;
            goto label_74e4ac;
        }
    }
    ctx->pc = 0x74E478u;
    // 0x74e478: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x74e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x74e47c: 0x1262000b  beq         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x74E47Cu;
    {
        const bool branch_taken_0x74e47c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x74E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E47Cu;
        // 0x74e480: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e47c) {
            ctx->pc = 0x74E4ACu;
            goto label_74e4ac;
        }
    }
    ctx->pc = 0x74E484u;
    // 0x74e484: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x74E484u;
    {
        const bool branch_taken_0x74e484 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x74E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E484u;
        // 0x74e488: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e484) {
            ctx->pc = 0x74E4ACu;
            goto label_74e4ac;
        }
    }
    ctx->pc = 0x74E48Cu;
    // 0x74e48c: 0x12620007  beq         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x74E48Cu;
    {
        const bool branch_taken_0x74e48c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x74E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E48Cu;
        // 0x74e490: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e48c) {
            ctx->pc = 0x74E4ACu;
            goto label_74e4ac;
        }
    }
    ctx->pc = 0x74E494u;
    // 0x74e494: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E494u;
    {
        const bool branch_taken_0x74e494 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x74E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E494u;
        // 0x74e498: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e494) {
            ctx->pc = 0x74E4ACu;
            goto label_74e4ac;
        }
    }
    ctx->pc = 0x74E49Cu;
    // 0x74e49c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74E49Cu;
    {
        const bool branch_taken_0x74e49c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x74E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E49Cu;
        // 0x74e4a0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e49c) {
            ctx->pc = 0x74E4ACu;
            goto label_74e4ac;
        }
    }
    ctx->pc = 0x74E4A4u;
    // 0x74e4a4: 0x56620002  bnel        $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x74E4A4u;
    {
        const bool branch_taken_0x74e4a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x74e4a4) {
            ctx->pc = 0x74E4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74E4A4u;
            // 0x74e4a8: 0xa383ced8  sb          $v1, -0x3128($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294954712), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74E4B0u;
            goto label_74e4b0;
        }
    }
    ctx->pc = 0x74E4ACu;
label_74e4ac:
    // 0x74e4ac: 0xa380ced8  sb          $zero, -0x3128($gp)
    ctx->pc = 0x74e4acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954712), (uint8_t)GPR_U32(ctx, 0));
label_74e4b0:
    // 0x74e4b0: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x74e4b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x74e4b4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x74E4B4u;
    {
        const bool branch_taken_0x74e4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E4B4u;
        // 0x74e4b8: 0x262218d0  addiu       $v0, $s1, 0x18D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e4b4) {
            ctx->pc = 0x74E4E4u;
            goto label_74e4e4;
        }
    }
    ctx->pc = 0x74E4BCu;
    // 0x74e4bc: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x74e4bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x74e4c0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x74E4C0u;
    {
        const bool branch_taken_0x74e4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74e4c0) {
            ctx->pc = 0x74E4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74E4C0u;
            // 0x74e4c4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74E4E0u;
            goto label_74e4e0;
        }
    }
    ctx->pc = 0x74E4C8u;
    // 0x74e4c8: 0x2a62000a  slti        $v0, $s3, 0xA
    ctx->pc = 0x74e4c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x74e4cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74E4CCu;
    {
        const bool branch_taken_0x74e4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E4CCu;
        // 0x74e4d0: 0x2a620006  slti        $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e4cc) {
            ctx->pc = 0x74E4E0u;
            goto label_74e4e0;
        }
    }
    ctx->pc = 0x74E4D4u;
    // 0x74e4d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74E4D4u;
    {
        const bool branch_taken_0x74e4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E4D4u;
        // 0x74e4d8: 0x262218d0  addiu       $v0, $s1, 0x18D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e4d4) {
            ctx->pc = 0x74E4E4u;
            goto label_74e4e4;
        }
    }
    ctx->pc = 0x74E4DCu;
    // 0x74e4dc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x74e4dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74e4e0:
    // 0x74e4e0: 0x262218d0  addiu       $v0, $s1, 0x18D0
    ctx->pc = 0x74e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6352));
label_74e4e4:
    // 0x74e4e4: 0x904301c6  lbu         $v1, 0x1C6($v0)
    ctx->pc = 0x74e4e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 454)));
    // 0x74e4e8: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x74E4E8u;
    {
        const bool branch_taken_0x74e4e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e4e8) {
            ctx->pc = 0x74E4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74E4E8u;
            // 0x74e4ec: 0x8f84ced4  lw          $a0, -0x312C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954708)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74E4FCu;
            goto label_74e4fc;
        }
    }
    ctx->pc = 0x74E4F0u;
    // 0x74e4f0: 0xc1efc64  jal         func_7BF190
    ctx->pc = 0x74E4F0u;
    SET_GPR_U32(ctx, 31, 0x74E4F8u);
    ctx->pc = 0x7BF190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF190u, 0x74E4F0u, 0x74E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E4F8u;
label_74e4f8:
    // 0x74e4f8: 0x8f84ced4  lw          $a0, -0x312C($gp)
    ctx->pc = 0x74e4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954708)));
label_74e4fc:
    // 0x74e4fc: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x74E4FCu;
    SET_GPR_U32(ctx, 31, 0x74E504u);
    ctx->pc = 0x74E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E4FCu;
    // 0x74e500: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x74E4FCu, 0x74E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E504u;
label_74e504:
    // 0x74e504: 0xae2218d0  sw          $v0, 0x18D0($s1)
    ctx->pc = 0x74e504u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6352), GPR_U32(ctx, 2));
    // 0x74e508: 0xc1d3804  jal         func_74E010
    ctx->pc = 0x74E508u;
    SET_GPR_U32(ctx, 31, 0x74E510u);
    ctx->pc = 0x74E50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E508u;
    // 0x74e50c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E010u, 0x74E508u, 0x74E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E510u;
label_74e510:
    // 0x74e510: 0x9382ced8  lbu         $v0, -0x3128($gp)
    ctx->pc = 0x74e510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954712)));
    // 0x74e514: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x74E514u;
    {
        const bool branch_taken_0x74e514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e514) {
            ctx->pc = 0x74E534u;
            goto label_74e534;
        }
    }
    ctx->pc = 0x74E51Cu;
    // 0x74e51c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x74E51Cu;
    SET_GPR_U32(ctx, 31, 0x74E524u);
    ctx->pc = 0x74E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E51Cu;
    // 0x74e520: 0x8e2418d0  lw          $a0, 0x18D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x74E51Cu, 0x74E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E524u;
label_74e524:
    // 0x74e524: 0xc1d3720  jal         func_74DC80
    ctx->pc = 0x74E524u;
    SET_GPR_U32(ctx, 31, 0x74E52Cu);
    ctx->pc = 0x74E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E524u;
    // 0x74e528: 0xae2018d0  sw          $zero, 0x18D0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 6352), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74DC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74DC80u, 0x74E524u, 0x74E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E52Cu;
label_74e52c:
    // 0x74e52c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x74E52Cu;
    {
        const bool branch_taken_0x74e52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E52Cu;
        // 0x74e530: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e52c) {
            ctx->pc = 0x74E62Cu;
            goto label_74e62c;
        }
    }
    ctx->pc = 0x74E534u;
label_74e534:
    // 0x74e534: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74E534u;
    SET_GPR_U32(ctx, 31, 0x74E53Cu);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74E534u, 0x74E53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E53Cu;
label_74e53c:
    // 0x74e53c: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x74E53Cu;
    SET_GPR_U32(ctx, 31, 0x74E544u);
    ctx->pc = 0x74E540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E53Cu;
    // 0x74e540: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x74E53Cu, 0x74E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E544u;
label_74e544:
    // 0x74e544: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x74e544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x74e548: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x74e548u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x74e54c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x74E54Cu;
    {
        const bool branch_taken_0x74e54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E54Cu;
        // 0x74e550: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e54c) {
            ctx->pc = 0x74E590u;
            goto label_74e590;
        }
    }
    ctx->pc = 0x74E554u;
    // 0x74e554: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x74e554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x74e558: 0x2442cf10  addiu       $v0, $v0, -0x30F0
    ctx->pc = 0x74e558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954768));
    // 0x74e55c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74e560: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x74e560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x74e564: 0x800008  jr          $a0
    ctx->pc = 0x74E564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x74E56Cu: goto label_74e56c;
            case 0x74E588u: goto label_74e588;
            case 0x74E590u: goto label_74e590;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74E564u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x74E56Cu;
label_74e56c:
    // 0x74e56c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74e56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e570: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x74E570u;
    SET_GPR_U32(ctx, 31, 0x74E578u);
    ctx->pc = 0x74E574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E570u;
    // 0x74e574: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x74E570u, 0x74E578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E578u;
label_74e578:
    // 0x74e578: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x74E578u;
    SET_GPR_U32(ctx, 31, 0x74E580u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x74E578u, 0x74E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E580u;
label_74e580:
    // 0x74e580: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x74E580u;
    {
        const bool branch_taken_0x74e580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E580u;
        // 0x74e584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e580) {
            ctx->pc = 0x74E594u;
            goto label_74e594;
        }
    }
    ctx->pc = 0x74E588u;
label_74e588:
    // 0x74e588: 0xc1d3720  jal         func_74DC80
    ctx->pc = 0x74E588u;
    SET_GPR_U32(ctx, 31, 0x74E590u);
    ctx->pc = 0x74DC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74DC80u, 0x74E588u, 0x74E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E590u;
label_74e590:
    // 0x74e590: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74e590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74e594:
    // 0x74e594: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74E594u;
    SET_GPR_U32(ctx, 31, 0x74E59Cu);
    ctx->pc = 0x74E598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E594u;
    // 0x74e598: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74E594u, 0x74E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E59Cu;
label_74e59c:
    // 0x74e59c: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x74e59cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x74e5a0: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x74E5A0u;
    SET_GPR_U32(ctx, 31, 0x74E5A8u);
    ctx->pc = 0x74E5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E5A0u;
    // 0x74e5a4: 0x8e2418d0  lw          $a0, 0x18D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x74E5A0u, 0x74E5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E5A8u;
label_74e5a8:
    // 0x74e5a8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x74e5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x74e5ac: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x74e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x74e5b0: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x74e5b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e5b4: 0x2463a090  addiu       $v1, $v1, -0x5F70
    ctx->pc = 0x74e5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942864));
    // 0x74e5b8: 0xfc620020  sd          $v0, 0x20($v1)
    ctx->pc = 0x74e5b8u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x93A0B0u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x93A0B0u, _value); } while (0);
    // 0x74e5bc: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x74e5bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e5c0: 0xae2018d0  sw          $zero, 0x18D0($s1)
    ctx->pc = 0x74e5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 6352), GPR_U32(ctx, 0));
    // 0x74e5c4: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x74e5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
label_74e5c8:
    // 0x74e5c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74e5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e5cc: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x74e5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x74e5d0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x74e5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x74e5d4: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74E5D4u;
    SET_GPR_U32(ctx, 31, 0x74E5DCu);
    ctx->pc = 0x74E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E5D4u;
    // 0x74e5d8: 0xfe420030  sd          $v0, 0x30($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 48), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74E5D4u, 0x74E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E5DCu;
label_74e5dc:
    // 0x74e5dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74e5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e5e0: 0xc1d35e6  jal         func_74D798
    ctx->pc = 0x74E5E0u;
    SET_GPR_U32(ctx, 31, 0x74E5E8u);
    ctx->pc = 0x74E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E5E0u;
    // 0x74e5e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D798u, 0x74E5E0u, 0x74E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E5E8u;
label_74e5e8:
    // 0x74e5e8: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x74E5E8u;
    SET_GPR_U32(ctx, 31, 0x74E5F0u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x74E5E8u, 0x74E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E5F0u;
label_74e5f0:
    // 0x74e5f0: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x74E5F0u;
    SET_GPR_U32(ctx, 31, 0x74E5F8u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x74E5F0u, 0x74E5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E5F8u;
label_74e5f8:
    // 0x74e5f8: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x74E5F8u;
    SET_GPR_U32(ctx, 31, 0x74E600u);
    ctx->pc = 0x74E5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E5F8u;
    // 0x74e5fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x74E5F8u, 0x74E600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E600u;
label_74e600:
    // 0x74e600: 0x2e03001e  sltiu       $v1, $s0, 0x1E
    ctx->pc = 0x74e600u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x74e604: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x74E604u;
    {
        const bool branch_taken_0x74e604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x74E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E604u;
        // 0x74e608: 0x10103c  dsll32      $v0, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e604) {
            ctx->pc = 0x74E5C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74e5c8;
        }
    }
    ctx->pc = 0x74E60Cu;
    // 0x74e60c: 0x26a2a090  addiu       $v0, $s5, -0x5F70
    ctx->pc = 0x74e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942864));
    // 0x74e610: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x74e610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x74e614: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x74e614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x74e618: 0xfc440020  sd          $a0, 0x20($v0)
    ctx->pc = 0x74e618u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 4));
    // 0x74e61c: 0xfc430030  sd          $v1, 0x30($v0)
    ctx->pc = 0x74e61cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 3));
    // 0x74e620: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74E620u;
    SET_GPR_U32(ctx, 31, 0x74E628u);
    ctx->pc = 0x74E624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E620u;
    // 0x74e624: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74E620u, 0x74E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E628u;
label_74e628:
    // 0x74e628: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x74e628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_74e62c:
    // 0x74e62c: 0xc1d35e6  jal         func_74D798
    ctx->pc = 0x74E62Cu;
    SET_GPR_U32(ctx, 31, 0x74E634u);
    ctx->pc = 0x74E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E62Cu;
    // 0x74e630: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D798u, 0x74E62Cu, 0x74E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E634u;
label_74e634:
    // 0x74e634: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x74E634u;
    SET_GPR_U32(ctx, 31, 0x74E63Cu);
    ctx->pc = 0x74E638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E634u;
    // 0x74e638: 0x263218d0  addiu       $s2, $s1, 0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 6352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x74E634u, 0x74E63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E63Cu;
label_74e63c:
    // 0x74e63c: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x74E63Cu;
    SET_GPR_U32(ctx, 31, 0x74E644u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x74E63Cu, 0x74E644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E644u;
label_74e644:
    // 0x74e644: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x74E644u;
    SET_GPR_U32(ctx, 31, 0x74E64Cu);
    ctx->pc = 0x74E648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E644u;
    // 0x74e648: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x74E644u, 0x74E64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E64Cu;
label_74e64c:
    // 0x74e64c: 0x924301c6  lbu         $v1, 0x1C6($s2)
    ctx->pc = 0x74e64cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 454)));
    // 0x74e650: 0x50600078  beql        $v1, $zero, . + 4 + (0x78 << 2)
    ctx->pc = 0x74E650u;
    {
        const bool branch_taken_0x74e650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e650) {
            ctx->pc = 0x74E654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74E650u;
            // 0x74e654: 0xa25301c4  sb          $s3, 0x1C4($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 452), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74E834u;
            goto label_74e834;
        }
    }
    ctx->pc = 0x74E658u;
    // 0x74e658: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74E658u;
    SET_GPR_U32(ctx, 31, 0x74E660u);
    ctx->pc = 0x74E65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E658u;
    // 0x74e65c: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74E658u, 0x74E660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E660u;
label_74e660:
    // 0x74e660: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74E660u;
    SET_GPR_U32(ctx, 31, 0x74E668u);
    ctx->pc = 0x74E664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E660u;
    // 0x74e664: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74E660u, 0x74E668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E668u;
label_74e668:
    // 0x74e668: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x74e668u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x74e66c: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74e66cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74e670: 0x101fc2  srl         $v1, $s0, 31
    ctx->pc = 0x74e670u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74e674: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x74e674u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74e678: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x74e678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x74e67c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x74e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x74e680: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74e680u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74e684: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74e684u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74e688: 0x8e4401b0  lw          $a0, 0x1B0($s2)
    ctx->pc = 0x74e688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
    // 0x74e68c: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74e68cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74e690: 0x8e4301b4  lw          $v1, 0x1B4($s2)
    ctx->pc = 0x74e690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 436)));
    // 0x74e694: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74e694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74e698: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x74e698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x74e69c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74e6a0: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74e6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74e6a4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x74e6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x74e6a8: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x74e6a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x74e6ac: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x74e6acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
    // 0x74e6b0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x74e6b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x74e6b4: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74E6B4u;
    SET_GPR_U32(ctx, 31, 0x74E6BCu);
    ctx->pc = 0x74E6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E6B4u;
    // 0x74e6b8: 0xfe440130  sd          $a0, 0x130($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 304), GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74E6B4u, 0x74E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E6BCu;
label_74e6bc:
    // 0x74e6bc: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74E6BCu;
    SET_GPR_U32(ctx, 31, 0x74E6C4u);
    ctx->pc = 0x74E6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E6BCu;
    // 0x74e6c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74E6BCu, 0x74E6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E6C4u;
label_74e6c4:
    // 0x74e6c4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x74e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x74e6c8: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74e6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74e6cc: 0x101fc2  srl         $v1, $s0, 31
    ctx->pc = 0x74e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74e6d0: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x74e6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74e6d4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x74e6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x74e6d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x74e6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x74e6dc: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74e6dcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74e6e0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74e6e0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74e6e4: 0x8e4401b8  lw          $a0, 0x1B8($s2)
    ctx->pc = 0x74e6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x74e6e8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74e6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74e6ec: 0x8e4301b4  lw          $v1, 0x1B4($s2)
    ctx->pc = 0x74e6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 436)));
    // 0x74e6f0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74e6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74e6f4: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x74e6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x74e6f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74e6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74e6fc: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74e6fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74e700: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x74e700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x74e704: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x74e704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x74e708: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x74e708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
    // 0x74e70c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x74e70cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x74e710: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74E710u;
    SET_GPR_U32(ctx, 31, 0x74E718u);
    ctx->pc = 0x74E714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E710u;
    // 0x74e714: 0xfe440150  sd          $a0, 0x150($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 336), GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74E710u, 0x74E718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E718u;
label_74e718:
    // 0x74e718: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74E718u;
    SET_GPR_U32(ctx, 31, 0x74E720u);
    ctx->pc = 0x74E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E718u;
    // 0x74e71c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74E718u, 0x74E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E720u;
label_74e720:
    // 0x74e720: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x74e720u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x74e724: 0x2308023  subu        $s0, $s1, $s0
    ctx->pc = 0x74e724u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74e728: 0x101fc2  srl         $v1, $s0, 31
    ctx->pc = 0x74e728u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x74e72c: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x74e72cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74e730: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x74e730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x74e734: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x74e734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x74e738: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x74e738u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    // 0x74e73c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74e73cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74e740: 0x8e4401b0  lw          $a0, 0x1B0($s2)
    ctx->pc = 0x74e740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 432)));
    // 0x74e744: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x74e744u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x74e748: 0x8e4301bc  lw          $v1, 0x1BC($s2)
    ctx->pc = 0x74e748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 444)));
    // 0x74e74c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74e74cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74e750: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x74e750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x74e754: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74e754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74e758: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74e758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74e75c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x74e75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x74e760: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x74e760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x74e764: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x74e764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
    // 0x74e768: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x74e768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x74e76c: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74E76Cu;
    SET_GPR_U32(ctx, 31, 0x74E774u);
    ctx->pc = 0x74E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E76Cu;
    // 0x74e770: 0xfe440170  sd          $a0, 0x170($s2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 18), 368), GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74E76Cu, 0x74E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E774u;
label_74e774:
    // 0x74e774: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74E774u;
    SET_GPR_U32(ctx, 31, 0x74E77Cu);
    ctx->pc = 0x74E778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E774u;
    // 0x74e778: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74E774u, 0x74E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E77Cu;
label_74e77c:
    // 0x74e77c: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x74e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x74e780: 0x8e4501b8  lw          $a1, 0x1B8($s2)
    ctx->pc = 0x74e780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x74e784: 0x2308823  subu        $s1, $s1, $s0
    ctx->pc = 0x74e784u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x74e788: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x74e788u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x74e78c: 0x111fc2  srl         $v1, $s1, 31
    ctx->pc = 0x74e78cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x74e790: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x74e790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x74e794: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x74e794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x74e798: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x74e798u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x74e79c: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x74e79cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
    // 0x74e7a0: 0x8e4301bc  lw          $v1, 0x1BC($s2)
    ctx->pc = 0x74e7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 444)));
    // 0x74e7a4: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x74e7a4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x74e7a8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x74e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x74e7ac: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x74e7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x74e7b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74e7b4: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x74e7b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x74e7b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x74e7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x74e7bc: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x74e7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
    // 0x74e7c0: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x74e7c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x74e7c4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x74e7c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x74e7c8: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x74e7c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x74e7cc: 0x2610a100  addiu       $s0, $s0, -0x5F00
    ctx->pc = 0x74e7ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942976));
    // 0x74e7d0: 0xfe450190  sd          $a1, 0x190($s2)
    ctx->pc = 0x74e7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 400), GPR_U64(ctx, 5));
    // 0x74e7d4: 0xc1ecc50  jal         func_7B3140
    ctx->pc = 0x74E7D4u;
    SET_GPR_U32(ctx, 31, 0x74E7DCu);
    ctx->pc = 0x74E7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E7D4u;
    // 0x74e7d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3140u, 0x74E7D4u, 0x74E7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E7DCu;
label_74e7dc:
    // 0x74e7dc: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x74e7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x74e7e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74e7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e7e4: 0x8ca6a090  lw          $a2, -0x5F70($a1)
    ctx->pc = 0x74e7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x93A090u));
    // 0x74e7e8: 0x24a5a090  addiu       $a1, $a1, -0x5F70
    ctx->pc = 0x74e7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942864));
    // 0x74e7ec: 0x30c67fff  andi        $a2, $a2, 0x7FFF
    ctx->pc = 0x74e7ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32767);
    // 0x74e7f0: 0xc1f046e  jal         func_7C11B8
    ctx->pc = 0x74E7F0u;
    SET_GPR_U32(ctx, 31, 0x74E7F8u);
    ctx->pc = 0x74E7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E7F0u;
    // 0x74e7f4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C11B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C11B8u, 0x74E7F0u, 0x74E7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E7F8u;
label_74e7f8:
    // 0x74e7f8: 0x8e4600f0  lw          $a2, 0xF0($s2)
    ctx->pc = 0x74e7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x74e7fc: 0x264500f0  addiu       $a1, $s2, 0xF0
    ctx->pc = 0x74e7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
    // 0x74e800: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74e800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e804: 0x30c67fff  andi        $a2, $a2, 0x7FFF
    ctx->pc = 0x74e804u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32767);
    // 0x74e808: 0xc1f046e  jal         func_7C11B8
    ctx->pc = 0x74E808u;
    SET_GPR_U32(ctx, 31, 0x74E810u);
    ctx->pc = 0x74E80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E808u;
    // 0x74e80c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C11B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C11B8u, 0x74E808u, 0x74E810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E810u;
label_74e810:
    // 0x74e810: 0xc1ecc88  jal         func_7B3220
    ctx->pc = 0x74E810u;
    SET_GPR_U32(ctx, 31, 0x74E818u);
    ctx->pc = 0x74E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E810u;
    // 0x74e814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3220u, 0x74E810u, 0x74E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E818u;
label_74e818:
    // 0x74e818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74e818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e81c: 0xc1ecc56  jal         func_7B3158
    ctx->pc = 0x74E81Cu;
    SET_GPR_U32(ctx, 31, 0x74E824u);
    ctx->pc = 0x74E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E81Cu;
    // 0x74e820: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3158u, 0x74E81Cu, 0x74E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E824u;
label_74e824:
    // 0x74e824: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x74e824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x74e828: 0xc1efc62  jal         func_7BF188
    ctx->pc = 0x74E828u;
    SET_GPR_U32(ctx, 31, 0x74E830u);
    ctx->pc = 0x74E82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E828u;
    // 0x74e82c: 0x2484d068  addiu       $a0, $a0, -0x2F98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF188u, 0x74E828u, 0x74E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E830u;
label_74e830:
    // 0x74e830: 0xa25301c4  sb          $s3, 0x1C4($s2)
    ctx->pc = 0x74e830u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 452), (uint8_t)GPR_U32(ctx, 19));
label_74e834:
    // 0x74e834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74e838: 0x16c2000f  bne         $s6, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x74E838u;
    {
        const bool branch_taken_0x74e838 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x74E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E838u;
        // 0x74e83c: 0xa24001c5  sb          $zero, 0x1C5($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 453), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e838) {
            ctx->pc = 0x74E878u;
            goto label_74e878;
        }
    }
    ctx->pc = 0x74E840u;
    // 0x74e840: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x74e840u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x74e844: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x74e844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x74e848: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x74e848u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x74e84c: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E84Cu;
    {
        const bool branch_taken_0x74e84c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x74e84c) {
            ctx->pc = 0x74E850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74E84Cu;
            // 0x74e850: 0x8e440038  lw          $a0, 0x38($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74E864u;
            goto label_74e864;
        }
    }
    ctx->pc = 0x74E854u;
    // 0x74e854: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x74E854u;
    SET_GPR_U32(ctx, 31, 0x74E85Cu);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x74E854u, 0x74E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E85Cu;
label_74e85c:
    // 0x74e85c: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x74e85cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x74e860: 0x8e440038  lw          $a0, 0x38($s2)
    ctx->pc = 0x74e860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_74e864:
    // 0x74e864: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E864u;
    {
        const bool branch_taken_0x74e864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x74e864) {
            ctx->pc = 0x74E868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74E864u;
            // 0x74e868: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74E87Cu;
            goto label_74e87c;
        }
    }
    ctx->pc = 0x74E86Cu;
    // 0x74e86c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x74E86Cu;
    SET_GPR_U32(ctx, 31, 0x74E874u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x74E86Cu, 0x74E874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E874u;
label_74e874:
    // 0x74e874: 0xae500038  sw          $s0, 0x38($s2)
    ctx->pc = 0x74e874u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 16));
label_74e878:
    // 0x74e878: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x74e878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_74e87c:
    // 0x74e87c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x74e87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74e880: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x74e880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74e884: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x74e884u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74e888: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x74e888u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74e88c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x74e88cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74e890: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x74e890u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74e894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74e894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74e898: 0x3e00008  jr          $ra
    ctx->pc = 0x74E898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E898u;
        // 0x74e89c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74E898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74E8A0u;
}
