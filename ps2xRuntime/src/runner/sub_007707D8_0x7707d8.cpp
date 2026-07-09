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

// Function: sub_007707D8
// Address: 0x7707d8 - 0x770890
void sub_007707D8_0x7707d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007707D8_0x7707d8");
#endif

    switch (ctx->pc) {
        case 0x77080cu: goto label_77080c;
        case 0x770828u: goto label_770828;
        case 0x770834u: goto label_770834;
        case 0x770844u: goto label_770844;
        case 0x770850u: goto label_770850;
        case 0x77085cu: goto label_77085c;
        case 0x77086cu: goto label_77086c;
        case 0x770878u: goto label_770878;
        default: break;
    }

    ctx->pc = 0x7707d8u;

    // 0x7707d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7707d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7707dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7707dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7707e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7707e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7707e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7707e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7707e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7707e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7707ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7707ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7707f0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7707F0u;
    {
        const bool branch_taken_0x7707f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7707F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7707F0u;
        // 0x7707f4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7707f0) {
            ctx->pc = 0x7707FCu;
            goto label_7707fc;
        }
    }
    ctx->pc = 0x7707F8u;
    // 0x7707f8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x7707f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7707fc:
    // 0x7707fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7707fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770800: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x770800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x770804: 0xc1dc166  jal         func_770598
    ctx->pc = 0x770804u;
    SET_GPR_U32(ctx, 31, 0x77080Cu);
    ctx->pc = 0x770808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770804u;
    // 0x770808: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770598u, 0x770804u, 0x77080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77080Cu;
label_77080c:
    // 0x77080c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x77080Cu;
    {
        const bool branch_taken_0x77080c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x770810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77080Cu;
        // 0x770810: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77080c) {
            ctx->pc = 0x770818u;
            goto label_770818;
        }
    }
    ctx->pc = 0x770814u;
    // 0x770814: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x770814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_770818:
    // 0x770818: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x770818u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77081c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77081cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770820: 0xc1dc166  jal         func_770598
    ctx->pc = 0x770820u;
    SET_GPR_U32(ctx, 31, 0x770828u);
    ctx->pc = 0x770824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770820u;
    // 0x770824: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770598u, 0x770820u, 0x770828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770828u;
label_770828:
    // 0x770828: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x770828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x77082c: 0xc1dc1b4  jal         func_7706D0
    ctx->pc = 0x77082Cu;
    SET_GPR_U32(ctx, 31, 0x770834u);
    ctx->pc = 0x770830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77082Cu;
    // 0x770830: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706D0u, 0x77082Cu, 0x770834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770834u;
label_770834:
    // 0x770834: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x770834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770838: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x770838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77083c: 0xc1dc1b4  jal         func_7706D0
    ctx->pc = 0x77083Cu;
    SET_GPR_U32(ctx, 31, 0x770844u);
    ctx->pc = 0x770840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77083Cu;
    // 0x770840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706D0u, 0x77083Cu, 0x770844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770844u;
label_770844:
    // 0x770844: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x770844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770848: 0xc20595a  jal         func_816568
    ctx->pc = 0x770848u;
    SET_GPR_U32(ctx, 31, 0x770850u);
    ctx->pc = 0x77084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770848u;
    // 0x77084c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816568u, 0x770848u, 0x770850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770850u;
label_770850:
    // 0x770850: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x770850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x770854: 0xc1dc1b4  jal         func_7706D0
    ctx->pc = 0x770854u;
    SET_GPR_U32(ctx, 31, 0x77085Cu);
    ctx->pc = 0x770858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770854u;
    // 0x770858: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706D0u, 0x770854u, 0x77085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77085Cu;
label_77085c:
    // 0x77085c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x77085cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770860: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x770860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x770864: 0xc1dc1b4  jal         func_7706D0
    ctx->pc = 0x770864u;
    SET_GPR_U32(ctx, 31, 0x77086Cu);
    ctx->pc = 0x770868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770864u;
    // 0x770868: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7706D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7706D0u, 0x770864u, 0x77086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77086Cu;
label_77086c:
    // 0x77086c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77086cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770870: 0xc20595a  jal         func_816568
    ctx->pc = 0x770870u;
    SET_GPR_U32(ctx, 31, 0x770878u);
    ctx->pc = 0x770874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770870u;
    // 0x770874: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816568u, 0x770870u, 0x770878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770878u;
label_770878:
    // 0x770878: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x770878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77087c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77087cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x770880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770884: 0x3e00008  jr          $ra
    ctx->pc = 0x770884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770884u;
        // 0x770888: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77088Cu;
    // 0x77088c: 0x0  nop
    ctx->pc = 0x77088cu;
    // NOP
}
