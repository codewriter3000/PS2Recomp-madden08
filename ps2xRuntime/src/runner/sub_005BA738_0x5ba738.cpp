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

// Function: sub_005BA738
// Address: 0x5ba738 - 0x5ba7f0
void sub_005BA738_0x5ba738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA738_0x5ba738");
#endif

    switch (ctx->pc) {
        case 0x5ba738u: goto label_5ba738;
        case 0x5ba73cu: goto label_5ba73c;
        case 0x5ba740u: goto label_5ba740;
        case 0x5ba744u: goto label_5ba744;
        case 0x5ba748u: goto label_5ba748;
        case 0x5ba74cu: goto label_5ba74c;
        case 0x5ba750u: goto label_5ba750;
        case 0x5ba754u: goto label_5ba754;
        case 0x5ba758u: goto label_5ba758;
        case 0x5ba75cu: goto label_5ba75c;
        case 0x5ba760u: goto label_5ba760;
        case 0x5ba764u: goto label_5ba764;
        case 0x5ba768u: goto label_5ba768;
        case 0x5ba76cu: goto label_5ba76c;
        case 0x5ba770u: goto label_5ba770;
        case 0x5ba774u: goto label_5ba774;
        case 0x5ba778u: goto label_5ba778;
        case 0x5ba77cu: goto label_5ba77c;
        case 0x5ba780u: goto label_5ba780;
        case 0x5ba784u: goto label_5ba784;
        case 0x5ba788u: goto label_5ba788;
        case 0x5ba78cu: goto label_5ba78c;
        case 0x5ba790u: goto label_5ba790;
        case 0x5ba794u: goto label_5ba794;
        case 0x5ba798u: goto label_5ba798;
        case 0x5ba79cu: goto label_5ba79c;
        case 0x5ba7a0u: goto label_5ba7a0;
        case 0x5ba7a4u: goto label_5ba7a4;
        case 0x5ba7a8u: goto label_5ba7a8;
        case 0x5ba7acu: goto label_5ba7ac;
        case 0x5ba7b0u: goto label_5ba7b0;
        case 0x5ba7b4u: goto label_5ba7b4;
        case 0x5ba7b8u: goto label_5ba7b8;
        case 0x5ba7bcu: goto label_5ba7bc;
        case 0x5ba7c0u: goto label_5ba7c0;
        case 0x5ba7c4u: goto label_5ba7c4;
        case 0x5ba7c8u: goto label_5ba7c8;
        case 0x5ba7ccu: goto label_5ba7cc;
        case 0x5ba7d0u: goto label_5ba7d0;
        case 0x5ba7d4u: goto label_5ba7d4;
        case 0x5ba7d8u: goto label_5ba7d8;
        case 0x5ba7dcu: goto label_5ba7dc;
        case 0x5ba7e0u: goto label_5ba7e0;
        case 0x5ba7e4u: goto label_5ba7e4;
        case 0x5ba7e8u: goto label_5ba7e8;
        case 0x5ba7ecu: goto label_5ba7ec;
        default: break;
    }

    ctx->pc = 0x5ba738u;

label_5ba738:
    // 0x5ba738: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ba738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_5ba73c:
    // 0x5ba73c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5ba73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5ba740:
    // 0x5ba740: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ba740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_5ba744:
    // 0x5ba744: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ba744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_5ba748:
    // 0x5ba748: 0x2451e390  addiu       $s1, $v0, -0x1C70
    ctx->pc = 0x5ba748u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
label_5ba74c:
    // 0x5ba74c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ba74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_5ba750:
    // 0x5ba750: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5ba750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ba754:
    // 0x5ba754: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5ba754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_5ba758:
    // 0x5ba758: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5ba758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5ba75c:
    // 0x5ba75c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ba75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_5ba760:
    // 0x5ba760: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x5ba760u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5ba764:
    // 0x5ba764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5ba768:
    // 0x5ba768: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5ba768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5ba76c:
    // 0x5ba76c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ba76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5ba770:
    // 0x5ba770: 0xc16ea68  jal         func_5BA9A0
label_5ba774:
    if (ctx->pc == 0x5BA774u) {
        ctx->pc = 0x5BA774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA770u;
        // 0x5ba774: 0x24500020  addiu       $s0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA778u;
        goto label_5ba778;
    }
    ctx->pc = 0x5BA770u;
    SET_GPR_U32(ctx, 31, 0x5BA778u);
    ctx->pc = 0x5BA774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA770u;
    // 0x5ba774: 0x24500020  addiu       $s0, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x5BA770u, 0x5BA778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA778u;
label_5ba778:
    // 0x5ba778: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_5ba77c:
    if (ctx->pc == 0x5BA77Cu) {
        ctx->pc = 0x5BA77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA778u;
        // 0x5ba77c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA780u;
        goto label_5ba780;
    }
    ctx->pc = 0x5BA778u;
    {
        const bool branch_taken_0x5ba778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ba778) {
            ctx->pc = 0x5BA77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BA778u;
            // 0x5ba77c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BA7B0u;
            goto label_5ba7b0;
        }
    }
    ctx->pc = 0x5BA780u;
label_5ba780:
    // 0x5ba780: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5ba780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5ba784:
    // 0x5ba784: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5ba784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_5ba788:
    // 0x5ba788: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x5ba788u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5ba78c:
    // 0x5ba78c: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x5ba78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_5ba790:
    // 0x5ba790: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5ba790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5ba794:
    // 0x5ba794: 0x60f809  jalr        $v1
label_5ba798:
    if (ctx->pc == 0x5BA798u) {
        ctx->pc = 0x5BA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA794u;
        // 0x5ba798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA79Cu;
        goto label_5ba79c;
    }
    ctx->pc = 0x5BA794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5BA79Cu);
        ctx->pc = 0x5BA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA794u;
        // 0x5ba798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA794u, 0x5BA79Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5BA79Cu;
label_5ba79c:
    // 0x5ba79c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5ba79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_5ba7a0:
    // 0x5ba7a0: 0xa040011f  sb          $zero, 0x11F($v0)
    ctx->pc = 0x5ba7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 287), (uint8_t)GPR_U32(ctx, 0));
label_5ba7a4:
    // 0x5ba7a4: 0xc16e6e2  jal         func_5B9B88
label_5ba7a8:
    if (ctx->pc == 0x5BA7A8u) {
        ctx->pc = 0x5BA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA7A4u;
        // 0x5ba7a8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA7ACu;
        goto label_5ba7ac;
    }
    ctx->pc = 0x5BA7A4u;
    SET_GPR_U32(ctx, 31, 0x5BA7ACu);
    ctx->pc = 0x5BA7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA7A4u;
    // 0x5ba7a8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9B88u, 0x5BA7A4u, 0x5BA7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA7ACu;
label_5ba7ac:
    // 0x5ba7ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5ba7acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5ba7b0:
    // 0x5ba7b0: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x5ba7b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5ba7b4:
    // 0x5ba7b4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_5ba7b8:
    if (ctx->pc == 0x5BA7B8u) {
        ctx->pc = 0x5BA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA7B4u;
        // 0x5ba7b8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA7BCu;
        goto label_5ba7bc;
    }
    ctx->pc = 0x5BA7B4u;
    {
        const bool branch_taken_0x5ba7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA7B4u;
        // 0x5ba7b8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba7b4) {
            ctx->pc = 0x5BA768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba768;
        }
    }
    ctx->pc = 0x5BA7BCu;
label_5ba7bc:
    // 0x5ba7bc: 0xc16e7f0  jal         func_5B9FC0
label_5ba7c0:
    if (ctx->pc == 0x5BA7C0u) {
        ctx->pc = 0x5BA7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA7BCu;
        // 0x5ba7c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA7C4u;
        goto label_5ba7c4;
    }
    ctx->pc = 0x5BA7BCu;
    SET_GPR_U32(ctx, 31, 0x5BA7C4u);
    ctx->pc = 0x5BA7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA7BCu;
    // 0x5ba7c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9FC0u, 0x5BA7BCu, 0x5BA7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA7C4u;
label_5ba7c4:
    // 0x5ba7c4: 0xc11ec8e  jal         func_47B238
label_5ba7c8:
    if (ctx->pc == 0x5BA7C8u) {
        ctx->pc = 0x5BA7CCu;
        goto label_5ba7cc;
    }
    ctx->pc = 0x5BA7C4u;
    SET_GPR_U32(ctx, 31, 0x5BA7CCu);
    ctx->pc = 0x47B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B238u, 0x5BA7C4u, 0x5BA7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA7CCu;
label_5ba7cc:
    // 0x5ba7cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ba7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5ba7d0:
    // 0x5ba7d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ba7d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5ba7d4:
    // 0x5ba7d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ba7d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ba7d8:
    // 0x5ba7d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ba7d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ba7dc:
    // 0x5ba7dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5ba7dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ba7e0:
    // 0x5ba7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ba7e4:
    // 0x5ba7e4: 0x3e00008  jr          $ra
label_5ba7e8:
    if (ctx->pc == 0x5BA7E8u) {
        ctx->pc = 0x5BA7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA7E4u;
        // 0x5ba7e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA7ECu;
        goto label_5ba7ec;
    }
    ctx->pc = 0x5BA7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA7E4u;
        // 0x5ba7e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA7ECu;
label_5ba7ec:
    // 0x5ba7ec: 0x0  nop
    ctx->pc = 0x5ba7ecu;
    // NOP
}
