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

// Function: FUN_003cb028
// Address: 0x3cb028 - 0x3cb098
void FUN_003cb028_0x3cb028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cb028_0x3cb028");
#endif

    switch (ctx->pc) {
        case 0x3cb054u: goto label_3cb054;
        case 0x3cb064u: goto label_3cb064;
        case 0x3cb078u: goto label_3cb078;
        default: break;
    }

    ctx->pc = 0x3cb028u;

    // 0x3cb028: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3cb02c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3cb02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
    // 0x3cb030: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3cb034: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3cb038: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cb038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cb040: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb040u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3cb048: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3cb048u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3cb04c: 0xc0f32a8  jal         func_3CCAA0
    ctx->pc = 0x3CB04Cu;
    SET_GPR_U32(ctx, 31, 0x3CB054u);
    ctx->pc = 0x3CB050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB04Cu;
    // 0x3cb050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA0u, 0x3CB04Cu, 0x3CB054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB054u;
label_3cb054:
    // 0x3cb054: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3CB054u;
    {
        const bool branch_taken_0x3cb054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB054u;
        // 0x3cb058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb054) {
            ctx->pc = 0x3CB07Cu;
            goto label_3cb07c;
        }
    }
    ctx->pc = 0x3CB05Cu;
    // 0x3cb05c: 0xc0f32c4  jal         func_3CCB10
    ctx->pc = 0x3CB05Cu;
    SET_GPR_U32(ctx, 31, 0x3CB064u);
    ctx->pc = 0x3CB060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB05Cu;
    // 0x3cb060: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCB10u, 0x3CB05Cu, 0x3CB064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB064u;
label_3cb064:
    // 0x3cb064: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3CB064u;
    {
        const bool branch_taken_0x3cb064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB064u;
        // 0x3cb068: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb064) {
            ctx->pc = 0x3CB080u;
            goto label_3cb080;
        }
    }
    ctx->pc = 0x3CB06Cu;
    // 0x3cb06c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cb06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cb070: 0xc0f32f2  jal         func_3CCBC8
    ctx->pc = 0x3CB070u;
    SET_GPR_U32(ctx, 31, 0x3CB078u);
    ctx->pc = 0x3CB074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CB070u;
    // 0x3cb074: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCBC8u, 0x3CB070u, 0x3CB078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CB078u;
label_3cb078:
    // 0x3cb078: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x3cb078u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3cb07c:
    // 0x3cb07c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb07cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb080:
    // 0x3cb080: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3cb084: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cb088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cb08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cb090: 0x3e00008  jr          $ra
    ctx->pc = 0x3CB090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB090u;
        // 0x3cb094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CB098u;
}
