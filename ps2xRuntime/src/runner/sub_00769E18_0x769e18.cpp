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

// Function: sub_00769E18
// Address: 0x769e18 - 0x769ee0
void sub_00769E18_0x769e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00769E18_0x769e18");
#endif

    switch (ctx->pc) {
        case 0x769e38u: goto label_769e38;
        case 0x769e40u: goto label_769e40;
        case 0x769e5cu: goto label_769e5c;
        default: break;
    }

    ctx->pc = 0x769e18u;

    // 0x769e18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x769e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x769e1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x769e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x769e20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x769e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x769e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x769e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x769e28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x769e28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769e2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x769e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x769e30: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x769E30u;
    SET_GPR_U32(ctx, 31, 0x769E38u);
    ctx->pc = 0x769E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769E30u;
    // 0x769e34: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x769E30u, 0x769E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769E38u;
label_769e38:
    // 0x769e38: 0xc1f06ce  jal         func_7C1B38
    ctx->pc = 0x769E38u;
    SET_GPR_U32(ctx, 31, 0x769E40u);
    ctx->pc = 0x769E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769E38u;
    // 0x769e3c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x769E38u, 0x769E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769E40u;
label_769e40:
    // 0x769e40: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x769e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x769e44: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x769e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x769e48: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x769e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x769e4c: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x769e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
    // 0x769e50: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x769e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x769e54: 0xc1f009c  jal         func_7C0270
    ctx->pc = 0x769E54u;
    SET_GPR_U32(ctx, 31, 0x769E5Cu);
    ctx->pc = 0x769E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769E54u;
    // 0x769e58: 0xfe220000  sd          $v0, 0x0($s1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x769E54u, 0x769E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769E5Cu;
label_769e5c:
    // 0x769e5c: 0x2403004e  addiu       $v1, $zero, 0x4E
    ctx->pc = 0x769e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x769e60: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x769e60u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x769e64: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x769e64u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x769e68: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x769e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x769e6c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x769e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x769e70: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x769e70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x769e74: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x769e74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x769e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x769e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x769e7c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x769e7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x769e80: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x769e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x769e84: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x769e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x769e88: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x769e88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x769e8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x769e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x769e90: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x769e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x769e94: 0x2051023  subu        $v0, $s0, $a1
    ctx->pc = 0x769e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x769e98: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x769e98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x769e9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x769e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x769ea0: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x769ea0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x769ea4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x769ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x769ea8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x769ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x769eac: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x769eacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x769eb0: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x769eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x769eb4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x769eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x769eb8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x769eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x769ebc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x769ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x769ec0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x769ec0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x769ec4: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x769ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x769ec8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x769ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x769ecc: 0xac30f3b0  sw          $s0, -0xC50($at)
    ctx->pc = 0x769eccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x769ed0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x769ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x769ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x769ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x769ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769ED4u;
        // 0x769ed8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x769ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x769EDCu;
    // 0x769edc: 0x0  nop
    ctx->pc = 0x769edcu;
    // NOP
}
