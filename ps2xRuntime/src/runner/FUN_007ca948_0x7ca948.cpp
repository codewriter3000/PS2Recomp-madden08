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

// Function: FUN_007ca948
// Address: 0x7ca948 - 0x7caad8
void FUN_007ca948_0x7ca948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ca948_0x7ca948");
#endif

    switch (ctx->pc) {
        case 0x7ca978u: goto label_7ca978;
        case 0x7ca990u: goto label_7ca990;
        case 0x7ca9b0u: goto label_7ca9b0;
        case 0x7ca9ccu: goto label_7ca9cc;
        case 0x7ca9f4u: goto label_7ca9f4;
        case 0x7caa18u: goto label_7caa18;
        case 0x7caa4cu: goto label_7caa4c;
        case 0x7caa64u: goto label_7caa64;
        case 0x7caa7cu: goto label_7caa7c;
        case 0x7caa94u: goto label_7caa94;
        case 0x7caaa8u: goto label_7caaa8;
        case 0x7caabcu: goto label_7caabc;
        default: break;
    }

    ctx->pc = 0x7ca948u;

    // 0x7ca948: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ca948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ca94c: 0x8f821d40  lw          $v0, 0x1D40($gp)
    ctx->pc = 0x7ca94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
    // 0x7ca950: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ca950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ca954: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ca954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ca958: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ca958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca95c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ca95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ca960: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7ca960u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca964: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ca964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ca968: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CA968u;
    {
        const bool branch_taken_0x7ca968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA968u;
        // 0x7ca96c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca968) {
            ctx->pc = 0x7CA97Cu;
            goto label_7ca97c;
        }
    }
    ctx->pc = 0x7CA970u;
    // 0x7ca970: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CA970u;
    SET_GPR_U32(ctx, 31, 0x7CA978u);
    ctx->pc = 0x7CA974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA970u;
    // 0x7ca974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CA970u, 0x7CA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA978u;
label_7ca978:
    // 0x7ca978: 0xaf801d40  sw          $zero, 0x1D40($gp)
    ctx->pc = 0x7ca978u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7488), GPR_U32(ctx, 0));
label_7ca97c:
    // 0x7ca97c: 0x8f845964  lw          $a0, 0x5964($gp)
    ctx->pc = 0x7ca97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22884)));
    // 0x7ca980: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CA980u;
    {
        const bool branch_taken_0x7ca980 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA980u;
        // 0x7ca984: 0x8f821d44  lw          $v0, 0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca980) {
            ctx->pc = 0x7CA998u;
            goto label_7ca998;
        }
    }
    ctx->pc = 0x7CA988u;
    // 0x7ca988: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CA988u;
    SET_GPR_U32(ctx, 31, 0x7CA990u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CA988u, 0x7CA990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA990u;
label_7ca990:
    // 0x7ca990: 0xaf805964  sw          $zero, 0x5964($gp)
    ctx->pc = 0x7ca990u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22884), GPR_U32(ctx, 0));
    // 0x7ca994: 0x8f821d44  lw          $v0, 0x1D44($gp)
    ctx->pc = 0x7ca994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
label_7ca998:
    // 0x7ca998: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7CA998u;
    {
        const bool branch_taken_0x7ca998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA998u;
        // 0x7ca99c: 0x8f821d34  lw          $v0, 0x1D34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca998) {
            ctx->pc = 0x7CA9F8u;
            goto label_7ca9f8;
        }
    }
    ctx->pc = 0x7CA9A0u;
    // 0x7ca9a0: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7CA9A0u;
    {
        const bool branch_taken_0x7ca9a0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7CA9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA9A0u;
        // 0x7ca9a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca9a0) {
            ctx->pc = 0x7CA9ECu;
            goto label_7ca9ec;
        }
    }
    ctx->pc = 0x7CA9A8u;
    // 0x7ca9a8: 0x8f821d44  lw          $v0, 0x1D44($gp)
    ctx->pc = 0x7ca9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca9ac: 0x0  nop
    ctx->pc = 0x7ca9acu;
    // NOP
label_7ca9b0:
    // 0x7ca9b0: 0x1088c0  sll         $s1, $s0, 3
    ctx->pc = 0x7ca9b0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7ca9b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7ca9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7ca9b8: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7ca9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7ca9bc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CA9BCu;
    {
        const bool branch_taken_0x7ca9bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA9BCu;
        // 0x7ca9c0: 0x8f821d34  lw          $v0, 0x1D34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca9bc) {
            ctx->pc = 0x7CA9DCu;
            goto label_7ca9dc;
        }
    }
    ctx->pc = 0x7CA9C4u;
    // 0x7ca9c4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CA9C4u;
    SET_GPR_U32(ctx, 31, 0x7CA9CCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CA9C4u, 0x7CA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA9CCu;
label_7ca9cc:
    // 0x7ca9cc: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7ca9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca9d0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7ca9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7ca9d4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7ca9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x7ca9d8: 0x8f821d34  lw          $v0, 0x1D34($gp)
    ctx->pc = 0x7ca9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
label_7ca9dc:
    // 0x7ca9dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7ca9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7ca9e0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7ca9e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7ca9e4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7CA9E4u;
    {
        const bool branch_taken_0x7ca9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CA9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA9E4u;
        // 0x7ca9e8: 0x8f821d44  lw          $v0, 0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca9e4) {
            ctx->pc = 0x7CA9B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ca9b0;
        }
    }
    ctx->pc = 0x7CA9ECu;
label_7ca9ec:
    // 0x7ca9ec: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CA9ECu;
    SET_GPR_U32(ctx, 31, 0x7CA9F4u);
    ctx->pc = 0x7CA9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA9ECu;
    // 0x7ca9f0: 0x8f841d44  lw          $a0, 0x1D44($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CA9ECu, 0x7CA9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA9F4u;
label_7ca9f4:
    // 0x7ca9f4: 0xaf801d44  sw          $zero, 0x1D44($gp)
    ctx->pc = 0x7ca9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7492), GPR_U32(ctx, 0));
label_7ca9f8:
    // 0x7ca9f8: 0xaf921d34  sw          $s2, 0x1D34($gp)
    ctx->pc = 0x7ca9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7476), GPR_U32(ctx, 18));
    // 0x7ca9fc: 0xaf931d38  sw          $s3, 0x1D38($gp)
    ctx->pc = 0x7ca9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7480), GPR_U32(ctx, 19));
    // 0x7caa00: 0x1a40000d  blez        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x7CAA00u;
    {
        const bool branch_taken_0x7caa00 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x7CAA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAA00u;
        // 0x7caa04: 0xaf801d3c  sw          $zero, 0x1D3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7484), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caa00) {
            ctx->pc = 0x7CAA38u;
            goto label_7caa38;
        }
    }
    ctx->pc = 0x7CAA08u;
    // 0x7caa08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7caa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa0c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x7caa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa10: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7caa10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa14: 0x0  nop
    ctx->pc = 0x7caa14u;
    // NOP
label_7caa18:
    // 0x7caa18: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7caa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7caa1c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7caa1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7caa20: 0x2484001c  addiu       $a0, $a0, 0x1C
    ctx->pc = 0x7caa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x7caa24: 0x0  nop
    ctx->pc = 0x7caa24u;
    // NOP
    // 0x7caa28: 0x0  nop
    ctx->pc = 0x7caa28u;
    // NOP
    // 0x7caa2c: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7CAA2Cu;
    {
        const bool branch_taken_0x7caa2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CAA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAA2Cu;
        // 0x7caa30: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caa2c) {
            ctx->pc = 0x7CAA18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7caa18;
        }
    }
    ctx->pc = 0x7CAA34u;
    // 0x7caa34: 0xaf831d3c  sw          $v1, 0x1D3C($gp)
    ctx->pc = 0x7caa34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7484), GPR_U32(ctx, 3));
label_7caa38:
    // 0x7caa38: 0x8f841d3c  lw          $a0, 0x1D3C($gp)
    ctx->pc = 0x7caa38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
    // 0x7caa3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7caa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7caa40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa44: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7CAA44u;
    SET_GPR_U32(ctx, 31, 0x7CAA4Cu);
    ctx->pc = 0x7CAA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAA44u;
    // 0x7caa48: 0x42180  sll         $a0, $a0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7CAA44u, 0x7CAA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAA4Cu;
label_7caa4c:
    // 0x7caa4c: 0x8f841d3c  lw          $a0, 0x1D3C($gp)
    ctx->pc = 0x7caa4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
    // 0x7caa50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7caa50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7caa54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa58: 0xaf821d40  sw          $v0, 0x1D40($gp)
    ctx->pc = 0x7caa58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7488), GPR_U32(ctx, 2));
    // 0x7caa5c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7CAA5Cu;
    SET_GPR_U32(ctx, 31, 0x7CAA64u);
    ctx->pc = 0x7CAA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAA5Cu;
    // 0x7caa60: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7CAA5Cu, 0x7CAA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAA64u;
label_7caa64:
    // 0x7caa64: 0x8f841d34  lw          $a0, 0x1D34($gp)
    ctx->pc = 0x7caa64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7caa68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7caa68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7caa6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa70: 0xaf825964  sw          $v0, 0x5964($gp)
    ctx->pc = 0x7caa70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22884), GPR_U32(ctx, 2));
    // 0x7caa74: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7CAA74u;
    SET_GPR_U32(ctx, 31, 0x7CAA7Cu);
    ctx->pc = 0x7CAA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAA74u;
    // 0x7caa78: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7CAA74u, 0x7CAA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAA7Cu;
label_7caa7c:
    // 0x7caa7c: 0x8f861d3c  lw          $a2, 0x1D3C($gp)
    ctx->pc = 0x7caa7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
    // 0x7caa80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7caa80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa84: 0x8f841d40  lw          $a0, 0x1D40($gp)
    ctx->pc = 0x7caa84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
    // 0x7caa88: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x7caa88u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x7caa8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7CAA8Cu;
    SET_GPR_U32(ctx, 31, 0x7CAA94u);
    ctx->pc = 0x7CAA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAA8Cu;
    // 0x7caa90: 0xaf821d44  sw          $v0, 0x1D44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7492), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7CAA8Cu, 0x7CAA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAA94u;
label_7caa94:
    // 0x7caa94: 0x8f861d3c  lw          $a2, 0x1D3C($gp)
    ctx->pc = 0x7caa94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7484)));
    // 0x7caa98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7caa98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caa9c: 0x8f845964  lw          $a0, 0x5964($gp)
    ctx->pc = 0x7caa9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22884)));
    // 0x7caaa0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7CAAA0u;
    SET_GPR_U32(ctx, 31, 0x7CAAA8u);
    ctx->pc = 0x7CAAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAAA0u;
    // 0x7caaa4: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7CAAA0u, 0x7CAAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAAA8u;
label_7caaa8:
    // 0x7caaa8: 0x8f861d34  lw          $a2, 0x1D34($gp)
    ctx->pc = 0x7caaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7caaac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7caaacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7caab0: 0x8f841d44  lw          $a0, 0x1D44($gp)
    ctx->pc = 0x7caab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7caab4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7CAAB4u;
    SET_GPR_U32(ctx, 31, 0x7CAABCu);
    ctx->pc = 0x7CAAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAAB4u;
    // 0x7caab8: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7CAAB4u, 0x7CAABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAABCu;
label_7caabc:
    // 0x7caabc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7caabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7caac0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7caac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7caac4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7caac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7caac8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7caac8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7caacc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7caaccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7caad0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAAD0u;
        // 0x7caad4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAAD8u;
}
