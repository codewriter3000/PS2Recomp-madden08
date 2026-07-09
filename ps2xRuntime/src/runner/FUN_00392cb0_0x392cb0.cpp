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

// Function: FUN_00392cb0
// Address: 0x392cb0 - 0x392d38
void FUN_00392cb0_0x392cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392cb0_0x392cb0");
#endif

    switch (ctx->pc) {
        case 0x392cb0u: goto label_392cb0;
        case 0x392cb4u: goto label_392cb4;
        case 0x392cb8u: goto label_392cb8;
        case 0x392cbcu: goto label_392cbc;
        case 0x392cc0u: goto label_392cc0;
        case 0x392cc4u: goto label_392cc4;
        case 0x392cc8u: goto label_392cc8;
        case 0x392cccu: goto label_392ccc;
        case 0x392cd0u: goto label_392cd0;
        case 0x392cd4u: goto label_392cd4;
        case 0x392cd8u: goto label_392cd8;
        case 0x392cdcu: goto label_392cdc;
        case 0x392ce0u: goto label_392ce0;
        case 0x392ce4u: goto label_392ce4;
        case 0x392ce8u: goto label_392ce8;
        case 0x392cecu: goto label_392cec;
        case 0x392cf0u: goto label_392cf0;
        case 0x392cf4u: goto label_392cf4;
        case 0x392cf8u: goto label_392cf8;
        case 0x392cfcu: goto label_392cfc;
        case 0x392d00u: goto label_392d00;
        case 0x392d04u: goto label_392d04;
        case 0x392d08u: goto label_392d08;
        case 0x392d0cu: goto label_392d0c;
        case 0x392d10u: goto label_392d10;
        case 0x392d14u: goto label_392d14;
        case 0x392d18u: goto label_392d18;
        case 0x392d1cu: goto label_392d1c;
        case 0x392d20u: goto label_392d20;
        case 0x392d24u: goto label_392d24;
        case 0x392d28u: goto label_392d28;
        case 0x392d2cu: goto label_392d2c;
        case 0x392d30u: goto label_392d30;
        case 0x392d34u: goto label_392d34;
        default: break;
    }

    ctx->pc = 0x392cb0u;

label_392cb0:
    // 0x392cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x392cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_392cb4:
    // 0x392cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x392cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_392cb8:
    // 0x392cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x392cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_392cbc:
    // 0x392cbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x392cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_392cc0:
    // 0x392cc0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x392cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_392cc4:
    // 0x392cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392cc8:
    // 0x392cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x392cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_392ccc:
    // 0x392ccc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x392cccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_392cd0:
    // 0x392cd0: 0xc0e4764  jal         func_391D90
label_392cd4:
    if (ctx->pc == 0x392CD4u) {
        ctx->pc = 0x392CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392CD0u;
        // 0x392cd4: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392CD8u;
        goto label_392cd8;
    }
    ctx->pc = 0x392CD0u;
    SET_GPR_U32(ctx, 31, 0x392CD8u);
    ctx->pc = 0x392CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392CD0u;
    // 0x392cd4: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392CD0u, 0x392CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392CD8u;
label_392cd8:
    // 0x392cd8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392cd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392cdc:
    // 0x392cdc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392ce0:
    // 0x392ce0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392ce0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392ce4:
    // 0x392ce4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_392ce8:
    if (ctx->pc == 0x392CE8u) {
        ctx->pc = 0x392CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392CE4u;
        // 0x392ce8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392CECu;
        goto label_392cec;
    }
    ctx->pc = 0x392CE4u;
    {
        const bool branch_taken_0x392ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392CE4u;
        // 0x392ce8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392ce4) {
            ctx->pc = 0x392D24u;
            goto label_392d24;
        }
    }
    ctx->pc = 0x392CECu;
label_392cec:
    // 0x392cec: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392cf0:
    // 0x392cf0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392cf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392cf4:
    // 0x392cf4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x392cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_392cf8:
    // 0x392cf8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392cfc:
    // 0x392cfc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392d00:
    // 0x392d00: 0x14650009  bne         $v1, $a1, . + 4 + (0x9 << 2)
label_392d04:
    if (ctx->pc == 0x392D04u) {
        ctx->pc = 0x392D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D00u;
        // 0x392d04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392D08u;
        goto label_392d08;
    }
    ctx->pc = 0x392D00u;
    {
        const bool branch_taken_0x392d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x392D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D00u;
        // 0x392d04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392d00) {
            ctx->pc = 0x392D28u;
            goto label_392d28;
        }
    }
    ctx->pc = 0x392D08u;
label_392d08:
    // 0x392d08: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x392d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_392d0c:
    // 0x392d0c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x392d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392d10:
    // 0x392d10: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x392d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_392d14:
    // 0x392d14: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x392d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_392d18:
    // 0x392d18: 0x40f809  jalr        $v0
label_392d1c:
    if (ctx->pc == 0x392D1Cu) {
        ctx->pc = 0x392D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D18u;
        // 0x392d1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392D20u;
        goto label_392d20;
    }
    ctx->pc = 0x392D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392D20u);
        ctx->pc = 0x392D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D18u;
        // 0x392d1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392D18u, 0x392D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392D20u;
label_392d20:
    // 0x392d20: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x392d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_392d24:
    // 0x392d24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x392d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392d28:
    // 0x392d28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x392d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392d2c:
    // 0x392d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392d30:
    // 0x392d30: 0x3e00008  jr          $ra
label_392d34:
    if (ctx->pc == 0x392D34u) {
        ctx->pc = 0x392D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D30u;
        // 0x392d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392D38u;
        goto label_fallthrough_0x392d30;
    }
    ctx->pc = 0x392D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D30u;
        // 0x392d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x392d30:
    ctx->pc = 0x392D38u;
}
