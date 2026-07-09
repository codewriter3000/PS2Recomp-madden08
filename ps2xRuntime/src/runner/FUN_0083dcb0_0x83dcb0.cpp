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

// Function: FUN_0083dcb0
// Address: 0x83dcb0 - 0x83dde8
void FUN_0083dcb0_0x83dcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083dcb0_0x83dcb0");
#endif

    switch (ctx->pc) {
        case 0x83dce8u: goto label_83dce8;
        case 0x83dd0cu: goto label_83dd0c;
        case 0x83dd20u: goto label_83dd20;
        case 0x83dd30u: goto label_83dd30;
        case 0x83dd40u: goto label_83dd40;
        case 0x83dd48u: goto label_83dd48;
        case 0x83dd60u: goto label_83dd60;
        case 0x83dd74u: goto label_83dd74;
        case 0x83dd98u: goto label_83dd98;
        case 0x83ddb0u: goto label_83ddb0;
        case 0x83ddbcu: goto label_83ddbc;
        default: break;
    }

    ctx->pc = 0x83dcb0u;

    // 0x83dcb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x83dcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x83dcb4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x83dcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x83dcb8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x83dcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x83dcbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83dcbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcc0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x83dcc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcc4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x83dcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x83dcc8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x83dcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x83dccc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83dcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dcd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x83dcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x83dcd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83dcd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x83dcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x83dcdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83dcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83dce0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83DCE0u;
    SET_GPR_U32(ctx, 31, 0x83DCE8u);
    ctx->pc = 0x83DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DCE0u;
    // 0x83dce4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83DCE0u, 0x83DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DCE8u;
label_83dce8:
    // 0x83dce8: 0x3c080084  lui         $t0, 0x84
    ctx->pc = 0x83dce8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
    // 0x83dcec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x83dcecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcf0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x83dcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83dcf4: 0x2508d760  addiu       $t0, $t0, -0x28A0
    ctx->pc = 0x83dcf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956896));
    // 0x83dcf8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83dcf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83dcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dd00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83dd00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd04: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x83DD04u;
    SET_GPR_U32(ctx, 31, 0x83DD0Cu);
    ctx->pc = 0x83DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD04u;
    // 0x83dd08: 0x24060808  addiu       $a2, $zero, 0x808 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x83DD04u, 0x83DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD0Cu;
label_83dd0c:
    // 0x83dd0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83dd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd10: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x83dd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x83dd14: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x83dd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x83dd18: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DD18u;
    SET_GPR_U32(ctx, 31, 0x83DD20u);
    ctx->pc = 0x83DD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD18u;
    // 0x83dd1c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DD18u, 0x83DD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD20u;
label_83dd20:
    // 0x83dd20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83dd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83dd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd28: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DD28u;
    SET_GPR_U32(ctx, 31, 0x83DD30u);
    ctx->pc = 0x83DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD28u;
    // 0x83dd2c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DD28u, 0x83DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD30u;
label_83dd30:
    // 0x83dd30: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x83dd30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83dd34: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x83DD34u;
    {
        const bool branch_taken_0x83dd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83dd34) {
            ctx->pc = 0x83DDA8u;
            goto label_83dda8;
        }
    }
    ctx->pc = 0x83DD3Cu;
    // 0x83dd3c: 0x0  nop
    ctx->pc = 0x83dd3cu;
    // NOP
label_83dd40:
    // 0x83dd40: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x83DD40u;
    SET_GPR_U32(ctx, 31, 0x83DD48u);
    ctx->pc = 0x83DD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD40u;
    // 0x83dd44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x83DD40u, 0x83DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD48u;
label_83dd48:
    // 0x83dd48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83dd48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83dd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83dd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dd54: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x83dd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x83dd58: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83DD58u;
    SET_GPR_U32(ctx, 31, 0x83DD60u);
    ctx->pc = 0x83DD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD58u;
    // 0x83dd5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83DD58u, 0x83DD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD60u;
label_83dd60:
    // 0x83dd60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83dd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83dd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83dd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dd6c: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DD6Cu;
    SET_GPR_U32(ctx, 31, 0x83DD74u);
    ctx->pc = 0x83DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD6Cu;
    // 0x83dd70: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DD6Cu, 0x83DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD74u;
label_83dd74:
    // 0x83dd74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83dd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83dd78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83dd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd7c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x83dd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x83dd80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83dd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd84: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x83dd84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x83dd88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83dd88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd8c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x83dd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x83dd90: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x83DD90u;
    SET_GPR_U32(ctx, 31, 0x83DD98u);
    ctx->pc = 0x83DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD90u;
    // 0x83dd94: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x83DD90u, 0x83DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD98u;
label_83dd98:
    // 0x83dd98: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x83dd98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83dd9c: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x83dd9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x83dda0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x83DDA0u;
    {
        const bool branch_taken_0x83dda0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83dda0) {
            ctx->pc = 0x83DD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83dd40;
        }
    }
    ctx->pc = 0x83DDA8u;
label_83dda8:
    // 0x83dda8: 0xc20f60c  jal         func_83D830
    ctx->pc = 0x83DDA8u;
    SET_GPR_U32(ctx, 31, 0x83DDB0u);
    ctx->pc = 0x83DDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DDA8u;
    // 0x83ddac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D830u, 0x83DDA8u, 0x83DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DDB0u;
label_83ddb0:
    // 0x83ddb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83ddb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ddb4: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x83DDB4u;
    SET_GPR_U32(ctx, 31, 0x83DDBCu);
    ctx->pc = 0x83DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DDB4u;
    // 0x83ddb8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x83DDB4u, 0x83DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DDBCu;
label_83ddbc:
    // 0x83ddbc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x83ddbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ddc0: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x83ddc0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x83ddc4: 0xa2600005  sb          $zero, 0x5($s3)
    ctx->pc = 0x83ddc4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x83ddc8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x83ddc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83ddcc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x83ddccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83ddd0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x83ddd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83ddd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x83ddd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83ddd8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x83ddd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83dddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83dddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83dde0: 0x3e00008  jr          $ra
    ctx->pc = 0x83DDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DDE0u;
        // 0x83dde4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DDE8u;
}
