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

// Function: FUN_0058ae80
// Address: 0x58ae80 - 0x58af18
void FUN_0058ae80_0x58ae80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058ae80_0x58ae80");
#endif

    switch (ctx->pc) {
        case 0x58aea0u: goto label_58aea0;
        case 0x58aed4u: goto label_58aed4;
        case 0x58af00u: goto label_58af00;
        default: break;
    }

    ctx->pc = 0x58ae80u;

    // 0x58ae80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x58ae80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58ae84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x58ae84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58ae88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58ae88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58ae8c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x58ae8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ae90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x58ae90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58ae94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ae94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ae98: 0xc1624b8  jal         func_5892E0
    ctx->pc = 0x58AE98u;
    SET_GPR_U32(ctx, 31, 0x58AEA0u);
    ctx->pc = 0x58AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AE98u;
    // 0x58ae9c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5892E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5892E0u, 0x58AE98u, 0x58AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AEA0u;
label_58aea0:
    // 0x58aea0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x58aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x58aea4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x58aea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x58aea8: 0x2451d9f0  addiu       $s1, $v0, -0x2610
    ctx->pc = 0x58aea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957552));
    // 0x58aeac: 0x246543a8  addiu       $a1, $v1, 0x43A8
    ctx->pc = 0x58aeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 17320));
    // 0x58aeb0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x58aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x58aeb4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x58aeb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58aeb8: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x58AEB8u;
    {
        const bool branch_taken_0x58aeb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AEB8u;
        // 0x58aebc: 0x24468960  addiu       $a2, $v0, -0x76A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58aeb8) {
            ctx->pc = 0x58AEC4u;
            goto label_58aec4;
        }
    }
    ctx->pc = 0x58AEC0u;
    // 0x58aec0: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x58aec0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_58aec4:
    // 0x58aec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58aec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58aec8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58aec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58aecc: 0xc204754  jal         func_811D50
    ctx->pc = 0x58AECCu;
    SET_GPR_U32(ctx, 31, 0x58AED4u);
    ctx->pc = 0x58AED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AECCu;
    // 0x58aed0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x58AECCu, 0x58AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AED4u;
label_58aed4:
    // 0x58aed4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x58aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x58aed8: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x58aed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x58aedc: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x58aedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x58aee0: 0x24454380  addiu       $a1, $v0, 0x4380
    ctx->pc = 0x58aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 17280));
    // 0x58aee4: 0x24668970  addiu       $a2, $v1, -0x7690
    ctx->pc = 0x58aee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936944));
    // 0x58aee8: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x58AEE8u;
    {
        const bool branch_taken_0x58aee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AEE8u;
        // 0x58aeec: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58aee8) {
            ctx->pc = 0x58AEF4u;
            goto label_58aef4;
        }
    }
    ctx->pc = 0x58AEF0u;
    // 0x58aef0: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x58aef0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_58aef4:
    // 0x58aef4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x58aef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58aef8: 0xc204754  jal         func_811D50
    ctx->pc = 0x58AEF8u;
    SET_GPR_U32(ctx, 31, 0x58AF00u);
    ctx->pc = 0x58AEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AEF8u;
    // 0x58aefc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x58AEF8u, 0x58AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AF00u;
label_58af00:
    // 0x58af00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58af00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58af04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58af04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58af08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58af08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58af0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58af0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58af10: 0x3e00008  jr          $ra
    ctx->pc = 0x58AF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AF10u;
        // 0x58af14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AF18u;
}
