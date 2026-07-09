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

// Function: FUN_003496b8
// Address: 0x3496b8 - 0x349764
void FUN_003496b8_0x3496b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003496b8_0x3496b8");
#endif

    switch (ctx->pc) {
        case 0x3496b8u: goto label_3496b8;
        case 0x3496bcu: goto label_3496bc;
        case 0x3496c0u: goto label_3496c0;
        case 0x3496c4u: goto label_3496c4;
        case 0x3496c8u: goto label_3496c8;
        case 0x3496ccu: goto label_3496cc;
        case 0x3496d0u: goto label_3496d0;
        case 0x3496d4u: goto label_3496d4;
        case 0x3496d8u: goto label_3496d8;
        case 0x3496dcu: goto label_3496dc;
        case 0x3496e0u: goto label_3496e0;
        case 0x3496e4u: goto label_3496e4;
        case 0x3496e8u: goto label_3496e8;
        case 0x3496ecu: goto label_3496ec;
        case 0x3496f0u: goto label_3496f0;
        case 0x3496f4u: goto label_3496f4;
        case 0x3496f8u: goto label_3496f8;
        case 0x3496fcu: goto label_3496fc;
        case 0x349700u: goto label_349700;
        case 0x349704u: goto label_349704;
        case 0x349708u: goto label_349708;
        case 0x34970cu: goto label_34970c;
        case 0x349710u: goto label_349710;
        case 0x349714u: goto label_349714;
        case 0x349718u: goto label_349718;
        case 0x34971cu: goto label_34971c;
        case 0x349720u: goto label_349720;
        case 0x349724u: goto label_349724;
        case 0x349728u: goto label_349728;
        case 0x34972cu: goto label_34972c;
        case 0x349730u: goto label_349730;
        case 0x349734u: goto label_349734;
        case 0x349738u: goto label_349738;
        case 0x34973cu: goto label_34973c;
        case 0x349740u: goto label_349740;
        case 0x349744u: goto label_349744;
        case 0x349748u: goto label_349748;
        case 0x34974cu: goto label_34974c;
        case 0x349750u: goto label_349750;
        case 0x349754u: goto label_349754;
        case 0x349758u: goto label_349758;
        case 0x34975cu: goto label_34975c;
        case 0x349760u: goto label_349760;
        default: break;
    }

    ctx->pc = 0x3496b8u;

label_3496b8:
    // 0x3496b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3496b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3496bc:
    // 0x3496bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3496bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3496c0:
    // 0x3496c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3496c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3496c4:
    // 0x3496c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3496c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3496c8:
    // 0x3496c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3496c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3496cc:
    // 0x3496cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3496ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3496d0:
    // 0x3496d0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3496d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3496d4:
    // 0x3496d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3496d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3496d8:
    // 0x3496d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3496d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3496dc:
    // 0x3496dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3496dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3496e0:
    // 0x3496e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3496e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3496e4:
    // 0x3496e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3496e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3496e8:
    // 0x3496e8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x3496e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3496ec:
    // 0x3496ec: 0x8c540014  lw          $s4, 0x14($v0)
    ctx->pc = 0x3496ecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3496f0:
    // 0x3496f0: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x3496f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_3496f4:
    // 0x3496f4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3496f8:
    if (ctx->pc == 0x3496F8u) {
        ctx->pc = 0x3496F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3496F4u;
        // 0x3496f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3496FCu;
        goto label_3496fc;
    }
    ctx->pc = 0x3496F4u;
    {
        const bool branch_taken_0x3496f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3496F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3496F4u;
        // 0x3496f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3496f4) {
            ctx->pc = 0x349740u;
            goto label_349740;
        }
    }
    ctx->pc = 0x3496FCu;
label_3496fc:
    // 0x3496fc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3496fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_349700:
    // 0x349700: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x349700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_349704:
    // 0x349704: 0xc116efa  jal         func_45BBE8
label_349708:
    if (ctx->pc == 0x349708u) {
        ctx->pc = 0x349708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349704u;
        // 0x349708: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34970Cu;
        goto label_34970c;
    }
    ctx->pc = 0x349704u;
    SET_GPR_U32(ctx, 31, 0x34970Cu);
    ctx->pc = 0x349708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349704u;
    // 0x349708: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x349704u, 0x34970Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34970Cu;
label_34970c:
    // 0x34970c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34970cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349710:
    // 0x349710: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x349710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_349714:
    // 0x349714: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x349714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_349718:
    // 0x349718: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x349718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34971c:
    // 0x34971c: 0x40f809  jalr        $v0
label_349720:
    if (ctx->pc == 0x349720u) {
        ctx->pc = 0x349720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34971Cu;
        // 0x349720: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349724u;
        goto label_349724;
    }
    ctx->pc = 0x34971Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x349724u);
        ctx->pc = 0x349720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34971Cu;
        // 0x349720: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34971Cu, 0x349724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x349724u;
label_349724:
    // 0x349724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x349724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_349728:
    // 0x349728: 0xc1eb932  jal         func_7AE4C8
label_34972c:
    if (ctx->pc == 0x34972Cu) {
        ctx->pc = 0x34972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349728u;
        // 0x34972c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349730u;
        goto label_349730;
    }
    ctx->pc = 0x349728u;
    SET_GPR_U32(ctx, 31, 0x349730u);
    ctx->pc = 0x34972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349728u;
    // 0x34972c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x349728u, 0x349730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349730u;
label_349730:
    // 0x349730: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_349734:
    if (ctx->pc == 0x349734u) {
        ctx->pc = 0x349734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349730u;
        // 0x349734: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349738u;
        goto label_349738;
    }
    ctx->pc = 0x349730u;
    {
        const bool branch_taken_0x349730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x349734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349730u;
        // 0x349734: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349730) {
            ctx->pc = 0x3496F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3496f0;
        }
    }
    ctx->pc = 0x349738u;
label_349738:
    // 0x349738: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x349738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34973c:
    // 0x34973c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x34973cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_349740:
    // 0x349740: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x349740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_349744:
    // 0x349744: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x349744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_349748:
    // 0x349748: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x349748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34974c:
    // 0x34974c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34974cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_349750:
    // 0x349750: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x349750u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_349754:
    // 0x349754: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x349754u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_349758:
    // 0x349758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x349758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34975c:
    // 0x34975c: 0x3e00008  jr          $ra
label_349760:
    if (ctx->pc == 0x349760u) {
        ctx->pc = 0x349760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34975Cu;
        // 0x349760: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x349764u;
        goto label_fallthrough_0x34975c;
    }
    ctx->pc = 0x34975Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x349760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34975Cu;
        // 0x349760: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34975Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34975c:
    ctx->pc = 0x349764u;
}
