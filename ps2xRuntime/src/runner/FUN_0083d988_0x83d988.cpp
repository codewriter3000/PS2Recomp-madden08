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

// Function: FUN_0083d988
// Address: 0x83d988 - 0x83db94
void FUN_0083d988_0x83d988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083d988_0x83d988");
#endif

    switch (ctx->pc) {
        case 0x83d9c4u: goto label_83d9c4;
        case 0x83d9e8u: goto label_83d9e8;
        case 0x83d9f8u: goto label_83d9f8;
        case 0x83da14u: goto label_83da14;
        case 0x83da2cu: goto label_83da2c;
        case 0x83da4cu: goto label_83da4c;
        case 0x83da5cu: goto label_83da5c;
        case 0x83da7cu: goto label_83da7c;
        case 0x83dab4u: goto label_83dab4;
        case 0x83dac4u: goto label_83dac4;
        case 0x83dae0u: goto label_83dae0;
        case 0x83daf0u: goto label_83daf0;
        case 0x83db08u: goto label_83db08;
        case 0x83db14u: goto label_83db14;
        case 0x83db20u: goto label_83db20;
        case 0x83db34u: goto label_83db34;
        case 0x83db4cu: goto label_83db4c;
        case 0x83db5cu: goto label_83db5c;
        case 0x83db68u: goto label_83db68;
        default: break;
    }

    ctx->pc = 0x83d988u;

    // 0x83d988: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x83d988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x83d98c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d990: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x83d990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x83d994: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83d994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d998: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x83d998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x83d99c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83d99cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83d9a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9a4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x83d9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x83d9a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x83d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x83d9ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83d9b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x83d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x83d9b4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x83d9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x83d9b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83d9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83d9bc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83D9BCu;
    SET_GPR_U32(ctx, 31, 0x83D9C4u);
    ctx->pc = 0x83D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D9BCu;
    // 0x83d9c0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83D9BCu, 0x83D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D9C4u;
label_83d9c4:
    // 0x83d9c4: 0x3c080084  lui         $t0, 0x84
    ctx->pc = 0x83d9c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
    // 0x83d9c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83d9c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9cc: 0x2508d760  addiu       $t0, $t0, -0x28A0
    ctx->pc = 0x83d9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956896));
    // 0x83d9d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83d9d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83d9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9d8: 0x24060808  addiu       $a2, $zero, 0x808
    ctx->pc = 0x83d9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x83d9dc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x83d9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83d9e0: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x83D9E0u;
    SET_GPR_U32(ctx, 31, 0x83D9E8u);
    ctx->pc = 0x83D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D9E0u;
    // 0x83d9e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x83D9E0u, 0x83D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D9E8u;
label_83d9e8:
    // 0x83d9e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83d9e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9ec: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x83D9ECu;
    {
        const bool branch_taken_0x83d9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D9ECu;
        // 0x83d9f0: 0x27b40002  addiu       $s4, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d9ec) {
            ctx->pc = 0x83DAB4u;
            goto label_83dab4;
        }
    }
    ctx->pc = 0x83D9F4u;
    // 0x83d9f4: 0x0  nop
    ctx->pc = 0x83d9f4u;
    // NOP
label_83d9f8:
    // 0x83d9f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x83d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x83d9fc: 0x2508d770  addiu       $t0, $t0, -0x2890
    ctx->pc = 0x83d9fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956912));
    // 0x83da00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83da00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83da04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x83da08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da0c: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x83DA0Cu;
    SET_GPR_U32(ctx, 31, 0x83DA14u);
    ctx->pc = 0x83DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA0Cu;
    // 0x83da10: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x83DA0Cu, 0x83DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA14u;
label_83da14:
    // 0x83da14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x83da14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x83da18: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x83DA18u;
    {
        const bool branch_taken_0x83da18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x83da18) {
            ctx->pc = 0x83DA54u;
            goto label_83da54;
        }
    }
    ctx->pc = 0x83DA20u;
    // 0x83da20: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x83da20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83da24: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x83DA24u;
    SET_GPR_U32(ctx, 31, 0x83DA2Cu);
    ctx->pc = 0x83DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA24u;
    // 0x83da28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x83DA24u, 0x83DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA2Cu;
label_83da2c:
    // 0x83da2c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83da2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83da30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83da34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x83da38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83da3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83da3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83da40: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x83da40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x83da44: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x83DA44u;
    SET_GPR_U32(ctx, 31, 0x83DA4Cu);
    ctx->pc = 0x83DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA44u;
    // 0x83da48: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x83DA44u, 0x83DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA4Cu;
label_83da4c:
    // 0x83da4c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x83DA4Cu;
    {
        const bool branch_taken_0x83da4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DA4Cu;
        // 0x83da50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83da4c) {
            ctx->pc = 0x83DAB8u;
            goto label_83dab8;
        }
    }
    ctx->pc = 0x83DA54u;
label_83da54:
    // 0x83da54: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x83DA54u;
    SET_GPR_U32(ctx, 31, 0x83DA5Cu);
    ctx->pc = 0x83DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA54u;
    // 0x83da58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x83DA54u, 0x83DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA5Cu;
label_83da5c:
    // 0x83da5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83da60: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x83da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x83da64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83da64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83da68: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x83da68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x83da6c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x83da6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x83da70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83da70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da74: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83DA74u;
    SET_GPR_U32(ctx, 31, 0x83DA7Cu);
    ctx->pc = 0x83DA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA74u;
    // 0x83da78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83DA74u, 0x83DA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA7Cu;
label_83da7c:
    // 0x83da7c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x83da7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83da80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83da84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da88: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x83da88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x83da8c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83da90: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x83da90u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83da94: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83da94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83da98: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x83da98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x83da9c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83da9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83daa0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83daa4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x83daa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x83daa8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x83daa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x83daac: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x83DAACu;
    SET_GPR_U32(ctx, 31, 0x83DAB4u);
    ctx->pc = 0x83DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DAACu;
    // 0x83dab0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x83DAACu, 0x83DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DAB4u;
label_83dab4:
    // 0x83dab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83dab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83dab8:
    // 0x83dab8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83dab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dabc: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DABCu;
    SET_GPR_U32(ctx, 31, 0x83DAC4u);
    ctx->pc = 0x83DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DABCu;
    // 0x83dac0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DABCu, 0x83DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DAC4u;
label_83dac4:
    // 0x83dac4: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x83DAC4u;
    {
        const bool branch_taken_0x83dac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DAC4u;
        // 0x83dac8: 0x3c080084  lui         $t0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dac4) {
            ctx->pc = 0x83D9F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83d9f8;
        }
    }
    ctx->pc = 0x83DACCu;
    // 0x83dacc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x83daccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x83dad0: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x83dad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x83dad4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x83dad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x83dad8: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DAD8u;
    SET_GPR_U32(ctx, 31, 0x83DAE0u);
    ctx->pc = 0x83DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DAD8u;
    // 0x83dadc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DAD8u, 0x83DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DAE0u;
label_83dae0:
    // 0x83dae0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x83dae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83dae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dae8: 0xc1ecddc  jal         func_7B3770
    ctx->pc = 0x83DAE8u;
    SET_GPR_U32(ctx, 31, 0x83DAF0u);
    ctx->pc = 0x83DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DAE8u;
    // 0x83daec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3770u, 0x83DAE8u, 0x83DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DAF0u;
label_83daf0:
    // 0x83daf0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x83daf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x83daf4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x83daf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83daf8: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x83daf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x83dafc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83dafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db00: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DB00u;
    SET_GPR_U32(ctx, 31, 0x83DB08u);
    ctx->pc = 0x83DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB00u;
    // 0x83db04: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DB00u, 0x83DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB08u;
label_83db08:
    // 0x83db08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83db08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db0c: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x83DB0Cu;
    SET_GPR_U32(ctx, 31, 0x83DB14u);
    ctx->pc = 0x83DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB0Cu;
    // 0x83db10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x83DB0Cu, 0x83DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB14u;
label_83db14:
    // 0x83db14: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x83DB14u;
    {
        const bool branch_taken_0x83db14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DB14u;
        // 0x83db18: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83db14) {
            ctx->pc = 0x83DB54u;
            goto label_83db54;
        }
    }
    ctx->pc = 0x83DB1Cu;
    // 0x83db1c: 0x0  nop
    ctx->pc = 0x83db1cu;
    // NOP
label_83db20:
    // 0x83db20: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x83db20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83db24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83db24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db28: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83db28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83db2c: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DB2Cu;
    SET_GPR_U32(ctx, 31, 0x83DB34u);
    ctx->pc = 0x83DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB2Cu;
    // 0x83db30: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DB2Cu, 0x83DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB34u;
label_83db34:
    // 0x83db34: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83db34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83db38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83db38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db3c: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x83db3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x83db40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83db40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83db44: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x83DB44u;
    SET_GPR_U32(ctx, 31, 0x83DB4Cu);
    ctx->pc = 0x83DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB44u;
    // 0x83db48: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x83DB44u, 0x83DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB4Cu;
label_83db4c:
    // 0x83db4c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x83DB4Cu;
    {
        const bool branch_taken_0x83db4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DB4Cu;
        // 0x83db50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83db4c) {
            ctx->pc = 0x83DB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83db20;
        }
    }
    ctx->pc = 0x83DB54u;
label_83db54:
    // 0x83db54: 0xc20f60c  jal         func_83D830
    ctx->pc = 0x83DB54u;
    SET_GPR_U32(ctx, 31, 0x83DB5Cu);
    ctx->pc = 0x83DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB54u;
    // 0x83db58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D830u, 0x83DB54u, 0x83DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB5Cu;
label_83db5c:
    // 0x83db5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83db5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db60: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x83DB60u;
    SET_GPR_U32(ctx, 31, 0x83DB68u);
    ctx->pc = 0x83DB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB60u;
    // 0x83db64: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x83DB60u, 0x83DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB68u;
label_83db68:
    // 0x83db68: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x83db68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db6c: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x83db6cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x83db70: 0xa2600005  sb          $zero, 0x5($s3)
    ctx->pc = 0x83db70u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x83db74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x83db74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83db78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x83db78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83db7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x83db7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83db80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x83db80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83db84: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x83db84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83db88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83db88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83db8c: 0x3e00008  jr          $ra
    ctx->pc = 0x83DB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DB8Cu;
        // 0x83db90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DB94u;
}
