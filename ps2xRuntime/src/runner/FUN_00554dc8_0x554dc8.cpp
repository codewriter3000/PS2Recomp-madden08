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

// Function: FUN_00554dc8
// Address: 0x554dc8 - 0x554ea8
void FUN_00554dc8_0x554dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554dc8_0x554dc8");
#endif

    switch (ctx->pc) {
        case 0x554de8u: goto label_554de8;
        case 0x554df0u: goto label_554df0;
        case 0x554df8u: goto label_554df8;
        case 0x554e00u: goto label_554e00;
        case 0x554e48u: goto label_554e48;
        case 0x554e68u: goto label_554e68;
        default: break;
    }

    ctx->pc = 0x554dc8u;

    // 0x554dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x554dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x554dcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x554dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x554dd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x554dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x554dd4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x554dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554dd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x554dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x554ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554de0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x554de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554de4: 0x0  nop
    ctx->pc = 0x554de4u;
    // NOP
label_554de8:
    // 0x554de8: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x554de8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x554dec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x554decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_554df0:
    // 0x554df0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x554DF0u;
    SET_GPR_U32(ctx, 31, 0x554DF8u);
    ctx->pc = 0x554DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554DF0u;
    // 0x554df4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x554DF0u, 0x554DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554DF8u;
label_554df8:
    // 0x554df8: 0xc155138  jal         func_5544E0
    ctx->pc = 0x554DF8u;
    SET_GPR_U32(ctx, 31, 0x554E00u);
    ctx->pc = 0x554DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554DF8u;
    // 0x554dfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5544E0u, 0x554DF8u, 0x554E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554E00u;
label_554e00:
    // 0x554e00: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x554e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x554e04: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x554e04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x554e08: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x554e08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x554e0c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x554E0Cu;
    {
        const bool branch_taken_0x554e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x554E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554E0Cu;
        // 0x554e10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554e0c) {
            ctx->pc = 0x554DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554df0;
        }
    }
    ctx->pc = 0x554E14u;
    // 0x554e14: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x554e14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x554e18: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x554e18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x554e1c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x554E1Cu;
    {
        const bool branch_taken_0x554e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x554e1c) {
            ctx->pc = 0x554E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554E1Cu;
            // 0x554e20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x554DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554de8;
        }
    }
    ctx->pc = 0x554E24u;
    // 0x554e24: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x554e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x554e28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554e2c: 0x244ac468  addiu       $t2, $v0, -0x3B98
    ctx->pc = 0x554e2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952040));
    // 0x554e30: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x554e30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x554e34: 0x25480005  addiu       $t0, $t2, 0x5
    ctx->pc = 0x554e34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 5));
    // 0x554e38: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x554e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x554e3c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x554e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x554e40: 0xa91818  mult        $v1, $a1, $t1
    ctx->pc = 0x554e40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x554e44: 0x0  nop
    ctx->pc = 0x554e44u;
    // NOP
label_554e48:
    // 0x554e48: 0xa62018  mult        $a0, $a1, $a2
    ctx->pc = 0x554e48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x554e4c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x554e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x554e50: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x554e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x554e54: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x554e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x554e58: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x554e58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x554e5c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x554e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x554e60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x554e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554e64: 0x0  nop
    ctx->pc = 0x554e64u;
    // NOP
label_554e68:
    // 0x554e68: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x554e68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x554e6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x554e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x554e70: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x554e70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x554e74: 0x0  nop
    ctx->pc = 0x554e74u;
    // NOP
    // 0x554e78: 0x0  nop
    ctx->pc = 0x554e78u;
    // NOP
    // 0x554e7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x554E7Cu;
    {
        const bool branch_taken_0x554e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x554E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554E7Cu;
        // 0x554e80: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554e7c) {
            ctx->pc = 0x554E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554e68;
        }
    }
    ctx->pc = 0x554E84u;
    // 0x554e84: 0x2ca20016  sltiu       $v0, $a1, 0x16
    ctx->pc = 0x554e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x554e88: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x554E88u;
    {
        const bool branch_taken_0x554e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x554e88) {
            ctx->pc = 0x554E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554E88u;
            // 0x554e8c: 0xa91818  mult        $v1, $a1, $t1 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x554E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554e48;
        }
    }
    ctx->pc = 0x554E90u;
    // 0x554e90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x554e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x554e94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x554e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x554e98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x554e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x554EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554EA0u;
        // 0x554ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554EA8u;
}
