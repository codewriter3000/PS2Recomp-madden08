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

// Function: sub_00764E70
// Address: 0x764e70 - 0x764f40
void sub_00764E70_0x764e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00764E70_0x764e70");
#endif

    switch (ctx->pc) {
        case 0x764eacu: goto label_764eac;
        case 0x764efcu: goto label_764efc;
        default: break;
    }

    ctx->pc = 0x764e70u;

    // 0x764e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x764e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x764e74: 0x9382d1fc  lbu         $v0, -0x2E04($gp)
    ctx->pc = 0x764e74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955516)));
    // 0x764e78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x764e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x764e7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x764e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x764e80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x764e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764e84: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x764e84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x764e88: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x764e88u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x764e8c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x764e8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x764e90: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x764e90u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x764e94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x764e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x764e98: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x764e98u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x764e9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x764E9Cu;
    {
        const bool branch_taken_0x764e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x764EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764E9Cu;
        // 0x764ea0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x764e9c) {
            ctx->pc = 0x764EACu;
            goto label_764eac;
        }
    }
    ctx->pc = 0x764EA4u;
    // 0x764ea4: 0xc1d9b28  jal         func_766CA0
    ctx->pc = 0x764EA4u;
    SET_GPR_U32(ctx, 31, 0x764EACu);
    ctx->pc = 0x766CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766CA0u, 0x764EA4u, 0x764EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764EACu;
label_764eac:
    // 0x764eac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x764eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x764eb0: 0x8c632d88  lw          $v1, 0x2D88($v1)
    ctx->pc = 0x764eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D88u));
    // 0x764eb4: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x764eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x764eb8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x764eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x764ebc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x764ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x764ec0: 0x8e10f3b0  lw          $s0, -0xC50($s0)
    ctx->pc = 0x764ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x764ec4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x764ec4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x764ec8: 0x2484ba80  addiu       $a0, $a0, -0x4580
    ctx->pc = 0x764ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949504));
    // 0x764ecc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x764eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x764ed0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x764ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x764ed4: 0xac232d88  sw          $v1, 0x2D88($at)
    ctx->pc = 0x764ed4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912D88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D88u, _value); } while (0);
    // 0x764ed8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x764ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x764edc: 0xe4540044  swc1        $f20, 0x44($v0)
    ctx->pc = 0x764edcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x764ee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x764ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x764ee4: 0xe4550048  swc1        $f21, 0x48($v0)
    ctx->pc = 0x764ee4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x764ee8: 0xac51004c  sw          $s1, 0x4C($v0)
    ctx->pc = 0x764ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 17));
    // 0x764eec: 0xa0520051  sb          $s2, 0x51($v0)
    ctx->pc = 0x764eecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 81), (uint8_t)GPR_U32(ctx, 18));
    // 0x764ef0: 0xac500040  sw          $s0, 0x40($v0)
    ctx->pc = 0x764ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 16));
    // 0x764ef4: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x764EF4u;
    SET_GPR_U32(ctx, 31, 0x764EFCu);
    ctx->pc = 0x764EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764EF4u;
    // 0x764ef8: 0xa0400050  sb          $zero, 0x50($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 80), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x764EF4u, 0x764EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764EFCu;
label_764efc:
    // 0x764efc: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x764efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x764f00: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x764f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x764f04: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x764f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x764f08: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x764f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x764f0c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x764f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x764f10: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x764f10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x764f14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x764f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x764f18: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x764f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x764f1c: 0xac30f3b0  sw          $s0, -0xC50($at)
    ctx->pc = 0x764f1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x764f20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x764f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x764f24: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x764f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x764f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x764f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x764f2c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x764f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x764f30: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x764f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x764f34: 0x3e00008  jr          $ra
    ctx->pc = 0x764F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x764F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764F34u;
        // 0x764f38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x764F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x764F3Cu;
    // 0x764f3c: 0x0  nop
    ctx->pc = 0x764f3cu;
    // NOP
}
