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

// Function: sub_005160F8
// Address: 0x5160f8 - 0x516188
void sub_005160F8_0x5160f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005160F8_0x5160f8");
#endif

    switch (ctx->pc) {
        case 0x51611cu: goto label_51611c;
        case 0x51612cu: goto label_51612c;
        case 0x516144u: goto label_516144;
        case 0x516158u: goto label_516158;
        case 0x51616cu: goto label_51616c;
        default: break;
    }

    ctx->pc = 0x5160f8u;

    // 0x5160f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5160f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5160fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5160fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x516100: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x516100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x516104: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x516104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516108: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x516108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51610c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51610cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x516110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x516114: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x516114u;
    SET_GPR_U32(ctx, 31, 0x51611Cu);
    ctx->pc = 0x516118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516114u;
    // 0x516118: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x516114u, 0x51611Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51611Cu;
label_51611c:
    // 0x51611c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x51611Cu;
    {
        const bool branch_taken_0x51611c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51611Cu;
        // 0x516120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51611c) {
            ctx->pc = 0x516160u;
            goto label_516160;
        }
    }
    ctx->pc = 0x516124u;
    // 0x516124: 0xc187750  jal         func_61DD40
    ctx->pc = 0x516124u;
    SET_GPR_U32(ctx, 31, 0x51612Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x516124u, 0x51612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51612Cu;
label_51612c:
    // 0x51612c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x51612cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x516130: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x516130u;
    {
        const bool branch_taken_0x516130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x516134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516130u;
        // 0x516134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516130) {
            ctx->pc = 0x51614Cu;
            goto label_51614c;
        }
    }
    ctx->pc = 0x516138u;
    // 0x516138: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x516138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51613c: 0xc145862  jal         func_516188
    ctx->pc = 0x51613Cu;
    SET_GPR_U32(ctx, 31, 0x516144u);
    ctx->pc = 0x516140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51613Cu;
    // 0x516140: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x516188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x516188u, 0x51613Cu, 0x516144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516144u;
label_516144:
    // 0x516144: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x516144u;
    {
        const bool branch_taken_0x516144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516144u;
        // 0x516148: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516144) {
            ctx->pc = 0x516170u;
            goto label_516170;
        }
    }
    ctx->pc = 0x51614Cu;
label_51614c:
    // 0x51614c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51614cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516150: 0xc145876  jal         func_5161D8
    ctx->pc = 0x516150u;
    SET_GPR_U32(ctx, 31, 0x516158u);
    ctx->pc = 0x516154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516150u;
    // 0x516154: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5161D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5161D8u, 0x516150u, 0x516158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516158u;
label_516158:
    // 0x516158: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x516158u;
    {
        const bool branch_taken_0x516158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516158u;
        // 0x51615c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516158) {
            ctx->pc = 0x516170u;
            goto label_516170;
        }
    }
    ctx->pc = 0x516160u;
label_516160:
    // 0x516160: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x516160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516164: 0xc1459dc  jal         func_516770
    ctx->pc = 0x516164u;
    SET_GPR_U32(ctx, 31, 0x51616Cu);
    ctx->pc = 0x516168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516164u;
    // 0x516168: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x516770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x516770u, 0x516164u, 0x51616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51616Cu;
label_51616c:
    // 0x51616c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51616cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_516170:
    // 0x516170: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x516170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x516174: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x516174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x516178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x516178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51617c: 0x3e00008  jr          $ra
    ctx->pc = 0x51617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x516180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51617Cu;
        // 0x516180: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51617Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516184u;
    // 0x516184: 0x0  nop
    ctx->pc = 0x516184u;
    // NOP
}
