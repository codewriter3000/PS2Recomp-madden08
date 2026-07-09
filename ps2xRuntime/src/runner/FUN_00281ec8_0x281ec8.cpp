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

// Function: FUN_00281ec8
// Address: 0x281ec8 - 0x281f78
void FUN_00281ec8_0x281ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281ec8_0x281ec8");
#endif

    switch (ctx->pc) {
        case 0x281f18u: goto label_281f18;
        case 0x281f24u: goto label_281f24;
        case 0x281f38u: goto label_281f38;
        case 0x281f4cu: goto label_281f4c;
        default: break;
    }

    ctx->pc = 0x281ec8u;

    // 0x281ec8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x281ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x281ecc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x281eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x281ed0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x281ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x281ed4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x281ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x281ed8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x281ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x281edc: 0x244218f0  addiu       $v0, $v0, 0x18F0
    ctx->pc = 0x281edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6384));
    // 0x281ee0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x281ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x281ee4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x281ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x281ee8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x281ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x281eec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x281eecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281ef0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x281ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x281ef4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x281ef4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281ef8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x281ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x281efc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x281efcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x281f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x281f04: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x281f04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f08: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x281f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x281f0c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x281f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x281f10: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x281F10u;
    SET_GPR_U32(ctx, 31, 0x281F18u);
    ctx->pc = 0x281F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281F10u;
    // 0x281f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x281F10u, 0x281F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281F18u;
label_281f18:
    // 0x281f18: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x281f18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f1c: 0xc0a07a0  jal         func_281E80
    ctx->pc = 0x281F1Cu;
    SET_GPR_U32(ctx, 31, 0x281F24u);
    ctx->pc = 0x281F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281F1Cu;
    // 0x281f20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281E80u, 0x281F1Cu, 0x281F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281F24u;
label_281f24:
    // 0x281f24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x281f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x281f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x281f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f30: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x281F30u;
    SET_GPR_U32(ctx, 31, 0x281F38u);
    ctx->pc = 0x281F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281F30u;
    // 0x281f34: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x281F30u, 0x281F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281F38u;
label_281f38:
    // 0x281f38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x281f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f3c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x281f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f40: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x281f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f44: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x281F44u;
    SET_GPR_U32(ctx, 31, 0x281F4Cu);
    ctx->pc = 0x281F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281F44u;
    // 0x281f48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x281F44u, 0x281F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281F4Cu;
label_281f4c:
    // 0x281f4c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x281f4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281f50: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x281f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x281f54: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x281f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x281f58: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x281f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x281f5c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x281f5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x281f60: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x281f60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x281f64: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x281f64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281f68: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x281f68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281f70: 0x3e00008  jr          $ra
    ctx->pc = 0x281F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281F70u;
        // 0x281f74: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281F78u;
}
