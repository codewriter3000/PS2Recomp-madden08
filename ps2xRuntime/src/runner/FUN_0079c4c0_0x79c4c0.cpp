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

// Function: FUN_0079c4c0
// Address: 0x79c4c0 - 0x79c574
void FUN_0079c4c0_0x79c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079c4c0_0x79c4c0");
#endif

    switch (ctx->pc) {
        case 0x79c4c0u: goto label_79c4c0;
        case 0x79c4c4u: goto label_79c4c4;
        case 0x79c4c8u: goto label_79c4c8;
        case 0x79c4ccu: goto label_79c4cc;
        case 0x79c4d0u: goto label_79c4d0;
        case 0x79c4d4u: goto label_79c4d4;
        case 0x79c4d8u: goto label_79c4d8;
        case 0x79c4dcu: goto label_79c4dc;
        case 0x79c4e0u: goto label_79c4e0;
        case 0x79c4e4u: goto label_79c4e4;
        case 0x79c4e8u: goto label_79c4e8;
        case 0x79c4ecu: goto label_79c4ec;
        case 0x79c4f0u: goto label_79c4f0;
        case 0x79c4f4u: goto label_79c4f4;
        case 0x79c4f8u: goto label_79c4f8;
        case 0x79c4fcu: goto label_79c4fc;
        case 0x79c500u: goto label_79c500;
        case 0x79c504u: goto label_79c504;
        case 0x79c508u: goto label_79c508;
        case 0x79c50cu: goto label_79c50c;
        case 0x79c510u: goto label_79c510;
        case 0x79c514u: goto label_79c514;
        case 0x79c518u: goto label_79c518;
        case 0x79c51cu: goto label_79c51c;
        case 0x79c520u: goto label_79c520;
        case 0x79c524u: goto label_79c524;
        case 0x79c528u: goto label_79c528;
        case 0x79c52cu: goto label_79c52c;
        case 0x79c530u: goto label_79c530;
        case 0x79c534u: goto label_79c534;
        case 0x79c538u: goto label_79c538;
        case 0x79c53cu: goto label_79c53c;
        case 0x79c540u: goto label_79c540;
        case 0x79c544u: goto label_79c544;
        case 0x79c548u: goto label_79c548;
        case 0x79c54cu: goto label_79c54c;
        case 0x79c550u: goto label_79c550;
        case 0x79c554u: goto label_79c554;
        case 0x79c558u: goto label_79c558;
        case 0x79c55cu: goto label_79c55c;
        case 0x79c560u: goto label_79c560;
        case 0x79c564u: goto label_79c564;
        case 0x79c568u: goto label_79c568;
        case 0x79c56cu: goto label_79c56c;
        case 0x79c570u: goto label_79c570;
        default: break;
    }

    ctx->pc = 0x79c4c0u;

label_79c4c0:
    // 0x79c4c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79c4c4:
    // 0x79c4c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79c4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79c4c8:
    // 0x79c4c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79c4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79c4cc:
    // 0x79c4cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79c4ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79c4d0:
    // 0x79c4d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79c4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79c4d4:
    // 0x79c4d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79c4d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79c4d8:
    // 0x79c4d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79c4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79c4dc:
    // 0x79c4dc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x79c4dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_79c4e0:
    // 0x79c4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79c4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79c4e4:
    // 0x79c4e4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x79c4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_79c4e8:
    // 0x79c4e8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_79c4ec:
    if (ctx->pc == 0x79C4ECu) {
        ctx->pc = 0x79C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4E8u;
        // 0x79c4ec: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C4F0u;
        goto label_79c4f0;
    }
    ctx->pc = 0x79C4E8u;
    {
        const bool branch_taken_0x79c4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4E8u;
        // 0x79c4ec: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c4e8) {
            ctx->pc = 0x79C50Cu;
            goto label_79c50c;
        }
    }
    ctx->pc = 0x79C4F0u;
label_79c4f0:
    // 0x79c4f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79c4f4:
    // 0x79c4f4: 0x9208001a  lbu         $t0, 0x1A($s0)
    ctx->pc = 0x79c4f4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_79c4f8:
    // 0x79c4f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x79c4f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79c4fc:
    // 0x79c4fc: 0x40f809  jalr        $v0
label_79c500:
    if (ctx->pc == 0x79C500u) {
        ctx->pc = 0x79C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4FCu;
        // 0x79c500: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C504u;
        goto label_79c504;
    }
    ctx->pc = 0x79C4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79C504u);
        ctx->pc = 0x79C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C4FCu;
        // 0x79c500: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C4FCu, 0x79C504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79C504u;
label_79c504:
    // 0x79c504: 0x58400015  blezl       $v0, . + 4 + (0x15 << 2)
label_79c508:
    if (ctx->pc == 0x79C508u) {
        ctx->pc = 0x79C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C504u;
        // 0x79c508: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C50Cu;
        goto label_79c50c;
    }
    ctx->pc = 0x79C504u;
    {
        const bool branch_taken_0x79c504 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x79c504) {
            ctx->pc = 0x79C508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79C504u;
            // 0x79c508: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79C55Cu;
            goto label_79c55c;
        }
    }
    ctx->pc = 0x79C50Cu;
label_79c50c:
    // 0x79c50c: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
label_79c510:
    if (ctx->pc == 0x79C510u) {
        ctx->pc = 0x79C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C50Cu;
        // 0x79c510: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C514u;
        goto label_79c514;
    }
    ctx->pc = 0x79C50Cu;
    {
        const bool branch_taken_0x79c50c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C50Cu;
        // 0x79c510: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c50c) {
            ctx->pc = 0x79C554u;
            goto label_79c554;
        }
    }
    ctx->pc = 0x79C514u;
label_79c514:
    // 0x79c514: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x79c514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79c518:
    // 0x79c518: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79c518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79c51c:
    // 0x79c51c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79c51cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c520:
    // 0x79c520: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x79c520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_79c524:
    // 0x79c524: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x79c524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_79c528:
    // 0x79c528: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x79c528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_79c52c:
    // 0x79c52c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x79c52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_79c530:
    // 0x79c530: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x79c530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_79c534:
    // 0x79c534: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x79c534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_79c538:
    // 0x79c538: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x79c538u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_79c53c:
    // 0x79c53c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x79c53cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_79c540:
    // 0x79c540: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x79c540u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_79c544:
    // 0x79c544: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x79c544u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_79c548:
    // 0x79c548: 0xe4e10000  swc1        $f1, 0x0($a3)
    ctx->pc = 0x79c548u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_79c54c:
    // 0x79c54c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_79c550:
    if (ctx->pc == 0x79C550u) {
        ctx->pc = 0x79C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C54Cu;
        // 0x79c550: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C554u;
        goto label_79c554;
    }
    ctx->pc = 0x79C54Cu;
    {
        const bool branch_taken_0x79c54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C54Cu;
        // 0x79c550: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c54c) {
            ctx->pc = 0x79C520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79c520;
        }
    }
    ctx->pc = 0x79C554u;
label_79c554:
    // 0x79c554: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79c554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79c558:
    // 0x79c558: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79c558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79c55c:
    // 0x79c55c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79c55cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79c560:
    // 0x79c560: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79c560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79c564:
    // 0x79c564: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79c564u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79c568:
    // 0x79c568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79c568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79c56c:
    // 0x79c56c: 0x3e00008  jr          $ra
label_79c570:
    if (ctx->pc == 0x79C570u) {
        ctx->pc = 0x79C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C56Cu;
        // 0x79c570: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79C574u;
        goto label_fallthrough_0x79c56c;
    }
    ctx->pc = 0x79C56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C56Cu;
        // 0x79c570: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x79c56c:
    ctx->pc = 0x79C574u;
}
