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

// Function: sub_003B6080
// Address: 0x3b6080 - 0x3b6118
void sub_003B6080_0x3b6080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B6080_0x3b6080");
#endif

    switch (ctx->pc) {
        case 0x3b6080u: goto label_3b6080;
        case 0x3b6084u: goto label_3b6084;
        case 0x3b6088u: goto label_3b6088;
        case 0x3b608cu: goto label_3b608c;
        case 0x3b6090u: goto label_3b6090;
        case 0x3b6094u: goto label_3b6094;
        case 0x3b6098u: goto label_3b6098;
        case 0x3b609cu: goto label_3b609c;
        case 0x3b60a0u: goto label_3b60a0;
        case 0x3b60a4u: goto label_3b60a4;
        case 0x3b60a8u: goto label_3b60a8;
        case 0x3b60acu: goto label_3b60ac;
        case 0x3b60b0u: goto label_3b60b0;
        case 0x3b60b4u: goto label_3b60b4;
        case 0x3b60b8u: goto label_3b60b8;
        case 0x3b60bcu: goto label_3b60bc;
        case 0x3b60c0u: goto label_3b60c0;
        case 0x3b60c4u: goto label_3b60c4;
        case 0x3b60c8u: goto label_3b60c8;
        case 0x3b60ccu: goto label_3b60cc;
        case 0x3b60d0u: goto label_3b60d0;
        case 0x3b60d4u: goto label_3b60d4;
        case 0x3b60d8u: goto label_3b60d8;
        case 0x3b60dcu: goto label_3b60dc;
        case 0x3b60e0u: goto label_3b60e0;
        case 0x3b60e4u: goto label_3b60e4;
        case 0x3b60e8u: goto label_3b60e8;
        case 0x3b60ecu: goto label_3b60ec;
        case 0x3b60f0u: goto label_3b60f0;
        case 0x3b60f4u: goto label_3b60f4;
        case 0x3b60f8u: goto label_3b60f8;
        case 0x3b60fcu: goto label_3b60fc;
        case 0x3b6100u: goto label_3b6100;
        case 0x3b6104u: goto label_3b6104;
        case 0x3b6108u: goto label_3b6108;
        case 0x3b610cu: goto label_3b610c;
        case 0x3b6110u: goto label_3b6110;
        case 0x3b6114u: goto label_3b6114;
        default: break;
    }

    ctx->pc = 0x3b6080u;

label_3b6080:
    // 0x3b6080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b6080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b6084:
    // 0x3b6084: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b6084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b6088:
    // 0x3b6088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b6088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b608c:
    // 0x3b608c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b608cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b6090:
    // 0x3b6090: 0xc117a02  jal         func_45E808
label_3b6094:
    if (ctx->pc == 0x3B6094u) {
        ctx->pc = 0x3B6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6090u;
        // 0x3b6094: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6098u;
        goto label_3b6098;
    }
    ctx->pc = 0x3B6090u;
    SET_GPR_U32(ctx, 31, 0x3B6098u);
    ctx->pc = 0x3B6094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6090u;
    // 0x3b6094: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B6090u, 0x3B6098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6098u;
label_3b6098:
    // 0x3b6098: 0xc117170  jal         func_45C5C0
label_3b609c:
    if (ctx->pc == 0x3B609Cu) {
        ctx->pc = 0x3B609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6098u;
        // 0x3b609c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B60A0u;
        goto label_3b60a0;
    }
    ctx->pc = 0x3B6098u;
    SET_GPR_U32(ctx, 31, 0x3B60A0u);
    ctx->pc = 0x3B609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6098u;
    // 0x3b609c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B6098u, 0x3B60A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B60A0u;
label_3b60a0:
    // 0x3b60a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b60a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b60a4:
    // 0x3b60a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b60a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b60a8:
    // 0x3b60a8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3b60a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3b60ac:
    // 0x3b60ac: 0xc115ce6  jal         func_457398
label_3b60b0:
    if (ctx->pc == 0x3B60B0u) {
        ctx->pc = 0x3B60B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B60ACu;
        // 0x3b60b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B60B4u;
        goto label_3b60b4;
    }
    ctx->pc = 0x3B60ACu;
    SET_GPR_U32(ctx, 31, 0x3B60B4u);
    ctx->pc = 0x3B60B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B60ACu;
    // 0x3b60b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B60ACu, 0x3B60B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B60B4u;
label_3b60b4:
    // 0x3b60b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b60b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b60b8:
    // 0x3b60b8: 0xc0ece8c  jal         func_3B3A30
label_3b60bc:
    if (ctx->pc == 0x3B60BCu) {
        ctx->pc = 0x3B60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B60B8u;
        // 0x3b60bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B60C0u;
        goto label_3b60c0;
    }
    ctx->pc = 0x3B60B8u;
    SET_GPR_U32(ctx, 31, 0x3B60C0u);
    ctx->pc = 0x3B60BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B60B8u;
    // 0x3b60bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B3A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3A30u, 0x3B60B8u, 0x3B60C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B60C0u;
label_3b60c0:
    // 0x3b60c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b60c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b60c4:
    // 0x3b60c4: 0xc117a4c  jal         func_45E930
label_3b60c8:
    if (ctx->pc == 0x3B60C8u) {
        ctx->pc = 0x3B60C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B60C4u;
        // 0x3b60c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B60CCu;
        goto label_3b60cc;
    }
    ctx->pc = 0x3B60C4u;
    SET_GPR_U32(ctx, 31, 0x3B60CCu);
    ctx->pc = 0x3B60C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B60C4u;
    // 0x3b60c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B60C4u, 0x3B60CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B60CCu;
label_3b60cc:
    // 0x3b60cc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b60ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b60d0:
    // 0x3b60d0: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b60d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b60d4:
    // 0x3b60d4: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b60d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b60d8:
    // 0x3b60d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b60d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b60dc:
    // 0x3b60dc: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3b60dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b60e0:
    // 0x3b60e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b60e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b60e4:
    // 0x3b60e4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b60e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b60e8:
    // 0x3b60e8: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b60e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b60ec:
    // 0x3b60ec: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b60ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b60f0:
    // 0x3b60f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b60f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b60f4:
    // 0x3b60f4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b60f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b60f8:
    // 0x3b60f8: 0x40f809  jalr        $v0
label_3b60fc:
    if (ctx->pc == 0x3B60FCu) {
        ctx->pc = 0x3B60FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B60F8u;
        // 0x3b60fc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6100u;
        goto label_3b6100;
    }
    ctx->pc = 0x3B60F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B6100u);
        ctx->pc = 0x3B60FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B60F8u;
        // 0x3b60fc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B60F8u, 0x3B6100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6100u;
label_3b6100:
    // 0x3b6100: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b6100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b6104:
    // 0x3b6104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b6104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b6108:
    // 0x3b6108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b6108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b610c:
    // 0x3b610c: 0x3e00008  jr          $ra
label_3b6110:
    if (ctx->pc == 0x3B6110u) {
        ctx->pc = 0x3B6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B610Cu;
        // 0x3b6110: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6114u;
        goto label_3b6114;
    }
    ctx->pc = 0x3B610Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B6110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B610Cu;
        // 0x3b6110: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B610Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B6114u;
label_3b6114:
    // 0x3b6114: 0x0  nop
    ctx->pc = 0x3b6114u;
    // NOP
}
