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

// Function: sub_003346C8
// Address: 0x3346c8 - 0x3347c0
void sub_003346C8_0x3346c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003346C8_0x3346c8");
#endif

    switch (ctx->pc) {
        case 0x334710u: goto label_334710;
        case 0x33473cu: goto label_33473c;
        default: break;
    }

    ctx->pc = 0x3346c8u;

    // 0x3346c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3346c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3346cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3346ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3346d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3346d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3346d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3346d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3346d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3346d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3346dc: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x3346dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3346e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3346e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3346e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3346e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3346e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3346e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3346ec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3346ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3346f0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3346f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3346f4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3346f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3346f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3346f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3346fc: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x3346fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x334700: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x334700u;
    {
        const bool branch_taken_0x334700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x334704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334700u;
        // 0x334704: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334700) {
            ctx->pc = 0x334744u;
            goto label_334744;
        }
    }
    ctx->pc = 0x334708u;
    // 0x334708: 0xc0cd61c  jal         func_335870
    ctx->pc = 0x334708u;
    SET_GPR_U32(ctx, 31, 0x334710u);
    ctx->pc = 0x335870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335870u, 0x334708u, 0x334710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334710u;
label_334710:
    // 0x334710: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x334710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x334714: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x334714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x334718: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x334718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x33471c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33471cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334720: 0xae03012c  sw          $v1, 0x12C($s0)
    ctx->pc = 0x334720u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
    // 0x334724: 0xac510014  sw          $s1, 0x14($v0)
    ctx->pc = 0x334724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
    // 0x334728: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x334728u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x33472c: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x33472cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x334730: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x334730u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    // 0x334734: 0xc0cd26a  jal         func_3349A8
    ctx->pc = 0x334734u;
    SET_GPR_U32(ctx, 31, 0x33473Cu);
    ctx->pc = 0x334738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334734u;
    // 0x334738: 0xac550010  sw          $s5, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3349A8u, 0x334734u, 0x33473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33473Cu;
label_33473c:
    // 0x33473c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x33473Cu;
    {
        const bool branch_taken_0x33473c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33473Cu;
        // 0x334740: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33473c) {
            ctx->pc = 0x334784u;
            goto label_334784;
        }
    }
    ctx->pc = 0x334744u;
label_334744:
    // 0x334744: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x334744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x334748: 0x26020068  addiu       $v0, $s0, 0x68
    ctx->pc = 0x334748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x33474c: 0xae030068  sw          $v1, 0x68($s0)
    ctx->pc = 0x33474cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 3));
    // 0x334750: 0xac510014  sw          $s1, 0x14($v0)
    ctx->pc = 0x334750u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
    // 0x334754: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x334754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x334758: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x334758u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x33475c: 0xac54000c  sw          $s4, 0xC($v0)
    ctx->pc = 0x33475cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    // 0x334760: 0xac550010  sw          $s5, 0x10($v0)
    ctx->pc = 0x334760u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 21));
    // 0x334764: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x334764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x334768: 0x8c620080  lw          $v0, 0x80($v1)
    ctx->pc = 0x334768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
    // 0x33476c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x33476Cu;
    {
        const bool branch_taken_0x33476c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33476c) {
            ctx->pc = 0x334770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33476Cu;
            // 0x334770: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334784u;
            goto label_334784;
        }
    }
    ctx->pc = 0x334774u;
    // 0x334774: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x334774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x334778: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x334778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x33477c: 0xae020128  sw          $v0, 0x128($s0)
    ctx->pc = 0x33477cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 2));
    // 0x334780: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x334780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_334784:
    // 0x334784: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x334784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x334788: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x334788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33478c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33478cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x334790: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x334790u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334794: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x334794u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x334798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x334798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33479c: 0x3e00008  jr          $ra
    ctx->pc = 0x33479Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3347A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33479Cu;
        // 0x3347a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33479Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3347A4u;
    // 0x3347a4: 0x0  nop
    ctx->pc = 0x3347a4u;
    // NOP
    // 0x3347a8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3347a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3347ac: 0x0  nop
    ctx->pc = 0x3347acu;
    // NOP
    // 0x3347b0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x3347b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3347b4: 0x0  nop
    ctx->pc = 0x3347b4u;
    // NOP
    // 0x3347b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3347b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3347bc: 0x0  nop
    ctx->pc = 0x3347bcu;
    // NOP
}
