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

// Function: sub_007746F8
// Address: 0x7746f8 - 0x7747f0
void sub_007746F8_0x7746f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007746F8_0x7746f8");
#endif

    switch (ctx->pc) {
        case 0x774728u: goto label_774728;
        case 0x774734u: goto label_774734;
        case 0x774750u: goto label_774750;
        case 0x7747a8u: goto label_7747a8;
        case 0x7747b4u: goto label_7747b4;
        case 0x7747bcu: goto label_7747bc;
        default: break;
    }

    ctx->pc = 0x7746f8u;

    // 0x7746f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7746f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7746fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7746fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x774700: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x774700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x774704: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x774704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x774708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x774708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77470c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x77470cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774710: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x774710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x774714: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x774714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x774718: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x774718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x77471c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x77471cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x774720: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x774720u;
    SET_GPR_U32(ctx, 31, 0x774728u);
    ctx->pc = 0x774724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774720u;
    // 0x774724: 0xafbd0054  sw          $sp, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x774720u, 0x774728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774728u;
label_774728:
    // 0x774728: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x774728u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x77472c: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x77472Cu;
    SET_GPR_U32(ctx, 31, 0x774734u);
    ctx->pc = 0x774730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77472Cu;
    // 0x774730: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x77472Cu, 0x774734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774734u;
label_774734:
    // 0x774734: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x774734u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774738: 0x27ac0040  addiu       $t4, $sp, 0x40
    ctx->pc = 0x774738u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x77473c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x77473cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774740: 0x37a90003  ori         $t1, $sp, 0x3
    ctx->pc = 0x774740u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)3);
    // 0x774744: 0x37a80002  ori         $t0, $sp, 0x2
    ctx->pc = 0x774744u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x774748: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x774748u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x77474c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x77474cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_774750:
    // 0x774750: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x774750u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x774754: 0xa2080  sll         $a0, $t2, 2
    ctx->pc = 0x774754u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x774758: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x774758u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x77475c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x77475cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x774760: 0xa1000000  sb          $zero, 0x0($t0)
    ctx->pc = 0x774760u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x774764: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x774764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x774768: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x774768u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x77476c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x77476cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x774770: 0x8d630008  lw          $v1, 0x8($t3)
    ctx->pc = 0x774770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x774774: 0x29450010  slti        $a1, $t2, 0x10
    ctx->pc = 0x774774u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x774778: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x774778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x77477c: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x77477cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x774780: 0xa1220000  sb          $v0, 0x0($t1)
    ctx->pc = 0x774780u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x774784: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x774784u;
    {
        const bool branch_taken_0x774784 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x774788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774784u;
        // 0x774788: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x774784) {
            ctx->pc = 0x774750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_774750;
        }
    }
    ctx->pc = 0x77478Cu;
    // 0x77478c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x77478cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x774790: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x774790u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x774794: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x774794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774798: 0x24c6e6e8  addiu       $a2, $a2, -0x1918
    ctx->pc = 0x774798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294960872));
    // 0x77479c: 0x24e7e6f8  addiu       $a3, $a3, -0x1908
    ctx->pc = 0x77479cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960888));
    // 0x7747a0: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x7747A0u;
    SET_GPR_U32(ctx, 31, 0x7747A8u);
    ctx->pc = 0x7747A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7747A0u;
    // 0x7747a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x7747A0u, 0x7747A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7747A8u;
label_7747a8:
    // 0x7747a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7747a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7747ac: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7747ACu;
    SET_GPR_U32(ctx, 31, 0x7747B4u);
    ctx->pc = 0x7747B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7747ACu;
    // 0x7747b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7747ACu, 0x7747B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7747B4u;
label_7747b4:
    // 0x7747b4: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x7747B4u;
    SET_GPR_U32(ctx, 31, 0x7747BCu);
    ctx->pc = 0x7747B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7747B4u;
    // 0x7747b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x7747B4u, 0x7747BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7747BCu;
label_7747bc:
    // 0x7747bc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7747bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7747c0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7747c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7747c4: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x7747c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x7747c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7747c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7747cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x7747ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7747d0: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x7747d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
    // 0x7747d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7747d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7747d8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7747d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7747dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7747dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7747e0: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x7747e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x7747e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7747E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7747E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7747E4u;
        // 0x7747e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7747E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7747ECu;
    // 0x7747ec: 0x0  nop
    ctx->pc = 0x7747ecu;
    // NOP
}
