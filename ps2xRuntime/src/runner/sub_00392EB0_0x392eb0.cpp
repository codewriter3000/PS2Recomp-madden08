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

// Function: sub_00392EB0
// Address: 0x392eb0 - 0x392f20
void sub_00392EB0_0x392eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392EB0_0x392eb0");
#endif

    switch (ctx->pc) {
        case 0x392eb0u: goto label_392eb0;
        case 0x392eb4u: goto label_392eb4;
        case 0x392eb8u: goto label_392eb8;
        case 0x392ebcu: goto label_392ebc;
        case 0x392ec0u: goto label_392ec0;
        case 0x392ec4u: goto label_392ec4;
        case 0x392ec8u: goto label_392ec8;
        case 0x392eccu: goto label_392ecc;
        case 0x392ed0u: goto label_392ed0;
        case 0x392ed4u: goto label_392ed4;
        case 0x392ed8u: goto label_392ed8;
        case 0x392edcu: goto label_392edc;
        case 0x392ee0u: goto label_392ee0;
        case 0x392ee4u: goto label_392ee4;
        case 0x392ee8u: goto label_392ee8;
        case 0x392eecu: goto label_392eec;
        case 0x392ef0u: goto label_392ef0;
        case 0x392ef4u: goto label_392ef4;
        case 0x392ef8u: goto label_392ef8;
        case 0x392efcu: goto label_392efc;
        case 0x392f00u: goto label_392f00;
        case 0x392f04u: goto label_392f04;
        case 0x392f08u: goto label_392f08;
        case 0x392f0cu: goto label_392f0c;
        case 0x392f10u: goto label_392f10;
        case 0x392f14u: goto label_392f14;
        case 0x392f18u: goto label_392f18;
        case 0x392f1cu: goto label_392f1c;
        default: break;
    }

    ctx->pc = 0x392eb0u;

label_392eb0:
    // 0x392eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x392eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_392eb4:
    // 0x392eb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x392eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_392eb8:
    // 0x392eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392ebc:
    // 0x392ebc: 0xc0e4764  jal         func_391D90
label_392ec0:
    if (ctx->pc == 0x392EC0u) {
        ctx->pc = 0x392EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392EBCu;
        // 0x392ec0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392EC4u;
        goto label_392ec4;
    }
    ctx->pc = 0x392EBCu;
    SET_GPR_U32(ctx, 31, 0x392EC4u);
    ctx->pc = 0x392EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392EBCu;
    // 0x392ec0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392EBCu, 0x392EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392EC4u;
label_392ec4:
    // 0x392ec4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392ec4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392ec8:
    // 0x392ec8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392ecc:
    // 0x392ecc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392ed0:
    // 0x392ed0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_392ed4:
    if (ctx->pc == 0x392ED4u) {
        ctx->pc = 0x392ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392ED0u;
        // 0x392ed4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392ED8u;
        goto label_392ed8;
    }
    ctx->pc = 0x392ED0u;
    {
        const bool branch_taken_0x392ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392ED0u;
        // 0x392ed4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392ed0) {
            ctx->pc = 0x392F0Cu;
            goto label_392f0c;
        }
    }
    ctx->pc = 0x392ED8u;
label_392ed8:
    // 0x392ed8: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392edc:
    // 0x392edc: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392ee0:
    // 0x392ee0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x392ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_392ee4:
    // 0x392ee4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392ee8:
    // 0x392ee8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392eec:
    // 0x392eec: 0x14650008  bne         $v1, $a1, . + 4 + (0x8 << 2)
label_392ef0:
    if (ctx->pc == 0x392EF0u) {
        ctx->pc = 0x392EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392EECu;
        // 0x392ef0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392EF4u;
        goto label_392ef4;
    }
    ctx->pc = 0x392EECu;
    {
        const bool branch_taken_0x392eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x392EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392EECu;
        // 0x392ef0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392eec) {
            ctx->pc = 0x392F10u;
            goto label_392f10;
        }
    }
    ctx->pc = 0x392EF4u;
label_392ef4:
    // 0x392ef4: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x392ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_392ef8:
    // 0x392ef8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x392ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392efc:
    // 0x392efc: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x392efcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_392f00:
    // 0x392f00: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x392f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_392f04:
    // 0x392f04: 0x60f809  jalr        $v1
label_392f08:
    if (ctx->pc == 0x392F08u) {
        ctx->pc = 0x392F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F04u;
        // 0x392f08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392F0Cu;
        goto label_392f0c;
    }
    ctx->pc = 0x392F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x392F0Cu);
        ctx->pc = 0x392F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F04u;
        // 0x392f08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392F04u, 0x392F0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392F0Cu;
label_392f0c:
    // 0x392f0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x392f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392f10:
    // 0x392f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392f14:
    // 0x392f14: 0x3e00008  jr          $ra
label_392f18:
    if (ctx->pc == 0x392F18u) {
        ctx->pc = 0x392F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F14u;
        // 0x392f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392F1Cu;
        goto label_392f1c;
    }
    ctx->pc = 0x392F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F14u;
        // 0x392f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392F1Cu;
label_392f1c:
    // 0x392f1c: 0x0  nop
    ctx->pc = 0x392f1cu;
    // NOP
}
