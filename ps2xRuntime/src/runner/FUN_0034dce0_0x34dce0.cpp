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

// Function: FUN_0034dce0
// Address: 0x34dce0 - 0x34dd34
void FUN_0034dce0_0x34dce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034dce0_0x34dce0");
#endif

    switch (ctx->pc) {
        case 0x34dce0u: goto label_34dce0;
        case 0x34dce4u: goto label_34dce4;
        case 0x34dce8u: goto label_34dce8;
        case 0x34dcecu: goto label_34dcec;
        case 0x34dcf0u: goto label_34dcf0;
        case 0x34dcf4u: goto label_34dcf4;
        case 0x34dcf8u: goto label_34dcf8;
        case 0x34dcfcu: goto label_34dcfc;
        case 0x34dd00u: goto label_34dd00;
        case 0x34dd04u: goto label_34dd04;
        case 0x34dd08u: goto label_34dd08;
        case 0x34dd0cu: goto label_34dd0c;
        case 0x34dd10u: goto label_34dd10;
        case 0x34dd14u: goto label_34dd14;
        case 0x34dd18u: goto label_34dd18;
        case 0x34dd1cu: goto label_34dd1c;
        case 0x34dd20u: goto label_34dd20;
        case 0x34dd24u: goto label_34dd24;
        case 0x34dd28u: goto label_34dd28;
        case 0x34dd2cu: goto label_34dd2c;
        case 0x34dd30u: goto label_34dd30;
        default: break;
    }

    ctx->pc = 0x34dce0u;

label_34dce0:
    // 0x34dce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34dce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34dce4:
    // 0x34dce4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34dce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34dce8:
    // 0x34dce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34dce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34dcec:
    // 0x34dcec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34dcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34dcf0:
    // 0x34dcf0: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x34dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_34dcf4:
    // 0x34dcf4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_34dcf8:
    if (ctx->pc == 0x34DCF8u) {
        ctx->pc = 0x34DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCF4u;
        // 0x34dcf8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCFCu;
        goto label_34dcfc;
    }
    ctx->pc = 0x34DCF4u;
    {
        const bool branch_taken_0x34dcf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34dcf4) {
            ctx->pc = 0x34DCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DCF4u;
            // 0x34dcf8: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DD18u;
            goto label_34dd18;
        }
    }
    ctx->pc = 0x34DCFCu;
label_34dcfc:
    // 0x34dcfc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x34dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_34dd00:
    // 0x34dd00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34dd00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34dd04:
    // 0x34dd04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34dd08:
    // 0x34dd08: 0x60f809  jalr        $v1
label_34dd0c:
    if (ctx->pc == 0x34DD0Cu) {
        ctx->pc = 0x34DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD08u;
        // 0x34dd0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD10u;
        goto label_34dd10;
    }
    ctx->pc = 0x34DD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34DD10u);
        ctx->pc = 0x34DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD08u;
        // 0x34dd0c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DD08u, 0x34DD10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DD10u;
label_34dd10:
    // 0x34dd10: 0x10000004  b           . + 4 + (0x4 << 2)
label_34dd14:
    if (ctx->pc == 0x34DD14u) {
        ctx->pc = 0x34DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD10u;
        // 0x34dd14: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD18u;
        goto label_34dd18;
    }
    ctx->pc = 0x34DD10u;
    {
        const bool branch_taken_0x34dd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD10u;
        // 0x34dd14: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dd10) {
            ctx->pc = 0x34DD24u;
            goto label_34dd24;
        }
    }
    ctx->pc = 0x34DD18u;
label_34dd18:
    // 0x34dd18: 0xc115d5a  jal         func_457568
label_34dd1c:
    if (ctx->pc == 0x34DD1Cu) {
        ctx->pc = 0x34DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD18u;
        // 0x34dd1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD20u;
        goto label_34dd20;
    }
    ctx->pc = 0x34DD18u;
    SET_GPR_U32(ctx, 31, 0x34DD20u);
    ctx->pc = 0x34DD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DD18u;
    // 0x34dd1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34DD18u, 0x34DD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DD20u;
label_34dd20:
    // 0x34dd20: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x34dd20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_34dd24:
    // 0x34dd24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34dd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34dd28:
    // 0x34dd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34dd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34dd2c:
    // 0x34dd2c: 0x3e00008  jr          $ra
label_34dd30:
    if (ctx->pc == 0x34DD30u) {
        ctx->pc = 0x34DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD2Cu;
        // 0x34dd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD34u;
        goto label_fallthrough_0x34dd2c;
    }
    ctx->pc = 0x34DD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD2Cu;
        // 0x34dd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34dd2c:
    ctx->pc = 0x34DD34u;
}
