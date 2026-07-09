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

// Function: FUN_0031ba90
// Address: 0x31ba90 - 0x31badc
void FUN_0031ba90_0x31ba90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031ba90_0x31ba90");
#endif

    switch (ctx->pc) {
        case 0x31ba90u: goto label_31ba90;
        case 0x31ba94u: goto label_31ba94;
        case 0x31ba98u: goto label_31ba98;
        case 0x31ba9cu: goto label_31ba9c;
        case 0x31baa0u: goto label_31baa0;
        case 0x31baa4u: goto label_31baa4;
        case 0x31baa8u: goto label_31baa8;
        case 0x31baacu: goto label_31baac;
        case 0x31bab0u: goto label_31bab0;
        case 0x31bab4u: goto label_31bab4;
        case 0x31bab8u: goto label_31bab8;
        case 0x31babcu: goto label_31babc;
        case 0x31bac0u: goto label_31bac0;
        case 0x31bac4u: goto label_31bac4;
        case 0x31bac8u: goto label_31bac8;
        case 0x31baccu: goto label_31bacc;
        case 0x31bad0u: goto label_31bad0;
        case 0x31bad4u: goto label_31bad4;
        case 0x31bad8u: goto label_31bad8;
        default: break;
    }

    ctx->pc = 0x31ba90u;

label_31ba90:
    // 0x31ba90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31ba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31ba94:
    // 0x31ba94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31ba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_31ba98:
    // 0x31ba98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ba98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ba9c:
    // 0x31ba9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31ba9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31baa0:
    // 0x31baa0: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x31baa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31baa4:
    // 0x31baa4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31baa8:
    if (ctx->pc == 0x31BAA8u) {
        ctx->pc = 0x31BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAA4u;
        // 0x31baa8: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BAACu;
        goto label_31baac;
    }
    ctx->pc = 0x31BAA4u;
    {
        const bool branch_taken_0x31baa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31baa4) {
            ctx->pc = 0x31BAA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BAA4u;
            // 0x31baa8: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BAC4u;
            goto label_31bac4;
        }
    }
    ctx->pc = 0x31BAACu;
label_31baac:
    // 0x31baac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31baacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31bab0:
    // 0x31bab0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31bab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31bab4:
    // 0x31bab4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31bab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31bab8:
    // 0x31bab8: 0x60f809  jalr        $v1
label_31babc:
    if (ctx->pc == 0x31BABCu) {
        ctx->pc = 0x31BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAB8u;
        // 0x31babc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BAC0u;
        goto label_31bac0;
    }
    ctx->pc = 0x31BAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BAC0u);
        ctx->pc = 0x31BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAB8u;
        // 0x31babc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BAB8u, 0x31BAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BAC0u;
label_31bac0:
    // 0x31bac0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x31bac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_31bac4:
    // 0x31bac4: 0xc0c6980  jal         func_31A600
label_31bac8:
    if (ctx->pc == 0x31BAC8u) {
        ctx->pc = 0x31BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAC4u;
        // 0x31bac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BACCu;
        goto label_31bacc;
    }
    ctx->pc = 0x31BAC4u;
    SET_GPR_U32(ctx, 31, 0x31BACCu);
    ctx->pc = 0x31BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BAC4u;
    // 0x31bac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A600u, 0x31BAC4u, 0x31BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BACCu;
label_31bacc:
    // 0x31bacc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31baccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31bad0:
    // 0x31bad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31bad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31bad4:
    // 0x31bad4: 0x3e00008  jr          $ra
label_31bad8:
    if (ctx->pc == 0x31BAD8u) {
        ctx->pc = 0x31BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAD4u;
        // 0x31bad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BADCu;
        goto label_fallthrough_0x31bad4;
    }
    ctx->pc = 0x31BAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BAD4u;
        // 0x31bad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31bad4:
    ctx->pc = 0x31BADCu;
}
