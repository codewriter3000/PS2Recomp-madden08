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

// Function: sub_00814730
// Address: 0x814730 - 0x814858
void sub_00814730_0x814730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814730_0x814730");
#endif

    switch (ctx->pc) {
        case 0x814798u: goto label_814798;
        case 0x8147bcu: goto label_8147bc;
        case 0x8147c8u: goto label_8147c8;
        case 0x8147d0u: goto label_8147d0;
        case 0x8147ecu: goto label_8147ec;
        case 0x8147fcu: goto label_8147fc;
        case 0x814804u: goto label_814804;
        default: break;
    }

    ctx->pc = 0x814730u;

    // 0x814730: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x814730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x814734: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x814734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x814738: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x814738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x81473c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x81473cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814740: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x814740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x814744: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x814744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x814748: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x814748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x81474c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x81474cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x814750: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x814750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x814754: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x814754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x814758: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x814758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x81475c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81475cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814760: 0x8ec2005c  lw          $v0, 0x5C($s6)
    ctx->pc = 0x814760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 92)));
    // 0x814764: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x814764u;
    {
        const bool branch_taken_0x814764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x814768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814764u;
        // 0x814768: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814764) {
            ctx->pc = 0x814828u;
            goto label_814828;
        }
    }
    ctx->pc = 0x81476Cu;
    // 0x81476c: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x81476cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x814770: 0x1aa0002d  blez        $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x814770u;
    {
        const bool branch_taken_0x814770 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x814774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814770u;
        // 0x814774: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814770) {
            ctx->pc = 0x814828u;
            goto label_814828;
        }
    }
    ctx->pc = 0x814778u;
    // 0x814778: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x814778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x81477c: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x81477cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
    // 0x814780: 0x24571d60  addiu       $s7, $v0, 0x1D60
    ctx->pc = 0x814780u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 7520));
    // 0x814784: 0x30d3ffff  andi        $s3, $a2, 0xFFFF
    ctx->pc = 0x814784u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x814788: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x814788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81478c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x81478cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x814790: 0x3694ffff  ori         $s4, $s4, 0xFFFF
    ctx->pc = 0x814790u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)65535);
    // 0x814794: 0x0  nop
    ctx->pc = 0x814794u;
    // NOP
label_814798:
    // 0x814798: 0x8ec3005c  lw          $v1, 0x5C($s6)
    ctx->pc = 0x814798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 92)));
    // 0x81479c: 0x122940  sll         $a1, $s2, 5
    ctx->pc = 0x81479cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x8147a0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x8147a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8147a4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x8147a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8147a8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x8147a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x8147ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8147acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8147b0: 0x458821  addu        $s1, $v0, $a1
    ctx->pc = 0x8147b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x8147b4: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x8147B4u;
    SET_GPR_U32(ctx, 31, 0x8147BCu);
    ctx->pc = 0x8147B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8147B4u;
    // 0x8147b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x8147B4u, 0x8147BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8147BCu;
label_8147bc:
    // 0x8147bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8147bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8147c0: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x8147C0u;
    SET_GPR_U32(ctx, 31, 0x8147C8u);
    ctx->pc = 0x8147C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8147C0u;
    // 0x8147c4: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x8147C0u, 0x8147C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8147C8u;
label_8147c8:
    // 0x8147c8: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x8147C8u;
    SET_GPR_U32(ctx, 31, 0x8147D0u);
    ctx->pc = 0x8147CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8147C8u;
    // 0x8147cc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x8147C8u, 0x8147D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8147D0u;
label_8147d0:
    // 0x8147d0: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x8147d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x8147d4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8147D4u;
    {
        const bool branch_taken_0x8147d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8147D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8147D4u;
        // 0x8147d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8147d4) {
            ctx->pc = 0x81480Cu;
            goto label_81480c;
        }
    }
    ctx->pc = 0x8147DCu;
    // 0x8147dc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x8147dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8147e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x8147e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8147e4: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x8147E4u;
    SET_GPR_U32(ctx, 31, 0x8147ECu);
    ctx->pc = 0x8147E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8147E4u;
    // 0x8147e8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x8147E4u, 0x8147ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8147ECu;
label_8147ec:
    // 0x8147ec: 0xae1e000c  sw          $fp, 0xC($s0)
    ctx->pc = 0x8147ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 30));
    // 0x8147f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8147f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8147f4: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x8147F4u;
    SET_GPR_U32(ctx, 31, 0x8147FCu);
    ctx->pc = 0x8147F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8147F4u;
    // 0x8147f8: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x8147F4u, 0x8147FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8147FCu;
label_8147fc:
    // 0x8147fc: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x8147FCu;
    SET_GPR_U32(ctx, 31, 0x814804u);
    ctx->pc = 0x814800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8147FCu;
    // 0x814800: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x8147FCu, 0x814804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814804u;
label_814804:
    // 0x814804: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x814804u;
    {
        const bool branch_taken_0x814804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x814808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814804u;
        // 0x814808: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814804) {
            ctx->pc = 0x814818u;
            goto label_814818;
        }
    }
    ctx->pc = 0x81480Cu;
label_81480c:
    // 0x81480c: 0xae140014  sw          $s4, 0x14($s0)
    ctx->pc = 0x81480cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
    // 0x814810: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x814810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x814814: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x814814u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_814818:
    // 0x814818: 0x255102a  slt         $v0, $s2, $s5
    ctx->pc = 0x814818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x81481c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x81481Cu;
    {
        const bool branch_taken_0x81481c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x814820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81481Cu;
        // 0x814820: 0x26100080  addiu       $s0, $s0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81481c) {
            ctx->pc = 0x814798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814798;
        }
    }
    ctx->pc = 0x814824u;
    // 0x814824: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x814824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_814828:
    // 0x814828: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x814828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x81482c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x81482cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x814830: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x814830u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x814834: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x814834u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x814838: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x814838u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81483c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x81483cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x814840: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x814840u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x814844: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x814844u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81484c: 0x3e00008  jr          $ra
    ctx->pc = 0x81484Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81484Cu;
        // 0x814850: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81484Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814854u;
    // 0x814854: 0x0  nop
    ctx->pc = 0x814854u;
    // NOP
}
