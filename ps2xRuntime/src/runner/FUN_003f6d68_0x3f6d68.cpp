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

// Function: FUN_003f6d68
// Address: 0x3f6d68 - 0x3f6e60
void FUN_003f6d68_0x3f6d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6d68_0x3f6d68");
#endif

    switch (ctx->pc) {
        case 0x3f6da4u: goto label_3f6da4;
        case 0x3f6dc8u: goto label_3f6dc8;
        case 0x3f6df0u: goto label_3f6df0;
        case 0x3f6e08u: goto label_3f6e08;
        case 0x3f6e20u: goto label_3f6e20;
        case 0x3f6e38u: goto label_3f6e38;
        default: break;
    }

    ctx->pc = 0x3f6d68u;

    // 0x3f6d68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f6d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f6d6c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f6d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f6d70: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3f6d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3f6d74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f6d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6d78: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3f6d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3f6d7c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x3f6d7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6d80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3f6d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3f6d84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3f6d84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6d88: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3f6d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3f6d8c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3f6d8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6d90: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f6d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f6d94: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3f6d94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6d9c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3F6D9Cu;
    SET_GPR_U32(ctx, 31, 0x3F6DA4u);
    ctx->pc = 0x3F6DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6D9Cu;
    // 0x3f6da0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3F6D9Cu, 0x3F6DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6DA4u;
label_3f6da4:
    // 0x3f6da4: 0x2c420101  sltiu       $v0, $v0, 0x101
    ctx->pc = 0x3f6da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x3f6da8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F6DA8u;
    {
        const bool branch_taken_0x3f6da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F6DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6DA8u;
        // 0x3f6dac: 0x3c05236e  lui         $a1, 0x236E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9070 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6da8) {
            ctx->pc = 0x3F6DBCu;
            goto label_3f6dbc;
        }
    }
    ctx->pc = 0x3F6DB0u;
    // 0x3f6db0: 0x3c11696e  lui         $s1, 0x696E
    ctx->pc = 0x3f6db0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)26990 << 16));
    // 0x3f6db4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3F6DB4u;
    {
        const bool branch_taken_0x3f6db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6DB4u;
        // 0x3f6db8: 0x36317670  ori         $s1, $s1, 0x7670 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)30320);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6db4) {
            ctx->pc = 0x3F6E38u;
            goto label_3f6e38;
        }
    }
    ctx->pc = 0x3F6DBCu;
label_3f6dbc:
    // 0x3f6dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6dc0: 0xc0fd9d8  jal         func_3F6760
    ctx->pc = 0x3F6DC0u;
    SET_GPR_U32(ctx, 31, 0x3F6DC8u);
    ctx->pc = 0x3F6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6DC0u;
    // 0x3f6dc4: 0x34a56577  ori         $a1, $a1, 0x6577 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25975);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6760u, 0x3F6DC0u, 0x3F6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6DC8u;
label_3f6dc8:
    // 0x3f6dc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f6dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6dcc: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x3F6DCCu;
    {
        const bool branch_taken_0x3f6dcc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6DCCu;
        // 0x3f6dd0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6dcc) {
            ctx->pc = 0x3F6E3Cu;
            goto label_3f6e3c;
        }
    }
    ctx->pc = 0x3F6DD4u;
    // 0x3f6dd4: 0x26100108  addiu       $s0, $s0, 0x108
    ctx->pc = 0x3f6dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x3f6dd8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6ddc: 0x24c61cc0  addiu       $a2, $a2, 0x1CC0
    ctx->pc = 0x3f6ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7360));
    // 0x3f6de0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f6de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6de4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6de8: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6DE8u;
    SET_GPR_U32(ctx, 31, 0x3F6DF0u);
    ctx->pc = 0x3F6DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6DE8u;
    // 0x3f6dec: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6DE8u, 0x3F6DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6DF0u;
label_3f6df0:
    // 0x3f6df0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6df0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6df4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3f6df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6df8: 0x24c61cc8  addiu       $a2, $a2, 0x1CC8
    ctx->pc = 0x3f6df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7368));
    // 0x3f6dfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e00: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6E00u;
    SET_GPR_U32(ctx, 31, 0x3F6E08u);
    ctx->pc = 0x3F6E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6E00u;
    // 0x3f6e04: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6E00u, 0x3F6E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6E08u;
label_3f6e08:
    // 0x3f6e08: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6e08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6e0c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3f6e0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e10: 0x24c61cd0  addiu       $a2, $a2, 0x1CD0
    ctx->pc = 0x3f6e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7376));
    // 0x3f6e14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e18: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6E18u;
    SET_GPR_U32(ctx, 31, 0x3F6E20u);
    ctx->pc = 0x3F6E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6E18u;
    // 0x3f6e1c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6E18u, 0x3F6E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6E20u;
label_3f6e20:
    // 0x3f6e20: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6e20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6e24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e28: 0x24c61cd8  addiu       $a2, $a2, 0x1CD8
    ctx->pc = 0x3f6e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7384));
    // 0x3f6e2c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f6e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e30: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F6E30u;
    SET_GPR_U32(ctx, 31, 0x3F6E38u);
    ctx->pc = 0x3F6E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6E30u;
    // 0x3f6e34: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F6E30u, 0x3F6E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6E38u;
label_3f6e38:
    // 0x3f6e38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3f6e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f6e3c:
    // 0x3f6e3c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f6e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f6e40: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f6e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f6e44: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3f6e44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f6e48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3f6e48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f6e4c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3f6e4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f6e50: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3f6e50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f6e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f6e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f6e58: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6E58u;
        // 0x3f6e5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6E60u;
}
