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

// Function: sub_00257D80
// Address: 0x257d80 - 0x257ec0
void sub_00257D80_0x257d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257D80_0x257d80");
#endif

    switch (ctx->pc) {
        case 0x257dccu: goto label_257dcc;
        case 0x257de8u: goto label_257de8;
        case 0x257e10u: goto label_257e10;
        case 0x257e24u: goto label_257e24;
        case 0x257e30u: goto label_257e30;
        case 0x257e48u: goto label_257e48;
        case 0x257e60u: goto label_257e60;
        case 0x257e84u: goto label_257e84;
        case 0x257e8cu: goto label_257e8c;
        default: break;
    }

    ctx->pc = 0x257d80u;

    // 0x257d80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x257d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x257d84: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x257d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x257d88: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x257d88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x257d8c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x257d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x257d90: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x257d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x257d94: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x257d94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x257d98: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x257d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x257d9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x257d9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257da0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x257da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x257da4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x257da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x257da8: 0x3c170015  lui         $s7, 0x15
    ctx->pc = 0x257da8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)21 << 16));
    // 0x257dac: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x257dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x257db0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x257db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x257db4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x257db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x257db8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x257db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x257dbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x257dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x257dc0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x257dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x257dc4: 0xc063156  jal         func_18C558
    ctx->pc = 0x257DC4u;
    SET_GPR_U32(ctx, 31, 0x257DCCu);
    ctx->pc = 0x257DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257DC4u;
    // 0x257dc8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x257DC4u, 0x257DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DCCu;
label_257dcc:
    // 0x257dcc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x257dccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257dd0: 0x27b60004  addiu       $s6, $sp, 0x4
    ctx->pc = 0x257dd0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x257dd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x257dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x257dd8: 0xa382e759  sb          $v0, -0x18A7($gp)
    ctx->pc = 0x257dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960985), (uint8_t)GPR_U32(ctx, 2));
    // 0x257ddc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x257ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x257de0: 0x245e7338  addiu       $fp, $v0, 0x7338
    ctx->pc = 0x257de0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 29496));
    // 0x257de4: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x257de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
label_257de8:
    // 0x257de8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x257de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x257dec: 0x246373c8  addiu       $v1, $v1, 0x73C8
    ctx->pc = 0x257decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29640));
    // 0x257df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257df4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x257df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x257df8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x257df8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257dfc: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x257dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x257e00: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x257e00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x257e04: 0x246553a0  addiu       $a1, $v1, 0x53A0
    ctx->pc = 0x257e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 21408));
    // 0x257e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257E08u;
    SET_GPR_U32(ctx, 31, 0x257E10u);
    ctx->pc = 0x257E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E08u;
    // 0x257e0c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257E08u, 0x257E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E10u;
label_257e10:
    // 0x257e10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x257e10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e14: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x257e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257e18: 0x26740001  addiu       $s4, $s3, 0x1
    ctx->pc = 0x257e18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x257e1c: 0xc096034  jal         func_2580D0
    ctx->pc = 0x257E1Cu;
    SET_GPR_U32(ctx, 31, 0x257E24u);
    ctx->pc = 0x257E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E1Cu;
    // 0x257e20: 0x3c0802d  daddu       $s0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2580D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2580D0u, 0x257E1Cu, 0x257E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E24u;
label_257e24:
    // 0x257e24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x257e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e28: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x257e28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x257e2c: 0x0  nop
    ctx->pc = 0x257e2cu;
    // NOP
label_257e30:
    // 0x257e30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x257e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e34: 0x26e553b8  addiu       $a1, $s7, 0x53B8
    ctx->pc = 0x257e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 21432));
    // 0x257e38: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x257e38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e3c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x257e3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257E40u;
    SET_GPR_U32(ctx, 31, 0x257E48u);
    ctx->pc = 0x257E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E40u;
    // 0x257e44: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257E40u, 0x257E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E48u;
label_257e48:
    // 0x257e48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x257e48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x257e4c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x257e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x257e50: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x257e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e54: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x257e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257e58: 0xc095f38  jal         func_257CE0
    ctx->pc = 0x257E58u;
    SET_GPR_U32(ctx, 31, 0x257E60u);
    ctx->pc = 0x257E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E58u;
    // 0x257e5c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x257CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257CE0u, 0x257E58u, 0x257E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E60u;
label_257e60:
    // 0x257e60: 0x2e220015  sltiu       $v0, $s1, 0x15
    ctx->pc = 0x257e60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x257e64: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x257E64u;
    {
        const bool branch_taken_0x257e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x257e64) {
            ctx->pc = 0x257E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257E64u;
            // 0x257e68: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_257e30;
        }
    }
    ctx->pc = 0x257E6Cu;
    // 0x257e6c: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x257e6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e70: 0x2e620010  sltiu       $v0, $s3, 0x10
    ctx->pc = 0x257e70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x257e74: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x257E74u;
    {
        const bool branch_taken_0x257e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257E74u;
        // 0x257e78: 0x3c030015  lui         $v1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257e74) {
            ctx->pc = 0x257DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_257de8;
        }
    }
    ctx->pc = 0x257E7Cu;
    // 0x257e7c: 0xc063294  jal         func_18CA50
    ctx->pc = 0x257E7Cu;
    SET_GPR_U32(ctx, 31, 0x257E84u);
    ctx->pc = 0x18CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA50u, 0x257E7Cu, 0x257E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E84u;
label_257e84:
    // 0x257e84: 0xc154c7c  jal         func_5531F0
    ctx->pc = 0x257E84u;
    SET_GPR_U32(ctx, 31, 0x257E8Cu);
    ctx->pc = 0x5531F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531F0u, 0x257E84u, 0x257E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E8Cu;
label_257e8c:
    // 0x257e8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x257e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x257e90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x257e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257e94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x257e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257e98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x257e98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257e9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x257e9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257ea0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x257ea0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257ea4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x257ea4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257ea8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x257ea8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257eac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x257eacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257eb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x257EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257EB4u;
        // 0x257eb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257EBCu;
    // 0x257ebc: 0x0  nop
    ctx->pc = 0x257ebcu;
    // NOP
}
