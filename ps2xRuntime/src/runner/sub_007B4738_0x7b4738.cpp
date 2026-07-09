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

// Function: sub_007B4738
// Address: 0x7b4738 - 0x7b4808
void sub_007B4738_0x7b4738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B4738_0x7b4738");
#endif

    switch (ctx->pc) {
        case 0x7b4738u: goto label_7b4738;
        case 0x7b473cu: goto label_7b473c;
        case 0x7b4740u: goto label_7b4740;
        case 0x7b4744u: goto label_7b4744;
        case 0x7b4748u: goto label_7b4748;
        case 0x7b474cu: goto label_7b474c;
        case 0x7b4750u: goto label_7b4750;
        case 0x7b4754u: goto label_7b4754;
        case 0x7b4758u: goto label_7b4758;
        case 0x7b475cu: goto label_7b475c;
        case 0x7b4760u: goto label_7b4760;
        case 0x7b4764u: goto label_7b4764;
        case 0x7b4768u: goto label_7b4768;
        case 0x7b476cu: goto label_7b476c;
        case 0x7b4770u: goto label_7b4770;
        case 0x7b4774u: goto label_7b4774;
        case 0x7b4778u: goto label_7b4778;
        case 0x7b477cu: goto label_7b477c;
        case 0x7b4780u: goto label_7b4780;
        case 0x7b4784u: goto label_7b4784;
        case 0x7b4788u: goto label_7b4788;
        case 0x7b478cu: goto label_7b478c;
        case 0x7b4790u: goto label_7b4790;
        case 0x7b4794u: goto label_7b4794;
        case 0x7b4798u: goto label_7b4798;
        case 0x7b479cu: goto label_7b479c;
        case 0x7b47a0u: goto label_7b47a0;
        case 0x7b47a4u: goto label_7b47a4;
        case 0x7b47a8u: goto label_7b47a8;
        case 0x7b47acu: goto label_7b47ac;
        case 0x7b47b0u: goto label_7b47b0;
        case 0x7b47b4u: goto label_7b47b4;
        case 0x7b47b8u: goto label_7b47b8;
        case 0x7b47bcu: goto label_7b47bc;
        case 0x7b47c0u: goto label_7b47c0;
        case 0x7b47c4u: goto label_7b47c4;
        case 0x7b47c8u: goto label_7b47c8;
        case 0x7b47ccu: goto label_7b47cc;
        case 0x7b47d0u: goto label_7b47d0;
        case 0x7b47d4u: goto label_7b47d4;
        case 0x7b47d8u: goto label_7b47d8;
        case 0x7b47dcu: goto label_7b47dc;
        case 0x7b47e0u: goto label_7b47e0;
        case 0x7b47e4u: goto label_7b47e4;
        case 0x7b47e8u: goto label_7b47e8;
        case 0x7b47ecu: goto label_7b47ec;
        case 0x7b47f0u: goto label_7b47f0;
        case 0x7b47f4u: goto label_7b47f4;
        case 0x7b47f8u: goto label_7b47f8;
        case 0x7b47fcu: goto label_7b47fc;
        case 0x7b4800u: goto label_7b4800;
        case 0x7b4804u: goto label_7b4804;
        default: break;
    }

    ctx->pc = 0x7b4738u;

label_7b4738:
    // 0x7b4738: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7b4738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7b473c:
    // 0x7b473c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b473cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b4740:
    // 0x7b4740: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7b4740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7b4744:
    // 0x7b4744: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7b4744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7b4748:
    // 0x7b4748: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7b4748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b474c:
    // 0x7b474c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7b474cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7b4750:
    // 0x7b4750: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b4750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b4754:
    // 0x7b4754: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7b4754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7b4758:
    // 0x7b4758: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7b4758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b475c:
    // 0x7b475c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7b475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7b4760:
    // 0x7b4760: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7b4760u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b4764:
    // 0x7b4764: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7b4764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7b4768:
    // 0x7b4768: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7b4768u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b476c:
    // 0x7b476c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7b476cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_7b4770:
    // 0x7b4770: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7b4770u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b4774:
    // 0x7b4774: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7b4774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7b4778:
    // 0x7b4778: 0x24572ae8  addiu       $s7, $v0, 0x2AE8
    ctx->pc = 0x7b4778u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b477c:
    // 0x7b477c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b477cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b4780:
    // 0x7b4780: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b4780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7b4784:
    // 0x7b4784: 0xc1ed248  jal         func_7B4920
label_7b4788:
    if (ctx->pc == 0x7B4788u) {
        ctx->pc = 0x7B4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4784u;
        // 0x7b4788: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B478Cu;
        goto label_7b478c;
    }
    ctx->pc = 0x7B4784u;
    SET_GPR_U32(ctx, 31, 0x7B478Cu);
    ctx->pc = 0x7B4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4784u;
    // 0x7b4788: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4920u, 0x7B4784u, 0x7B478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B478Cu;
label_7b478c:
    // 0x7b478c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_7b4790:
    if (ctx->pc == 0x7B4790u) {
        ctx->pc = 0x7B4790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B478Cu;
        // 0x7b4790: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4794u;
        goto label_7b4794;
    }
    ctx->pc = 0x7B478Cu;
    {
        const bool branch_taken_0x7b478c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B4790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B478Cu;
        // 0x7b4790: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b478c) {
            ctx->pc = 0x7B47A0u;
            goto label_7b47a0;
        }
    }
    ctx->pc = 0x7B4794u;
label_7b4794:
    // 0x7b4794: 0x8ee20088  lw          $v0, 0x88($s7)
    ctx->pc = 0x7b4794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 136)));
label_7b4798:
    // 0x7b4798: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b479c:
    if (ctx->pc == 0x7B479Cu) {
        ctx->pc = 0x7B479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4798u;
        // 0x7b479c: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B47A0u;
        goto label_7b47a0;
    }
    ctx->pc = 0x7B4798u;
    {
        const bool branch_taken_0x7b4798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4798u;
        // 0x7b479c: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4798) {
            ctx->pc = 0x7B47A4u;
            goto label_7b47a4;
        }
    }
    ctx->pc = 0x7B47A0u;
label_7b47a0:
    // 0x7b47a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b47a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b47a4:
    // 0x7b47a4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7b47a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b47a8:
    // 0x7b47a8: 0x280f809  jalr        $s4
label_7b47ac:
    if (ctx->pc == 0x7B47ACu) {
        ctx->pc = 0x7B47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B47A8u;
        // 0x7b47ac: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B47B0u;
        goto label_7b47b0;
    }
    ctx->pc = 0x7B47A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7B47B0u);
        ctx->pc = 0x7B47ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B47A8u;
        // 0x7b47ac: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B47A8u, 0x7B47B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B47B0u;
label_7b47b0:
    // 0x7b47b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b47b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b47b4:
    // 0x7b47b4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_7b47b8:
    if (ctx->pc == 0x7B47B8u) {
        ctx->pc = 0x7B47B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B47B4u;
        // 0x7b47b8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B47BCu;
        goto label_7b47bc;
    }
    ctx->pc = 0x7B47B4u;
    {
        const bool branch_taken_0x7b47b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b47b4) {
            ctx->pc = 0x7B47B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B47B4u;
            // 0x7b47b8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B47C8u;
            goto label_7b47c8;
        }
    }
    ctx->pc = 0x7B47BCu;
label_7b47bc:
    // 0x7b47bc: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x7b47bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_7b47c0:
    // 0x7b47c0: 0x52220001  beql        $s1, $v0, . + 4 + (0x1 << 2)
label_7b47c4:
    if (ctx->pc == 0x7B47C4u) {
        ctx->pc = 0x7B47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B47C0u;
        // 0x7b47c4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B47C8u;
        goto label_7b47c8;
    }
    ctx->pc = 0x7B47C0u;
    {
        const bool branch_taken_0x7b47c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x7b47c0) {
            ctx->pc = 0x7B47C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B47C0u;
            // 0x7b47c4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B47C8u;
            goto label_7b47c8;
        }
    }
    ctx->pc = 0x7B47C8u;
label_7b47c8:
    // 0x7b47c8: 0x1260ffed  beqz        $s3, . + 4 + (-0x13 << 2)
label_7b47cc:
    if (ctx->pc == 0x7B47CCu) {
        ctx->pc = 0x7B47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B47C8u;
        // 0x7b47cc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B47D0u;
        goto label_7b47d0;
    }
    ctx->pc = 0x7B47C8u;
    {
        const bool branch_taken_0x7b47c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B47C8u;
        // 0x7b47cc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b47c8) {
            ctx->pc = 0x7B4780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b4780;
        }
    }
    ctx->pc = 0x7B47D0u;
label_7b47d0:
    // 0x7b47d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7b47d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7b47d4:
    // 0x7b47d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b47d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b47d8:
    // 0x7b47d8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b47d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b47dc:
    // 0x7b47dc: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7b47dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_7b47e0:
    // 0x7b47e0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b47e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b47e4:
    // 0x7b47e4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b47e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b47e8:
    // 0x7b47e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7b47e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b47ec:
    // 0x7b47ec: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7b47ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b47f0:
    // 0x7b47f0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7b47f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b47f4:
    // 0x7b47f4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7b47f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b47f8:
    // 0x7b47f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b47f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b47fc:
    // 0x7b47fc: 0x3e00008  jr          $ra
label_7b4800:
    if (ctx->pc == 0x7B4800u) {
        ctx->pc = 0x7B4800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B47FCu;
        // 0x7b4800: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B4804u;
        goto label_7b4804;
    }
    ctx->pc = 0x7B47FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B47FCu;
        // 0x7b4800: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B47FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4804u;
label_7b4804:
    // 0x7b4804: 0x0  nop
    ctx->pc = 0x7b4804u;
    // NOP
}
