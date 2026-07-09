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

// Function: FUN_00464fa8
// Address: 0x464fa8 - 0x465028
void FUN_00464fa8_0x464fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464fa8_0x464fa8");
#endif

    switch (ctx->pc) {
        case 0x464fa8u: goto label_464fa8;
        case 0x464facu: goto label_464fac;
        case 0x464fb0u: goto label_464fb0;
        case 0x464fb4u: goto label_464fb4;
        case 0x464fb8u: goto label_464fb8;
        case 0x464fbcu: goto label_464fbc;
        case 0x464fc0u: goto label_464fc0;
        case 0x464fc4u: goto label_464fc4;
        case 0x464fc8u: goto label_464fc8;
        case 0x464fccu: goto label_464fcc;
        case 0x464fd0u: goto label_464fd0;
        case 0x464fd4u: goto label_464fd4;
        case 0x464fd8u: goto label_464fd8;
        case 0x464fdcu: goto label_464fdc;
        case 0x464fe0u: goto label_464fe0;
        case 0x464fe4u: goto label_464fe4;
        case 0x464fe8u: goto label_464fe8;
        case 0x464fecu: goto label_464fec;
        case 0x464ff0u: goto label_464ff0;
        case 0x464ff4u: goto label_464ff4;
        case 0x464ff8u: goto label_464ff8;
        case 0x464ffcu: goto label_464ffc;
        case 0x465000u: goto label_465000;
        case 0x465004u: goto label_465004;
        case 0x465008u: goto label_465008;
        case 0x46500cu: goto label_46500c;
        case 0x465010u: goto label_465010;
        case 0x465014u: goto label_465014;
        case 0x465018u: goto label_465018;
        case 0x46501cu: goto label_46501c;
        case 0x465020u: goto label_465020;
        case 0x465024u: goto label_465024;
        default: break;
    }

    ctx->pc = 0x464fa8u;

label_464fa8:
    // 0x464fa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x464fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_464fac:
    // 0x464fac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x464facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_464fb0:
    // 0x464fb0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x464fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_464fb4:
    // 0x464fb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x464fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_464fb8:
    // 0x464fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464fbc:
    // 0x464fbc: 0xc115ad6  jal         func_456B58
label_464fc0:
    if (ctx->pc == 0x464FC0u) {
        ctx->pc = 0x464FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FBCu;
        // 0x464fc0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464FC4u;
        goto label_464fc4;
    }
    ctx->pc = 0x464FBCu;
    SET_GPR_U32(ctx, 31, 0x464FC4u);
    ctx->pc = 0x464FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464FBCu;
    // 0x464fc0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x464FBCu, 0x464FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464FC4u;
label_464fc4:
    // 0x464fc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x464fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_464fc8:
    // 0x464fc8: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x464fc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_464fcc:
    // 0x464fcc: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x464fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_464fd0:
    // 0x464fd0: 0xa0f809  jalr        $a1
label_464fd4:
    if (ctx->pc == 0x464FD4u) {
        ctx->pc = 0x464FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FD0u;
        // 0x464fd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464FD8u;
        goto label_464fd8;
    }
    ctx->pc = 0x464FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x464FD8u);
        ctx->pc = 0x464FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FD0u;
        // 0x464fd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464FD0u, 0x464FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464FD8u;
label_464fd8:
    // 0x464fd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x464fd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464fdc:
    // 0x464fdc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x464fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_464fe0:
    // 0x464fe0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x464fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_464fe4:
    // 0x464fe4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x464fe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_464fe8:
    // 0x464fe8: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x464fe8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_464fec:
    // 0x464fec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x464fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_464ff0:
    // 0x464ff0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x464ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_464ff4:
    // 0x464ff4: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x464ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_464ff8:
    // 0x464ff8: 0x40f809  jalr        $v0
label_464ffc:
    if (ctx->pc == 0x464FFCu) {
        ctx->pc = 0x464FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FF8u;
        // 0x464ffc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465000u;
        goto label_465000;
    }
    ctx->pc = 0x464FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465000u);
        ctx->pc = 0x464FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464FF8u;
        // 0x464ffc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464FF8u, 0x465000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465000u;
label_465000:
    // 0x465000: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x465000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_465004:
    // 0x465004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x465004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_465008:
    // 0x465008: 0x60f809  jalr        $v1
label_46500c:
    if (ctx->pc == 0x46500Cu) {
        ctx->pc = 0x46500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465008u;
        // 0x46500c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465010u;
        goto label_465010;
    }
    ctx->pc = 0x465008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x465010u);
        ctx->pc = 0x46500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465008u;
        // 0x46500c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465008u, 0x465010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465010u;
label_465010:
    // 0x465010: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x465010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_465014:
    // 0x465014: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x465014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_465018:
    // 0x465018: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x465018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46501c:
    // 0x46501c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46501cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465020:
    // 0x465020: 0x3e00008  jr          $ra
label_465024:
    if (ctx->pc == 0x465024u) {
        ctx->pc = 0x465024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465020u;
        // 0x465024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465028u;
        goto label_fallthrough_0x465020;
    }
    ctx->pc = 0x465020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465020u;
        // 0x465024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465020:
    ctx->pc = 0x465028u;
}
