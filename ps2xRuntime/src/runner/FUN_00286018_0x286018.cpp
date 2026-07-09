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

// Function: FUN_00286018
// Address: 0x286018 - 0x2860a0
void FUN_00286018_0x286018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00286018_0x286018");
#endif

    switch (ctx->pc) {
        case 0x286040u: goto label_286040;
        case 0x28604cu: goto label_28604c;
        case 0x286058u: goto label_286058;
        case 0x286060u: goto label_286060;
        case 0x28607cu: goto label_28607c;
        default: break;
    }

    ctx->pc = 0x286018u;

    // 0x286018: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x286018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28601c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28601cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x286020: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x286020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x286024: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x286024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x286028: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x286028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28602c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x28602cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x286030: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x286030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286038: 0xc194668  jal         func_6519A0
    ctx->pc = 0x286038u;
    SET_GPR_U32(ctx, 31, 0x286040u);
    ctx->pc = 0x28603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286038u;
    // 0x28603c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x286038u, 0x286040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286040u;
label_286040:
    // 0x286040: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x286040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x286044: 0xc19468c  jal         func_651A30
    ctx->pc = 0x286044u;
    SET_GPR_U32(ctx, 31, 0x28604Cu);
    ctx->pc = 0x286048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286044u;
    // 0x286048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651A30u, 0x286044u, 0x28604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28604Cu;
label_28604c:
    // 0x28604c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x28604cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286050: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x286050u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x286054: 0x0  nop
    ctx->pc = 0x286054u;
    // NOP
label_286058:
    // 0x286058: 0xc1946de  jal         func_651B78
    ctx->pc = 0x286058u;
    SET_GPR_U32(ctx, 31, 0x286060u);
    ctx->pc = 0x28605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286058u;
    // 0x28605c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B78u, 0x286058u, 0x286060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286060u;
label_286060:
    // 0x286060: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x286060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x286064: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x286064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x286068: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x286068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28606c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x28606cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x286070: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x286070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x286074: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x286074u;
    SET_GPR_U32(ctx, 31, 0x28607Cu);
    ctx->pc = 0x286078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286074u;
    // 0x286078: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x286074u, 0x28607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28607Cu;
label_28607c:
    // 0x28607c: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x28607cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x286080: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x286080u;
    {
        const bool branch_taken_0x286080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286080) {
            ctx->pc = 0x286084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286080u;
            // 0x286084: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x286058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_286058;
        }
    }
    ctx->pc = 0x286088u;
    // 0x286088: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x286088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28608c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x28608cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x286090: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x286090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x286094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286098: 0x3e00008  jr          $ra
    ctx->pc = 0x286098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286098u;
        // 0x28609c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2860A0u;
}
