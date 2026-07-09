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

// Function: sub_007D1730
// Address: 0x7d1730 - 0x7d17c0
void sub_007D1730_0x7d1730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1730_0x7d1730");
#endif

    switch (ctx->pc) {
        case 0x7d175cu: goto label_7d175c;
        case 0x7d1764u: goto label_7d1764;
        case 0x7d176cu: goto label_7d176c;
        case 0x7d1774u: goto label_7d1774;
        case 0x7d177cu: goto label_7d177c;
        case 0x7d1784u: goto label_7d1784;
        case 0x7d178cu: goto label_7d178c;
        case 0x7d17a4u: goto label_7d17a4;
        default: break;
    }

    ctx->pc = 0x7d1730u;

    // 0x7d1730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d1730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d1734: 0x93821df0  lbu         $v0, 0x1DF0($gp)
    ctx->pc = 0x7d1734u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7664)));
    // 0x7d1738: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d1738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d173c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d173cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d1740: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d1740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1744: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7D1744u;
    {
        const bool branch_taken_0x7d1744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1744u;
        // 0x7d1748: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1744) {
            ctx->pc = 0x7D1794u;
            goto label_7d1794;
        }
    }
    ctx->pc = 0x7D174Cu;
    // 0x7d174c: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d174cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7d1750: 0x26108cc0  addiu       $s0, $s0, -0x7340
    ctx->pc = 0x7d1750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937792));
    // 0x7d1754: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D1754u;
    SET_GPR_U32(ctx, 31, 0x7D175Cu);
    ctx->pc = 0x7D1758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1754u;
    // 0x7d1758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D1754u, 0x7D175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D175Cu;
label_7d175c:
    // 0x7d175c: 0xc1f4646  jal         func_7D1918
    ctx->pc = 0x7D175Cu;
    SET_GPR_U32(ctx, 31, 0x7D1764u);
    ctx->pc = 0x7D1918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1918u, 0x7D175Cu, 0x7D1764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1764u;
label_7d1764:
    // 0x7d1764: 0xc1f4730  jal         func_7D1CC0
    ctx->pc = 0x7D1764u;
    SET_GPR_U32(ctx, 31, 0x7D176Cu);
    ctx->pc = 0x7D1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1CC0u, 0x7D1764u, 0x7D176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D176Cu;
label_7d176c:
    // 0x7d176c: 0xc1f458a  jal         func_7D1628
    ctx->pc = 0x7D176Cu;
    SET_GPR_U32(ctx, 31, 0x7D1774u);
    ctx->pc = 0x7D1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1628u, 0x7D176Cu, 0x7D1774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1774u;
label_7d1774:
    // 0x7d1774: 0xc1f452c  jal         func_7D14B0
    ctx->pc = 0x7D1774u;
    SET_GPR_U32(ctx, 31, 0x7D177Cu);
    ctx->pc = 0x7D14B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D14B0u, 0x7D1774u, 0x7D177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D177Cu;
label_7d177c:
    // 0x7d177c: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D177Cu;
    SET_GPR_U32(ctx, 31, 0x7D1784u);
    ctx->pc = 0x7D1780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D177Cu;
    // 0x7d1780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D177Cu, 0x7D1784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1784u;
label_7d1784:
    // 0x7d1784: 0xc1f827e  jal         func_7E09F8
    ctx->pc = 0x7D1784u;
    SET_GPR_U32(ctx, 31, 0x7D178Cu);
    ctx->pc = 0x7D1788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1784u;
    // 0x7d1788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09F8u, 0x7D1784u, 0x7D178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D178Cu;
label_7d178c:
    // 0x7d178c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D178Cu;
    {
        const bool branch_taken_0x7d178c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D178Cu;
        // 0x7d1790: 0xa3801df0  sb          $zero, 0x1DF0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7664), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d178c) {
            ctx->pc = 0x7D179Cu;
            goto label_7d179c;
        }
    }
    ctx->pc = 0x7D1794u;
label_7d1794:
    // 0x7d1794: 0x3c110018  lui         $s1, 0x18
    ctx->pc = 0x7d1794u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
    // 0x7d1798: 0x36310002  ori         $s1, $s1, 0x2
    ctx->pc = 0x7d1798u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
label_7d179c:
    // 0x7d179c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D179Cu;
    SET_GPR_U32(ctx, 31, 0x7D17A4u);
    ctx->pc = 0x7D17A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D179Cu;
    // 0x7d17a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D179Cu, 0x7D17A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D17A4u;
label_7d17a4:
    // 0x7d17a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d17a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d17a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d17a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d17ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d17acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d17b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d17b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d17b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D17B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D17B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D17B4u;
        // 0x7d17b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D17B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D17BCu;
    // 0x7d17bc: 0x0  nop
    ctx->pc = 0x7d17bcu;
    // NOP
}
