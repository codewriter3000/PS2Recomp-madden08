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

// Function: FUN_003bde90
// Address: 0x3bde90 - 0x3bdf10
void FUN_003bde90_0x3bde90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bde90_0x3bde90");
#endif

    switch (ctx->pc) {
        case 0x3bde90u: goto label_3bde90;
        case 0x3bde94u: goto label_3bde94;
        case 0x3bde98u: goto label_3bde98;
        case 0x3bde9cu: goto label_3bde9c;
        case 0x3bdea0u: goto label_3bdea0;
        case 0x3bdea4u: goto label_3bdea4;
        case 0x3bdea8u: goto label_3bdea8;
        case 0x3bdeacu: goto label_3bdeac;
        case 0x3bdeb0u: goto label_3bdeb0;
        case 0x3bdeb4u: goto label_3bdeb4;
        case 0x3bdeb8u: goto label_3bdeb8;
        case 0x3bdebcu: goto label_3bdebc;
        case 0x3bdec0u: goto label_3bdec0;
        case 0x3bdec4u: goto label_3bdec4;
        case 0x3bdec8u: goto label_3bdec8;
        case 0x3bdeccu: goto label_3bdecc;
        case 0x3bded0u: goto label_3bded0;
        case 0x3bded4u: goto label_3bded4;
        case 0x3bded8u: goto label_3bded8;
        case 0x3bdedcu: goto label_3bdedc;
        case 0x3bdee0u: goto label_3bdee0;
        case 0x3bdee4u: goto label_3bdee4;
        case 0x3bdee8u: goto label_3bdee8;
        case 0x3bdeecu: goto label_3bdeec;
        case 0x3bdef0u: goto label_3bdef0;
        case 0x3bdef4u: goto label_3bdef4;
        case 0x3bdef8u: goto label_3bdef8;
        case 0x3bdefcu: goto label_3bdefc;
        case 0x3bdf00u: goto label_3bdf00;
        case 0x3bdf04u: goto label_3bdf04;
        case 0x3bdf08u: goto label_3bdf08;
        case 0x3bdf0cu: goto label_3bdf0c;
        default: break;
    }

    ctx->pc = 0x3bde90u;

label_3bde90:
    // 0x3bde90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bde90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bde94:
    // 0x3bde94: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bde94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3bde98:
    // 0x3bde98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bde98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bde9c:
    // 0x3bde9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bde9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bdea0:
    // 0x3bdea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bdea4:
    // 0x3bdea4: 0xc115ad6  jal         func_456B58
label_3bdea8:
    if (ctx->pc == 0x3BDEA8u) {
        ctx->pc = 0x3BDEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEA4u;
        // 0x3bdea8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDEACu;
        goto label_3bdeac;
    }
    ctx->pc = 0x3BDEA4u;
    SET_GPR_U32(ctx, 31, 0x3BDEACu);
    ctx->pc = 0x3BDEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDEA4u;
    // 0x3bdea8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3BDEA4u, 0x3BDEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDEACu;
label_3bdeac:
    // 0x3bdeac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bdeacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bdeb0:
    // 0x3bdeb0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3bdeb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3bdeb4:
    // 0x3bdeb4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3bdeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3bdeb8:
    // 0x3bdeb8: 0xa0f809  jalr        $a1
label_3bdebc:
    if (ctx->pc == 0x3BDEBCu) {
        ctx->pc = 0x3BDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEB8u;
        // 0x3bdebc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDEC0u;
        goto label_3bdec0;
    }
    ctx->pc = 0x3BDEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BDEC0u);
        ctx->pc = 0x3BDEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEB8u;
        // 0x3bdebc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDEB8u, 0x3BDEC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDEC0u;
label_3bdec0:
    // 0x3bdec0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bdec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdec4:
    // 0x3bdec4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bdec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bdec8:
    // 0x3bdec8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3bdec8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bdecc:
    // 0x3bdecc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bdeccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bded0:
    // 0x3bded0: 0x86050078  lh          $a1, 0x78($s0)
    ctx->pc = 0x3bded0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_3bded4:
    // 0x3bded4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3bded4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bded8:
    // 0x3bded8: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x3bded8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_3bdedc:
    // 0x3bdedc: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x3bdedcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3bdee0:
    // 0x3bdee0: 0x40f809  jalr        $v0
label_3bdee4:
    if (ctx->pc == 0x3BDEE4u) {
        ctx->pc = 0x3BDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEE0u;
        // 0x3bdee4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDEE8u;
        goto label_3bdee8;
    }
    ctx->pc = 0x3BDEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BDEE8u);
        ctx->pc = 0x3BDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEE0u;
        // 0x3bdee4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDEE0u, 0x3BDEE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDEE8u;
label_3bdee8:
    // 0x3bdee8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdeec:
    // 0x3bdeec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bdeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bdef0:
    // 0x3bdef0: 0x60f809  jalr        $v1
label_3bdef4:
    if (ctx->pc == 0x3BDEF4u) {
        ctx->pc = 0x3BDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEF0u;
        // 0x3bdef4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDEF8u;
        goto label_3bdef8;
    }
    ctx->pc = 0x3BDEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BDEF8u);
        ctx->pc = 0x3BDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDEF0u;
        // 0x3bdef4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDEF0u, 0x3BDEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDEF8u;
label_3bdef8:
    // 0x3bdef8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bdef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bdefc:
    // 0x3bdefc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bdefcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bdf00:
    // 0x3bdf00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bdf00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bdf04:
    // 0x3bdf04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bdf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdf08:
    // 0x3bdf08: 0x3e00008  jr          $ra
label_3bdf0c:
    if (ctx->pc == 0x3BDF0Cu) {
        ctx->pc = 0x3BDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF08u;
        // 0x3bdf0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF10u;
        goto label_fallthrough_0x3bdf08;
    }
    ctx->pc = 0x3BDF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF08u;
        // 0x3bdf0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bdf08:
    ctx->pc = 0x3BDF10u;
}
