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

// Function: sub_008339D0
// Address: 0x8339d0 - 0x833cd8
void sub_008339D0_0x8339d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008339D0_0x8339d0");
#endif

    switch (ctx->pc) {
        case 0x833a1cu: goto label_833a1c;
        case 0x833a28u: goto label_833a28;
        case 0x833a60u: goto label_833a60;
        case 0x833a6cu: goto label_833a6c;
        case 0x833a88u: goto label_833a88;
        case 0x833ab8u: goto label_833ab8;
        case 0x833b58u: goto label_833b58;
        case 0x833b90u: goto label_833b90;
        case 0x833c24u: goto label_833c24;
        case 0x833c50u: goto label_833c50;
        default: break;
    }

    ctx->pc = 0x8339d0u;

    // 0x8339d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8339d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8339d4: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x8339d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x8339d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x8339d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x8339dc: 0x3c138000  lui         $s3, 0x8000
    ctx->pc = 0x8339dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32768 << 16));
    // 0x8339e0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x8339e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x8339e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8339e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8339e8: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x8339e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x8339ec: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x8339ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x8339f0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x8339f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x8339f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x8339f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8339f8: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x8339f8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x8339fc: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x8339fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x833a00: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x833a00u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x833a04: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x833a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x833a08: 0xc31024  and         $v0, $a2, $v1
    ctx->pc = 0x833a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x833a0c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x833A0Cu;
    {
        const bool branch_taken_0x833a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x833A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833A0Cu;
        // 0x833a10: 0xffb10020  sd          $s1, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833a0c) {
            ctx->pc = 0x833A30u;
            goto label_833a30;
        }
    }
    ctx->pc = 0x833A14u;
    // 0x833a14: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x833A14u;
    SET_GPR_U32(ctx, 31, 0x833A1Cu);
    ctx->pc = 0x833A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833A14u;
    // 0x833a18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x833A14u, 0x833A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833A1Cu;
label_833a1c:
    // 0x833a1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x833a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833a20: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x833A20u;
    SET_GPR_U32(ctx, 31, 0x833A28u);
    ctx->pc = 0x833A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833A20u;
    // 0x833a24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x833A20u, 0x833A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833A28u;
label_833a28:
    // 0x833a28: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x833A28u;
    {
        const bool branch_taken_0x833a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833A28u;
        // 0x833a2c: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833a28) {
            ctx->pc = 0x833CB4u;
            goto label_833cb4;
        }
    }
    ctx->pc = 0x833A30u;
label_833a30:
    // 0x833a30: 0x1cc00010  bgtz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x833A30u;
    {
        const bool branch_taken_0x833a30 = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x833A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833A30u;
        // 0x833a34: 0x62d03  sra         $a1, $a2, 20 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 6), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833a30) {
            ctx->pc = 0x833A74u;
            goto label_833a74;
        }
    }
    ctx->pc = 0x833A38u;
    // 0x833a38: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x833a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x833a3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x833a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833a40: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x833a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x833a44: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x833a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x833a48: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x833A48u;
    {
        const bool branch_taken_0x833a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x833A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833A48u;
        // 0x833a4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833a48) {
            ctx->pc = 0x833CB0u;
            goto label_833cb0;
        }
    }
    ctx->pc = 0x833A50u;
    // 0x833a50: 0x4c10008  bgez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x833A50u;
    {
        const bool branch_taken_0x833a50 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x833A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833A50u;
        // 0x833a54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833a50) {
            ctx->pc = 0x833A74u;
            goto label_833a74;
        }
    }
    ctx->pc = 0x833A58u;
    // 0x833a58: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x833A58u;
    SET_GPR_U32(ctx, 31, 0x833A60u);
    ctx->pc = 0x833A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833A58u;
    // 0x833a5c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x833A58u, 0x833A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833A60u;
label_833a60:
    // 0x833a60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x833a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833a64: 0xc1e0dc6  jal         func_783718
    ctx->pc = 0x833A64u;
    SET_GPR_U32(ctx, 31, 0x833A6Cu);
    ctx->pc = 0x833A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833A64u;
    // 0x833a68: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783718u, 0x833A64u, 0x833A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833A6Cu;
label_833a6c:
    // 0x833a6c: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x833A6Cu;
    {
        const bool branch_taken_0x833a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833A6Cu;
        // 0x833a70: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833a6c) {
            ctx->pc = 0x833CB4u;
            goto label_833cb4;
        }
    }
    ctx->pc = 0x833A74u;
label_833a74:
    // 0x833a74: 0x14a00020  bnez        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x833A74u;
    {
        const bool branch_taken_0x833a74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x833A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833A74u;
        // 0x833a78: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833a74) {
            ctx->pc = 0x833AF8u;
            goto label_833af8;
        }
    }
    ctx->pc = 0x833A7Cu;
    // 0x833a7c: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x833A7Cu;
    {
        const bool branch_taken_0x833a7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x833A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833A7Cu;
        // 0x833a80: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833a7c) {
            ctx->pc = 0x833AA8u;
            goto label_833aa8;
        }
    }
    ctx->pc = 0x833A84u;
    // 0x833a84: 0x0  nop
    ctx->pc = 0x833a84u;
    // NOP
label_833a88:
    // 0x833a88: 0x712c2  srl         $v0, $a3, 11
    ctx->pc = 0x833a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 11));
    // 0x833a8c: 0x24a5ffeb  addiu       $a1, $a1, -0x15
    ctx->pc = 0x833a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967275));
    // 0x833a90: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x833a90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x833a94: 0x73d40  sll         $a3, $a3, 21
    ctx->pc = 0x833a94u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 21));
    // 0x833a98: 0x0  nop
    ctx->pc = 0x833a98u;
    // NOP
    // 0x833a9c: 0x10c0fffa  beqz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x833A9Cu;
    {
        const bool branch_taken_0x833a9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x833a9c) {
            ctx->pc = 0x833A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_833a88;
        }
    }
    ctx->pc = 0x833AA4u;
    // 0x833aa4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x833aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_833aa8:
    // 0x833aa8: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x833aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x833aac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x833AACu;
    {
        const bool branch_taken_0x833aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833AACu;
        // 0x833ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833aac) {
            ctx->pc = 0x833ADCu;
            goto label_833adc;
        }
    }
    ctx->pc = 0x833AB4u;
    // 0x833ab4: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x833ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_833ab8:
    // 0x833ab8: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x833ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x833abc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x833abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x833ac0: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x833ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x833ac4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x833ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x833ac8: 0x0  nop
    ctx->pc = 0x833ac8u;
    // NOP
    // 0x833acc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x833ACCu;
    {
        const bool branch_taken_0x833acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x833acc) {
            ctx->pc = 0x833AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_833ab8;
        }
    }
    ctx->pc = 0x833AD4u;
    // 0x833ad4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x833AD4u;
    {
        const bool branch_taken_0x833ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833AD4u;
        // 0x833ad8: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833ad4) {
            ctx->pc = 0x833AE4u;
            goto label_833ae4;
        }
    }
    ctx->pc = 0x833ADCu;
label_833adc:
    // 0x833adc: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x833adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x833ae0: 0x41023  negu        $v0, $a0
    ctx->pc = 0x833ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_833ae4:
    // 0x833ae4: 0x642823  subu        $a1, $v1, $a0
    ctx->pc = 0x833ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x833ae8: 0x471006  srlv        $v0, $a3, $v0
    ctx->pc = 0x833ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x833aec: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x833aecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x833af0: 0x873804  sllv        $a3, $a3, $a0
    ctx->pc = 0x833af0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x833af4: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x833af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_833af8:
    // 0x833af8: 0x24a5fc01  addiu       $a1, $a1, -0x3FF
    ctx->pc = 0x833af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966273));
    // 0x833afc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x833afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833b00: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x833b00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x833b04: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x833b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x833b08: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x833b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x833b0c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x833B0Cu;
    {
        const bool branch_taken_0x833b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x833B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833B0Cu;
        // 0x833b10: 0x443025  or          $a2, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833b0c) {
            ctx->pc = 0x833B28u;
            goto label_833b28;
        }
    }
    ctx->pc = 0x833B14u;
    // 0x833b14: 0xf31024  and         $v0, $a3, $s3
    ctx->pc = 0x833b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
    // 0x833b18: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x833b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x833b1c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x833b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x833b20: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x833b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x833b24: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x833b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_833b28:
    // 0x833b28: 0xf31024  and         $v0, $a3, $s3
    ctx->pc = 0x833b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
    // 0x833b2c: 0x52843  sra         $a1, $a1, 1
    ctx->pc = 0x833b2cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 1));
    // 0x833b30: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x833b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x833b34: 0x5ad00  sll         $s5, $a1, 20
    ctx->pc = 0x833b34u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 5), 20));
    // 0x833b38: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x833b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x833b3c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x833b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x833b40: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x833b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x833b44: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x833b44u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833b48: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x833b48u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833b4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x833b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833b50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x833b50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833b54: 0x3c090020  lui         $t1, 0x20
    ctx->pc = 0x833b54u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32 << 16));
label_833b58:
    // 0x833b58: 0x1492021  addu        $a0, $t2, $t1
    ctx->pc = 0x833b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x833b5c: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x833b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x833b60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x833B60u;
    {
        const bool branch_taken_0x833b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833B60u;
        // 0x833b64: 0xf31024  and         $v0, $a3, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833b60) {
            ctx->pc = 0x833B74u;
            goto label_833b74;
        }
    }
    ctx->pc = 0x833B68u;
    // 0x833b68: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x833b68u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x833b6c: 0x895021  addu        $t2, $a0, $t1
    ctx->pc = 0x833b6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x833b70: 0x2499021  addu        $s2, $s2, $t1
    ctx->pc = 0x833b70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
label_833b74:
    // 0x833b74: 0x94842  srl         $t1, $t1, 1
    ctx->pc = 0x833b74u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
    // 0x833b78: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x833b78u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x833b7c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x833b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x833b80: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x833b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x833b84: 0x1520fff4  bnez        $t1, . + 4 + (-0xC << 2)
    ctx->pc = 0x833B84u;
    {
        const bool branch_taken_0x833b84 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x833B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833B84u;
        // 0x833b88: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833b84) {
            ctx->pc = 0x833B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_833b58;
        }
    }
    ctx->pc = 0x833B8Cu;
    // 0x833b8c: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x833b8cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
label_833b90:
    // 0x833b90: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x833b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833b94: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x833b94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x833b98: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x833B98u;
    {
        const bool branch_taken_0x833b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833B98u;
        // 0x833b9c: 0x1692821  addu        $a1, $t3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833b98) {
            ctx->pc = 0x833BBCu;
            goto label_833bbc;
        }
    }
    ctx->pc = 0x833BA0u;
    // 0x833ba0: 0x14860012  bne         $a0, $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x833BA0u;
    {
        const bool branch_taken_0x833ba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x833BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833BA0u;
        // 0x833ba4: 0xf31024  and         $v0, $a3, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833ba0) {
            ctx->pc = 0x833BECu;
            goto label_833bec;
        }
    }
    ctx->pc = 0x833BA8u;
    // 0x833ba8: 0xe5402b  sltu        $t0, $a3, $a1
    ctx->pc = 0x833ba8u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x833bac: 0x55000010  bnel        $t0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x833BACu;
    {
        const bool branch_taken_0x833bac = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x833bac) {
            ctx->pc = 0x833BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x833BACu;
            // 0x833bb0: 0x94842  srl         $t1, $t1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x833BF0u;
            goto label_833bf0;
        }
    }
    ctx->pc = 0x833BB4u;
    // 0x833bb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x833BB4u;
    {
        const bool branch_taken_0x833bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833BB4u;
        // 0x833bb8: 0xa95821  addu        $t3, $a1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833bb4) {
            ctx->pc = 0x833BC4u;
            goto label_833bc4;
        }
    }
    ctx->pc = 0x833BBCu;
label_833bbc:
    // 0x833bbc: 0xe5402b  sltu        $t0, $a3, $a1
    ctx->pc = 0x833bbcu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x833bc0: 0xa95821  addu        $t3, $a1, $t1
    ctx->pc = 0x833bc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_833bc4:
    // 0x833bc4: 0xb31024  and         $v0, $a1, $s3
    ctx->pc = 0x833bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x833bc8: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x833BC8u;
    {
        const bool branch_taken_0x833bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x833BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833BC8u;
        // 0x833bcc: 0xc43023  subu        $a2, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833bc8) {
            ctx->pc = 0x833BDCu;
            goto label_833bdc;
        }
    }
    ctx->pc = 0x833BD0u;
    // 0x833bd0: 0x1731824  and         $v1, $t3, $s3
    ctx->pc = 0x833bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 19));
    // 0x833bd4: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x833bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x833bd8: 0x43500a  movz        $t2, $v0, $v1
    ctx->pc = 0x833bd8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 2));
label_833bdc:
    // 0x833bdc: 0xe53823  subu        $a3, $a3, $a1
    ctx->pc = 0x833bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x833be0: 0xc83023  subu        $a2, $a2, $t0
    ctx->pc = 0x833be0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x833be4: 0x2298821  addu        $s1, $s1, $t1
    ctx->pc = 0x833be4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 9)));
    // 0x833be8: 0xf31024  and         $v0, $a3, $s3
    ctx->pc = 0x833be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 19));
label_833bec:
    // 0x833bec: 0x94842  srl         $t1, $t1, 1
    ctx->pc = 0x833becu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
label_833bf0:
    // 0x833bf0: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x833bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x833bf4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x833bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x833bf8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x833bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x833bfc: 0x1520ffe4  bnez        $t1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x833BFCu;
    {
        const bool branch_taken_0x833bfc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x833C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833BFCu;
        // 0x833c00: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833bfc) {
            ctx->pc = 0x833B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_833b90;
        }
    }
    ctx->pc = 0x833C04u;
    // 0x833c04: 0xc71025  or          $v0, $a2, $a3
    ctx->pc = 0x833c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x833c08: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x833C08u;
    {
        const bool branch_taken_0x833c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x833C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833C08u;
        // 0x833c0c: 0x113842  srl         $a3, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833c08) {
            ctx->pc = 0x833C7Cu;
            goto label_833c7c;
        }
    }
    ctx->pc = 0x833C10u;
    // 0x833c10: 0x3410ffc0  ori         $s0, $zero, 0xFFC0
    ctx->pc = 0x833c10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x833c14: 0x1083bc  dsll32      $s0, $s0, 14
    ctx->pc = 0x833c14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 14));
    // 0x833c18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x833c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833c1c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x833C1Cu;
    SET_GPR_U32(ctx, 31, 0x833C24u);
    ctx->pc = 0x833C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833C1Cu;
    // 0x833c20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x833C1Cu, 0x833C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833C24u;
label_833c24:
    // 0x833c24: 0x4400015  bltz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x833C24u;
    {
        const bool branch_taken_0x833c24 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x833C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833C24u;
        // 0x833c28: 0x113842  srl         $a3, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833c24) {
            ctx->pc = 0x833C7Cu;
            goto label_833c7c;
        }
    }
    ctx->pc = 0x833C2Cu;
    // 0x833c2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x833c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x833c30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x833c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x833c34: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x833C34u;
    {
        const bool branch_taken_0x833c34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x833C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833C34u;
        // 0x833c38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833c34) {
            ctx->pc = 0x833C48u;
            goto label_833c48;
        }
    }
    ctx->pc = 0x833C3Cu;
    // 0x833c3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x833c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833c40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x833C40u;
    {
        const bool branch_taken_0x833c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833C40u;
        // 0x833c44: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833c40) {
            ctx->pc = 0x833C78u;
            goto label_833c78;
        }
    }
    ctx->pc = 0x833C48u;
label_833c48:
    // 0x833c48: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x833C48u;
    SET_GPR_U32(ctx, 31, 0x833C50u);
    ctx->pc = 0x833C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833C48u;
    // 0x833c4c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x833C48u, 0x833C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833C50u;
label_833c50:
    // 0x833c50: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x833C50u;
    {
        const bool branch_taken_0x833c50 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x833C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833C50u;
        // 0x833c54: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833c50) {
            ctx->pc = 0x833C70u;
            goto label_833c70;
        }
    }
    ctx->pc = 0x833C58u;
    // 0x833c58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x833c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x833c5c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x833c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x833c60: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x833c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x833c64: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x833c64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x833c68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x833C68u;
    {
        const bool branch_taken_0x833c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833C68u;
        // 0x833c6c: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833c68) {
            ctx->pc = 0x833C78u;
            goto label_833c78;
        }
    }
    ctx->pc = 0x833C70u;
label_833c70:
    // 0x833c70: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x833c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x833c74: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x833c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_833c78:
    // 0x833c78: 0x113842  srl         $a3, $s1, 1
    ctx->pc = 0x833c78u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
label_833c7c:
    // 0x833c7c: 0x121843  sra         $v1, $s2, 1
    ctx->pc = 0x833c7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
    // 0x833c80: 0x3c023fe0  lui         $v0, 0x3FE0
    ctx->pc = 0x833c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16352 << 16));
    // 0x833c84: 0x32450001  andi        $a1, $s2, 0x1
    ctx->pc = 0x833c84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x833c88: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x833c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x833c8c: 0xf32025  or          $a0, $a3, $s3
    ctx->pc = 0x833c8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | GPR_U64(ctx, 19));
    // 0x833c90: 0xd53021  addu        $a2, $a2, $s5
    ctx->pc = 0x833c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x833c94: 0x85380b  movn        $a3, $a0, $a1
    ctx->pc = 0x833c94u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x833c98: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x833c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x833c9c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x833c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x833ca0: 0x6a03c  dsll32      $s4, $a2, 0
    ctx->pc = 0x833ca0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) << (32 + 0));
    // 0x833ca4: 0x2828025  or          $s0, $s4, $v0
    ctx->pc = 0x833ca4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x833ca8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x833ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833cac: 0x0  nop
    ctx->pc = 0x833cacu;
    // NOP
label_833cb0:
    // 0x833cb0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x833cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_833cb4:
    // 0x833cb4: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x833cb4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x833cb8: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x833cb8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x833cbc: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x833cbcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x833cc0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x833cc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x833cc4: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x833cc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x833cc8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x833cc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x833ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x833CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x833CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833CCCu;
        // 0x833cd0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x833CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x833CD4u;
    // 0x833cd4: 0x0  nop
    ctx->pc = 0x833cd4u;
    // NOP
}
