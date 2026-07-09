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

// Function: FUN_003cfec8
// Address: 0x3cfec8 - 0x3cff30
void FUN_003cfec8_0x3cfec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cfec8_0x3cfec8");
#endif

    switch (ctx->pc) {
        case 0x3cfec8u: goto label_3cfec8;
        case 0x3cfeccu: goto label_3cfecc;
        case 0x3cfed0u: goto label_3cfed0;
        case 0x3cfed4u: goto label_3cfed4;
        case 0x3cfed8u: goto label_3cfed8;
        case 0x3cfedcu: goto label_3cfedc;
        case 0x3cfee0u: goto label_3cfee0;
        case 0x3cfee4u: goto label_3cfee4;
        case 0x3cfee8u: goto label_3cfee8;
        case 0x3cfeecu: goto label_3cfeec;
        case 0x3cfef0u: goto label_3cfef0;
        case 0x3cfef4u: goto label_3cfef4;
        case 0x3cfef8u: goto label_3cfef8;
        case 0x3cfefcu: goto label_3cfefc;
        case 0x3cff00u: goto label_3cff00;
        case 0x3cff04u: goto label_3cff04;
        case 0x3cff08u: goto label_3cff08;
        case 0x3cff0cu: goto label_3cff0c;
        case 0x3cff10u: goto label_3cff10;
        case 0x3cff14u: goto label_3cff14;
        case 0x3cff18u: goto label_3cff18;
        case 0x3cff1cu: goto label_3cff1c;
        case 0x3cff20u: goto label_3cff20;
        case 0x3cff24u: goto label_3cff24;
        case 0x3cff28u: goto label_3cff28;
        case 0x3cff2cu: goto label_3cff2c;
        default: break;
    }

    ctx->pc = 0x3cfec8u;

label_3cfec8:
    // 0x3cfec8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cfec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cfecc:
    // 0x3cfecc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cfeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cfed0:
    // 0x3cfed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cfed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cfed4:
    // 0x3cfed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cfed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfed8:
    // 0x3cfed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfedc:
    // 0x3cfedc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cfedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cfee0:
    // 0x3cfee0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cfee4:
    if (ctx->pc == 0x3CFEE4u) {
        ctx->pc = 0x3CFEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFEE0u;
        // 0x3cfee4: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFEE8u;
        goto label_3cfee8;
    }
    ctx->pc = 0x3CFEE0u;
    {
        const bool branch_taken_0x3cfee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFEE0u;
        // 0x3cfee4: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfee0) {
            ctx->pc = 0x3CFF08u;
            goto label_3cff08;
        }
    }
    ctx->pc = 0x3CFEE8u;
label_3cfee8:
    // 0x3cfee8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cfee8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cfeec:
    // 0x3cfeec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cfeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfef0:
    // 0x3cfef0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cfef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfef4:
    // 0x3cfef4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfef8:
    // 0x3cfef8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfefc:
    // 0x3cfefc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cff00:
    // 0x3cff00: 0x60f809  jalr        $v1
label_3cff04:
    if (ctx->pc == 0x3CFF04u) {
        ctx->pc = 0x3CFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF00u;
        // 0x3cff04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF08u;
        goto label_3cff08;
    }
    ctx->pc = 0x3CFF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFF08u);
        ctx->pc = 0x3CFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF00u;
        // 0x3cff04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFF00u, 0x3CFF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFF08u;
label_3cff08:
    // 0x3cff08: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cff0c:
    if (ctx->pc == 0x3CFF0Cu) {
        ctx->pc = 0x3CFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF08u;
        // 0x3cff0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF10u;
        goto label_3cff10;
    }
    ctx->pc = 0x3CFF08u;
    {
        const bool branch_taken_0x3cff08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF08u;
        // 0x3cff0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cff08) {
            ctx->pc = 0x3CFF1Cu;
            goto label_3cff1c;
        }
    }
    ctx->pc = 0x3CFF10u;
label_3cff10:
    // 0x3cff10: 0xc115d3c  jal         func_4574F0
label_3cff14:
    if (ctx->pc == 0x3CFF14u) {
        ctx->pc = 0x3CFF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF10u;
        // 0x3cff14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF18u;
        goto label_3cff18;
    }
    ctx->pc = 0x3CFF10u;
    SET_GPR_U32(ctx, 31, 0x3CFF18u);
    ctx->pc = 0x3CFF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFF10u;
    // 0x3cff14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFF10u, 0x3CFF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFF18u;
label_3cff18:
    // 0x3cff18: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cff18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cff1c:
    // 0x3cff1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cff1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cff20:
    // 0x3cff20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cff20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cff24:
    // 0x3cff24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cff24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cff28:
    // 0x3cff28: 0x3e00008  jr          $ra
label_3cff2c:
    if (ctx->pc == 0x3CFF2Cu) {
        ctx->pc = 0x3CFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF28u;
        // 0x3cff2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFF30u;
        goto label_fallthrough_0x3cff28;
    }
    ctx->pc = 0x3CFF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFF28u;
        // 0x3cff2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cff28:
    ctx->pc = 0x3CFF30u;
}
