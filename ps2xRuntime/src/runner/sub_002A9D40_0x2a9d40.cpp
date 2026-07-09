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

// Function: sub_002A9D40
// Address: 0x2a9d40 - 0x2a9e00
void sub_002A9D40_0x2a9d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9D40_0x2a9d40");
#endif

    switch (ctx->pc) {
        case 0x2a9d98u: goto label_2a9d98;
        case 0x2a9db4u: goto label_2a9db4;
        case 0x2a9dd0u: goto label_2a9dd0;
        case 0x2a9de0u: goto label_2a9de0;
        default: break;
    }

    ctx->pc = 0x2a9d40u;

    // 0x2a9d40: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2a9d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2a9d44: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a9d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a9d48: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2a9d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2a9d4c: 0x244211a0  addiu       $v0, $v0, 0x11A0
    ctx->pc = 0x2a9d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4512));
    // 0x2a9d50: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2a9d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2a9d54: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2a9d54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a9d58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2a9d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2a9d5c: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2a9d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2a9d60: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a9d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a9d64: 0x261060d0  addiu       $s0, $s0, 0x60D0
    ctx->pc = 0x2a9d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24784));
    // 0x2a9d68: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2a9d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2a9d6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2a9d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a9d70: 0xa6070004  sh          $a3, 0x4($s0)
    ctx->pc = 0x2a9d70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x8860D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860D4u, _value); } while (0);
    // 0x2a9d74: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2a9d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2a9d78: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x2a9d78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a9d7c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2a9d7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9d80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a9d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9d84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a9d84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9d88: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a9d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a9d8c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x2a9d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9d90: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2A9D90u;
    SET_GPR_U32(ctx, 31, 0x2A9D98u);
    ctx->pc = 0x2A9D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9D90u;
    // 0x2a9d94: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2A9D90u, 0x2A9D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9D98u;
label_2a9d98:
    // 0x2a9d98: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9d9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a9d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9da0: 0x24a5edd0  addiu       $a1, $a1, -0x1230
    ctx->pc = 0x2a9da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962640));
    // 0x2a9da4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2a9da4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9da8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9dac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9DACu;
    SET_GPR_U32(ctx, 31, 0x2A9DB4u);
    ctx->pc = 0x2A9DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9DACu;
    // 0x2a9db0: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9DACu, 0x2A9DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9DB4u;
label_2a9db4:
    // 0x2a9db4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A9DB4u;
    {
        const bool branch_taken_0x2a9db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9DB4u;
        // 0x2a9db8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9db4) {
            ctx->pc = 0x2A9DE4u;
            goto label_2a9de4;
        }
    }
    ctx->pc = 0x2A9DBCu;
    // 0x2a9dbc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x2a9dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a9dc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a9dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a9dc4: 0x24a5d848  addiu       $a1, $a1, -0x27B8
    ctx->pc = 0x2a9dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    // 0x2a9dc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2A9DC8u;
    SET_GPR_U32(ctx, 31, 0x2A9DD0u);
    ctx->pc = 0x2A9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9DC8u;
    // 0x2a9dcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2A9DC8u, 0x2A9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9DD0u;
label_2a9dd0:
    // 0x2a9dd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a9dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9dd4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a9dd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9dd8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A9DD8u;
    SET_GPR_U32(ctx, 31, 0x2A9DE0u);
    ctx->pc = 0x2A9DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9DD8u;
    // 0x2a9ddc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A9DD8u, 0x2A9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9DE0u;
label_2a9de0:
    // 0x2a9de0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2a9de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2a9de4:
    // 0x2a9de4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2a9de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a9de8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2a9de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a9dec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2a9decu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a9df0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a9df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a9df4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9DF4u;
        // 0x2a9df8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9DFCu;
    // 0x2a9dfc: 0x0  nop
    ctx->pc = 0x2a9dfcu;
    // NOP
}
