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

// Function: FUN_00225560
// Address: 0x225560 - 0x2256c0
void FUN_00225560_0x225560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225560_0x225560");
#endif

    switch (ctx->pc) {
        case 0x2255acu: goto label_2255ac;
        case 0x2255e8u: goto label_2255e8;
        case 0x225640u: goto label_225640;
        case 0x22567cu: goto label_22567c;
        case 0x225698u: goto label_225698;
        default: break;
    }

    ctx->pc = 0x225560u;

    // 0x225560: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x225560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x225564: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x225564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x225568: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x225568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22556c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x22556cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x225570: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x225570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225574: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x225574u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225578: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22557c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x22557cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x225580: 0x24a54538  addiu       $a1, $a1, 0x4538
    ctx->pc = 0x225580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17720));
    // 0x225584: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x225584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x225588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22558c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x22558cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x225590: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x225590u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x225594: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x225598: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x225598u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22559c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22559cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2255a0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2255a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2255a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2255A4u;
    SET_GPR_U32(ctx, 31, 0x2255ACu);
    ctx->pc = 0x2255A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2255A4u;
    // 0x2255a8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2255A4u, 0x2255ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2255ACu;
label_2255ac:
    // 0x2255ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2255acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2255b0: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2255B0u;
    {
        const bool branch_taken_0x2255b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2255B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2255B0u;
        // 0x2255b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2255b0) {
            ctx->pc = 0x2256A0u;
            goto label_2256a0;
        }
    }
    ctx->pc = 0x2255B8u;
    // 0x2255b8: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x2255b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x2255bc: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x2255bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2255c0: 0x51001b  divu        $zero, $v0, $s1
    ctx->pc = 0x2255c0u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2255c4: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2255C4u;
    {
        const bool branch_taken_0x2255c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2255c4) {
            ctx->pc = 0x2255C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2255C4u;
            // 0x2255c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2255CCu;
            goto label_2255cc;
        }
    }
    ctx->pc = 0x2255CCu;
label_2255cc:
    // 0x2255cc: 0x2e820007  sltiu       $v0, $s4, 0x7
    ctx->pc = 0x2255ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2255d0: 0x9810  mfhi        $s3
    ctx->pc = 0x2255d0u;
    SET_GPR_U64(ctx, 19, ctx->hi);
    // 0x2255d4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2255D4u;
    {
        const bool branch_taken_0x2255d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2255D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2255D4u;
        // 0x2255d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2255d4) {
            ctx->pc = 0x225614u;
            goto label_225614;
        }
    }
    ctx->pc = 0x2255DCu;
    // 0x2255dc: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x2255dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2255e0: 0xc0884ae  jal         func_2212B8
    ctx->pc = 0x2255E0u;
    SET_GPR_U32(ctx, 31, 0x2255E8u);
    ctx->pc = 0x2255E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2255E0u;
    // 0x2255e4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212B8u, 0x2255E0u, 0x2255E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2255E8u;
label_2255e8:
    // 0x2255e8: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2255e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2255ec: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2255ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2255f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2255f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2255f4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2255f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2255f8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2255f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2255fc: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2255FCu;
    {
        const bool branch_taken_0x2255fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2255fc) {
            ctx->pc = 0x225600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2255FCu;
            // 0x225600: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x225604u;
            goto label_225604;
        }
    }
    ctx->pc = 0x225604u;
label_225604:
    // 0x225604: 0x71001b  divu        $zero, $v1, $s1
    ctx->pc = 0x225604u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x225608: 0x1010  mfhi        $v0
    ctx->pc = 0x225608u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x22560c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x22560cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x225610: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x225610u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_225614:
    // 0x225614: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x225614u;
    {
        const bool branch_taken_0x225614 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x225618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225614u;
        // 0x225618: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225614) {
            ctx->pc = 0x22569Cu;
            goto label_22569c;
        }
    }
    ctx->pc = 0x22561Cu;
    // 0x22561c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22561cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225620: 0x24a54570  addiu       $a1, $a1, 0x4570
    ctx->pc = 0x225620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17776));
    // 0x225624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225628: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x225628u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x22562c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x22562cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225630: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x225630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225634: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x225634u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225638u;
    SET_GPR_U32(ctx, 31, 0x225640u);
    ctx->pc = 0x22563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225638u;
    // 0x22563c: 0x240b03e0  addiu       $t3, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225638u, 0x225640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225640u;
label_225640:
    // 0x225640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225644: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x225644u;
    {
        const bool branch_taken_0x225644 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225644u;
        // 0x225648: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225644) {
            ctx->pc = 0x2256A0u;
            goto label_2256a0;
        }
    }
    ctx->pc = 0x22564Cu;
    // 0x22564c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x22564cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x225650: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x225650u;
    {
        const bool branch_taken_0x225650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225650u;
        // 0x225654: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225650) {
            ctx->pc = 0x22569Cu;
            goto label_22569c;
        }
    }
    ctx->pc = 0x225658u;
    // 0x225658: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x225658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x22565c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22565Cu;
    {
        const bool branch_taken_0x22565c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x225660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22565Cu;
        // 0x225660: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22565c) {
            ctx->pc = 0x225688u;
            goto label_225688;
        }
    }
    ctx->pc = 0x225664u;
    // 0x225664: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x225664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225668: 0x2405007d  addiu       $a1, $zero, 0x7D
    ctx->pc = 0x225668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x22566c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22566cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x225670: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x225670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225674: 0xc0892fc  jal         func_224BF0
    ctx->pc = 0x225674u;
    SET_GPR_U32(ctx, 31, 0x22567Cu);
    ctx->pc = 0x225678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225674u;
    // 0x225678: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224BF0u, 0x225674u, 0x22567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22567Cu;
label_22567c:
    // 0x22567c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x22567cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225680: 0x741826  xor         $v1, $v1, $s4
    ctx->pc = 0x225680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 20));
    // 0x225684: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x225684u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_225688:
    // 0x225688: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x225688u;
    {
        const bool branch_taken_0x225688 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x22568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225688u;
        // 0x22568c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225688) {
            ctx->pc = 0x22569Cu;
            goto label_22569c;
        }
    }
    ctx->pc = 0x225690u;
    // 0x225690: 0xc089366  jal         func_224D98
    ctx->pc = 0x225690u;
    SET_GPR_U32(ctx, 31, 0x225698u);
    ctx->pc = 0x225694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225690u;
    // 0x225694: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224D98u, 0x225690u, 0x225698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225698u;
label_225698:
    // 0x225698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22569c:
    // 0x22569c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22569cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2256a0:
    // 0x2256a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2256a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2256a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2256a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2256a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2256a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2256ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2256acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2256b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2256b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2256b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2256b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2256b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2256B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2256BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256B8u;
        // 0x2256bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2256B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2256C0u;
}
