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

// Function: FUN_0041efd8
// Address: 0x41efd8 - 0x41f0d0
void FUN_0041efd8_0x41efd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041efd8_0x41efd8");
#endif

    switch (ctx->pc) {
        case 0x41f004u: goto label_41f004;
        case 0x41f024u: goto label_41f024;
        case 0x41f02cu: goto label_41f02c;
        case 0x41f034u: goto label_41f034;
        case 0x41f03cu: goto label_41f03c;
        case 0x41f070u: goto label_41f070;
        case 0x41f078u: goto label_41f078;
        case 0x41f080u: goto label_41f080;
        case 0x41f0a4u: goto label_41f0a4;
        case 0x41f0b8u: goto label_41f0b8;
        default: break;
    }

    ctx->pc = 0x41efd8u;

    // 0x41efd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41efd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41efdc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41efdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41efe0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41efe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41efe4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x41efe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x41efe8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41efe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41efec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41efecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41eff0: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x41eff0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x41eff4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x41eff4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41eff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41eff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41effc: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x41EFFCu;
    SET_GPR_U32(ctx, 31, 0x41F004u);
    ctx->pc = 0x41F000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EFFCu;
    // 0x41f000: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x41EFFCu, 0x41F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F004u;
label_41f004:
    // 0x41f004: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x41f004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x41f008: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x41f008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x41f00c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x41f00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41f010: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x41f010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41f014: 0x3c01c2f0  lui         $at, 0xC2F0
    ctx->pc = 0x41f014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49904 << 16));
    // 0x41f018: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41f018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41f01c: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x41F01Cu;
    SET_GPR_U32(ctx, 31, 0x41F024u);
    ctx->pc = 0x41F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F01Cu;
    // 0x41f020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x41F01Cu, 0x41F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F024u;
label_41f024:
    // 0x41f024: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41F024u;
    SET_GPR_U32(ctx, 31, 0x41F02Cu);
    ctx->pc = 0x41F028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F024u;
    // 0x41f028: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41F024u, 0x41F02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F02Cu;
label_41f02c:
    // 0x41f02c: 0xc10d2e2  jal         func_434B88
    ctx->pc = 0x41F02Cu;
    SET_GPR_U32(ctx, 31, 0x41F034u);
    ctx->pc = 0x41F030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F02Cu;
    // 0x41f030: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434B88u, 0x41F02Cu, 0x41F034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F034u;
label_41f034:
    // 0x41f034: 0xc10db14  jal         func_436C50
    ctx->pc = 0x41F034u;
    SET_GPR_U32(ctx, 31, 0x41F03Cu);
    ctx->pc = 0x41F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F034u;
    // 0x41f038: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436C50u, 0x41F034u, 0x41F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F03Cu;
label_41f03c:
    // 0x41f03c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41f040: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41f040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41f044: 0x24423900  addiu       $v0, $v0, 0x3900
    ctx->pc = 0x41f044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41f048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f04c: 0xa0430030  sb          $v1, 0x30($v0)
    ctx->pc = 0x41f04cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x943930u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943930u, _value); } while (0);
    // 0x41f050: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x41f050u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94392Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94392Cu, _value); } while (0);
    // 0x41f054: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x41f054u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94391Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94391Cu, _value); } while (0);
    // 0x41f058: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x41f058u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943920u, _value); } while (0);
    // 0x41f05c: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x41f05cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943928u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943928u, _value); } while (0);
    // 0x41f060: 0xa0400031  sb          $zero, 0x31($v0)
    ctx->pc = 0x41f060u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943931u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943931u, _value); } while (0);
    // 0x41f064: 0xa0400032  sb          $zero, 0x32($v0)
    ctx->pc = 0x41f064u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943932u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943932u, _value); } while (0);
    // 0x41f068: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x41F068u;
    SET_GPR_U32(ctx, 31, 0x41F070u);
    ctx->pc = 0x41F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F068u;
    // 0x41f06c: 0xa0400033  sb          $zero, 0x33($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x41F068u, 0x41F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F070u;
label_41f070:
    // 0x41f070: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x41F070u;
    SET_GPR_U32(ctx, 31, 0x41F078u);
    ctx->pc = 0x41F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F070u;
    // 0x41f074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x41F070u, 0x41F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F078u;
label_41f078:
    // 0x41f078: 0xc14745a  jal         func_51D168
    ctx->pc = 0x41F078u;
    SET_GPR_U32(ctx, 31, 0x41F080u);
    ctx->pc = 0x41F07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F078u;
    // 0x41f07c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x41F078u, 0x41F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F080u;
label_41f080:
    // 0x41f080: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x41f080u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41f084: 0x0  nop
    ctx->pc = 0x41f084u;
    // NOP
    // 0x41f088: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x41f088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x41f08c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41f08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f090: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x41f090u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x41f094: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x41f094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x41f098: 0x46156302  mul.s       $f12, $f12, $f21
    ctx->pc = 0x41f098u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    // 0x41f09c: 0xc107866  jal         func_41E198
    ctx->pc = 0x41F09Cu;
    SET_GPR_U32(ctx, 31, 0x41F0A4u);
    ctx->pc = 0x41F0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F09Cu;
    // 0x41f0a0: 0x46146300  add.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E198u, 0x41F09Cu, 0x41F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F0A4u;
label_41f0a4:
    // 0x41f0a4: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x41f0a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x41f0a8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x41F0A8u;
    {
        const bool branch_taken_0x41f0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F0A8u;
        // 0x41f0ac: 0x3c040042  lui         $a0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f0a8) {
            ctx->pc = 0x41F078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41f078;
        }
    }
    ctx->pc = 0x41F0B0u;
    // 0x41f0b0: 0xc10d93e  jal         func_4364F8
    ctx->pc = 0x41F0B0u;
    SET_GPR_U32(ctx, 31, 0x41F0B8u);
    ctx->pc = 0x41F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F0B0u;
    // 0x41f0b4: 0x2484e3f0  addiu       $a0, $a0, -0x1C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4364F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4364F8u, 0x41F0B0u, 0x41F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F0B8u;
label_41f0b8:
    // 0x41f0b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41f0b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41f0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f0c0: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x41f0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x41f0c4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41f0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41f0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x41F0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F0C8u;
        // 0x41f0cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F0D0u;
}
