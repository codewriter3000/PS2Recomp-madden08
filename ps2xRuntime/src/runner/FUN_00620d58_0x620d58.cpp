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

// Function: FUN_00620d58
// Address: 0x620d58 - 0x620e68
void FUN_00620d58_0x620d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00620d58_0x620d58");
#endif

    switch (ctx->pc) {
        case 0x620da0u: goto label_620da0;
        case 0x620dc0u: goto label_620dc0;
        case 0x620dc8u: goto label_620dc8;
        case 0x620dd8u: goto label_620dd8;
        case 0x620df4u: goto label_620df4;
        case 0x620e28u: goto label_620e28;
        default: break;
    }

    ctx->pc = 0x620d58u;

    // 0x620d58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x620d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x620d5c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x620d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x620d60: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x620d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x620d64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x620d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620d68: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x620d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x620d6c: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x620d6cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x620d70: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x620d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x620d74: 0x309700ff  andi        $s7, $a0, 0xFF
    ctx->pc = 0x620d74u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x620d78: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x620d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x620d7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x620d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620d80: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x620d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x620d84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x620d84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620d88: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x620d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x620d8c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x620d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x620d90: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x620d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x620d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x620d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x620d98: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x620D98u;
    SET_GPR_U32(ctx, 31, 0x620DA0u);
    ctx->pc = 0x620D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620D98u;
    // 0x620d9c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x620D98u, 0x620DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620DA0u;
label_620da0:
    // 0x620da0: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x620DA0u;
    {
        const bool branch_taken_0x620da0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x620da0) {
            ctx->pc = 0x620DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620DA0u;
            // 0x620da4: 0x92110002  lbu         $s1, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620DACu;
            goto label_620dac;
        }
    }
    ctx->pc = 0x620DA8u;
    // 0x620da8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x620da8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_620dac:
    // 0x620dac: 0x323300ff  andi        $s3, $s1, 0xFF
    ctx->pc = 0x620dacu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x620db0: 0x24550130  addiu       $s5, $v0, 0x130
    ctx->pc = 0x620db0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x620db4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x620db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620db8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x620DB8u;
    {
        const bool branch_taken_0x620db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x620DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620DB8u;
        // 0x620dbc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620db8) {
            ctx->pc = 0x620DF8u;
            goto label_620df8;
        }
    }
    ctx->pc = 0x620DC0u;
label_620dc0:
    // 0x620dc0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x620DC0u;
    SET_GPR_U32(ctx, 31, 0x620DC8u);
    ctx->pc = 0x620DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620DC0u;
    // 0x620dc4: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x620DC0u, 0x620DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620DC8u;
label_620dc8:
    // 0x620dc8: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x620dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x620dcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x620dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620dd0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x620DD0u;
    SET_GPR_U32(ctx, 31, 0x620DD8u);
    ctx->pc = 0x620DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620DD0u;
    // 0x620dd4: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x620DD0u, 0x620DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620DD8u;
label_620dd8:
    // 0x620dd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x620dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x620ddc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x620ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x620de0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x620de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x620de4: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x620de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x620de8: 0x731826  xor         $v1, $v1, $s3
    ctx->pc = 0x620de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 19));
    // 0x620dec: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x620decu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x620df0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x620df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_620df4:
    // 0x620df4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x620df4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_620df8:
    // 0x620df8: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x620df8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x620dfc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x620DFCu;
    {
        const bool branch_taken_0x620dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x620dfc) {
            ctx->pc = 0x620E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620DFCu;
            // 0x620e00: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620E38u;
            goto label_620e38;
        }
    }
    ctx->pc = 0x620E04u;
    // 0x620e04: 0x16e00004  bnez        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x620E04u;
    {
        const bool branch_taken_0x620e04 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x620E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620E04u;
        // 0x620e08: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620e04) {
            ctx->pc = 0x620E18u;
            goto label_620e18;
        }
    }
    ctx->pc = 0x620E0Cu;
    // 0x620e0c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x620e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x620e10: 0x711023  subu        $v0, $v1, $s1
    ctx->pc = 0x620e10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x620e14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x620e14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_620e18:
    // 0x620e18: 0x1240ffe9  beqz        $s2, . + 4 + (-0x17 << 2)
    ctx->pc = 0x620E18u;
    {
        const bool branch_taken_0x620e18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x620E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620E18u;
        // 0x620e1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x620e18) {
            ctx->pc = 0x620DC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620dc0;
        }
    }
    ctx->pc = 0x620E20u;
    // 0x620e20: 0xc1882f0  jal         func_620BC0
    ctx->pc = 0x620E20u;
    SET_GPR_U32(ctx, 31, 0x620E28u);
    ctx->pc = 0x620E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x620E20u;
    // 0x620e24: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620BC0u, 0x620E20u, 0x620E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x620E28u;
label_620e28:
    // 0x620e28: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x620E28u;
    {
        const bool branch_taken_0x620e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x620e28) {
            ctx->pc = 0x620E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620E28u;
            // 0x620e2c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x620DF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_620df4;
        }
    }
    ctx->pc = 0x620E30u;
    // 0x620e30: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x620e30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x620e34: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x620e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_620e38:
    // 0x620e38: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x620e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x620e3c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x620e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x620e40: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x620e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x620e44: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x620e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x620e48: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x620e48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x620e4c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x620e4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x620e50: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x620e50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x620e54: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x620e54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x620e58: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x620e58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x620e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x620e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x620e60: 0x3e00008  jr          $ra
    ctx->pc = 0x620E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x620E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x620E60u;
        // 0x620e64: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x620E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x620E68u;
}
