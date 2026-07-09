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

// Function: sub_0042E9D8
// Address: 0x42e9d8 - 0x42ebb0
void sub_0042E9D8_0x42e9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042E9D8_0x42e9d8");
#endif

    switch (ctx->pc) {
        case 0x42ea24u: goto label_42ea24;
        case 0x42ea48u: goto label_42ea48;
        case 0x42ea50u: goto label_42ea50;
        case 0x42ea5cu: goto label_42ea5c;
        case 0x42ea94u: goto label_42ea94;
        case 0x42eab8u: goto label_42eab8;
        case 0x42eac0u: goto label_42eac0;
        case 0x42eae8u: goto label_42eae8;
        case 0x42eb1cu: goto label_42eb1c;
        case 0x42eb28u: goto label_42eb28;
        case 0x42eb48u: goto label_42eb48;
        default: break;
    }

    ctx->pc = 0x42e9d8u;

    // 0x42e9d8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x42e9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x42e9dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42e9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42e9e0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x42e9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x42e9e4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x42e9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x42e9e8: 0x24503c90  addiu       $s0, $v0, 0x3C90
    ctx->pc = 0x42e9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15504));
    // 0x42e9ec: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x42e9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x42e9f0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x42e9f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e9f4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x42e9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x42e9f8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x42e9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x42e9fc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x42e9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x42ea00: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x42ea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x42ea04: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x42ea04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x42ea08: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x42ea08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x42ea0c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x42ea0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x42ea10: 0x92030021  lbu         $v1, 0x21($s0)
    ctx->pc = 0x42ea10u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943CB1u));
    // 0x42ea14: 0x1460004e  bnez        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x42EA14u;
    {
        const bool branch_taken_0x42ea14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x42EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EA14u;
        // 0x42ea18: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ea14) {
            ctx->pc = 0x42EB50u;
            goto label_42eb50;
        }
    }
    ctx->pc = 0x42EA1Cu;
    // 0x42ea1c: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x42EA1Cu;
    SET_GPR_U32(ctx, 31, 0x42EA24u);
    ctx->pc = 0x42EA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EA1Cu;
    // 0x42ea20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x42EA1Cu, 0x42EA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EA24u;
label_42ea24:
    // 0x42ea24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x42ea24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ea28: 0x5240002a  beql        $s2, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x42EA28u;
    {
        const bool branch_taken_0x42ea28 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x42ea28) {
            ctx->pc = 0x42EA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42EA28u;
            // 0x42ea2c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42EAD4u;
            goto label_42ead4;
        }
    }
    ctx->pc = 0x42EA30u;
    // 0x42ea30: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x42ea30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ea34: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x42ea34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42ea38: 0x3c1e0011  lui         $fp, 0x11
    ctx->pc = 0x42ea38u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
    // 0x42ea3c: 0x241700c8  addiu       $s7, $zero, 0xC8
    ctx->pc = 0x42ea3cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x42ea40: 0x24160007  addiu       $s6, $zero, 0x7
    ctx->pc = 0x42ea40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x42ea44: 0x0  nop
    ctx->pc = 0x42ea44u;
    // NOP
label_42ea48:
    // 0x42ea48: 0xc123d00  jal         func_48F400
    ctx->pc = 0x42EA48u;
    SET_GPR_U32(ctx, 31, 0x42EA50u);
    ctx->pc = 0x42EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EA48u;
    // 0x42ea4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x42EA48u, 0x42EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EA50u;
label_42ea50:
    // 0x42ea50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42ea50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ea54: 0xc14df20  jal         func_537C80
    ctx->pc = 0x42EA54u;
    SET_GPR_U32(ctx, 31, 0x42EA5Cu);
    ctx->pc = 0x42EA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EA54u;
    // 0x42ea58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x42EA54u, 0x42EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EA5Cu;
label_42ea5c:
    // 0x42ea5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x42ea5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ea60: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x42ea60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x42ea64: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x42ea64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x42ea68: 0x14440016  bne         $v0, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x42EA68u;
    {
        const bool branch_taken_0x42ea68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x42EA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EA68u;
        // 0x42ea6c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ea68) {
            ctx->pc = 0x42EAC4u;
            goto label_42eac4;
        }
    }
    ctx->pc = 0x42EA70u;
    // 0x42ea70: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x42ea70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x42ea74: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x42EA74u;
    {
        const bool branch_taken_0x42ea74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42EA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EA74u;
        // 0x42ea78: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ea74) {
            ctx->pc = 0x42EAC4u;
            goto label_42eac4;
        }
    }
    ctx->pc = 0x42EA7Cu;
    // 0x42ea7c: 0xa2740022  sb          $s4, 0x22($s3)
    ctx->pc = 0x42ea7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 34), (uint8_t)GPR_U32(ctx, 20));
    // 0x42ea80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42ea80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ea84: 0xa2740021  sb          $s4, 0x21($s3)
    ctx->pc = 0x42ea84u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 33), (uint8_t)GPR_U32(ctx, 20));
    // 0x42ea88: 0x27c58318  addiu       $a1, $fp, -0x7CE8
    ctx->pc = 0x42ea88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294935320));
    // 0x42ea8c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x42EA8Cu;
    SET_GPR_U32(ctx, 31, 0x42EA94u);
    ctx->pc = 0x42EA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EA8Cu;
    // 0x42ea90: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x42EA8Cu, 0x42EA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EA94u;
label_42ea94:
    // 0x42ea94: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x42ea94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x42ea98: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x42ea98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x42ea9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42EA9Cu;
    {
        const bool branch_taken_0x42ea9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EA9Cu;
        // 0x42eaa0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ea9c) {
            ctx->pc = 0x42EAB0u;
            goto label_42eab0;
        }
    }
    ctx->pc = 0x42EAA4u;
    // 0x42eaa4: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x42eaa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x42eaa8: 0x24040190  addiu       $a0, $zero, 0x190
    ctx->pc = 0x42eaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x42eaac: 0x2e2200a  movz        $a0, $s7, $v0
    ctx->pc = 0x42eaacu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 23));
label_42eab0:
    // 0x42eab0: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42EAB0u;
    SET_GPR_U32(ctx, 31, 0x42EAB8u);
    ctx->pc = 0x42EAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EAB0u;
    // 0x42eab4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42EAB0u, 0x42EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EAB8u;
label_42eab8:
    // 0x42eab8: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x42EAB8u;
    SET_GPR_U32(ctx, 31, 0x42EAC0u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x42EAB8u, 0x42EAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EAC0u;
label_42eac0:
    // 0x42eac0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x42eac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_42eac4:
    // 0x42eac4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x42eac4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x42eac8: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x42eac8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x42eacc: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x42EACCu;
    {
        const bool branch_taken_0x42eacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x42EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EACCu;
        // 0x42ead0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42eacc) {
            ctx->pc = 0x42EA48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42ea48;
        }
    }
    ctx->pc = 0x42EAD4u;
label_42ead4:
    // 0x42ead4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x42EAD4u;
    {
        const bool branch_taken_0x42ead4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x42EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EAD4u;
        // 0x42ead8: 0x26a23c90  addiu       $v0, $s5, 0x3C90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 15504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ead4) {
            ctx->pc = 0x42EAE0u;
            goto label_42eae0;
        }
    }
    ctx->pc = 0x42EADCu;
    // 0x42eadc: 0xa0400024  sb          $zero, 0x24($v0)
    ctx->pc = 0x42eadcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 0));
label_42eae0:
    // 0x42eae0: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x42EAE0u;
    SET_GPR_U32(ctx, 31, 0x42EAE8u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x42EAE0u, 0x42EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EAE8u;
label_42eae8:
    // 0x42eae8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x42eae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42eaec: 0x0  nop
    ctx->pc = 0x42eaecu;
    // NOP
    // 0x42eaf0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x42eaf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x42eaf4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x42eaf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42eaf8: 0x0  nop
    ctx->pc = 0x42eaf8u;
    // NOP
    // 0x42eafc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42eafcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42eb00: 0x0  nop
    ctx->pc = 0x42eb00u;
    // NOP
    // 0x42eb04: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x42EB04u;
    {
        const bool branch_taken_0x42eb04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EB04u;
        // 0x42eb08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42eb04) {
            ctx->pc = 0x42EB30u;
            goto label_42eb30;
        }
    }
    ctx->pc = 0x42EB0Cu;
    // 0x42eb0c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x42eb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x42eb10: 0x24a58328  addiu       $a1, $a1, -0x7CD8
    ctx->pc = 0x42eb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935336));
    // 0x42eb14: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x42EB14u;
    SET_GPR_U32(ctx, 31, 0x42EB1Cu);
    ctx->pc = 0x42EB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EB14u;
    // 0x42eb18: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x42EB14u, 0x42EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EB1Cu;
label_42eb1c:
    // 0x42eb1c: 0x2404ff9c  addiu       $a0, $zero, -0x64
    ctx->pc = 0x42eb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x42eb20: 0xc10f640  jal         func_43D900
    ctx->pc = 0x42EB20u;
    SET_GPR_U32(ctx, 31, 0x42EB28u);
    ctx->pc = 0x42EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42EB20u;
    // 0x42eb24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x42EB20u, 0x42EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EB28u;
label_42eb28:
    // 0x42eb28: 0x26a23c90  addiu       $v0, $s5, 0x3C90
    ctx->pc = 0x42eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 15504));
    // 0x42eb2c: 0xa0500021  sb          $s0, 0x21($v0)
    ctx->pc = 0x42eb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 33), (uint8_t)GPR_U32(ctx, 16));
label_42eb30:
    // 0x42eb30: 0x26a23c90  addiu       $v0, $s5, 0x3C90
    ctx->pc = 0x42eb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 15504));
    // 0x42eb34: 0x90430021  lbu         $v1, 0x21($v0)
    ctx->pc = 0x42eb34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 33)));
    // 0x42eb38: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x42EB38u;
    {
        const bool branch_taken_0x42eb38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x42EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EB38u;
        // 0x42eb3c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42eb38) {
            ctx->pc = 0x42EB7Cu;
            goto label_42eb7c;
        }
    }
    ctx->pc = 0x42EB40u;
    // 0x42eb40: 0xc10ba6e  jal         func_42E9B8
    ctx->pc = 0x42EB40u;
    SET_GPR_U32(ctx, 31, 0x42EB48u);
    ctx->pc = 0x42E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42E9B8u, 0x42EB40u, 0x42EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42EB48u;
label_42eb48:
    // 0x42eb48: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x42EB48u;
    {
        const bool branch_taken_0x42eb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EB48u;
        // 0x42eb4c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42eb48) {
            ctx->pc = 0x42EB7Cu;
            goto label_42eb7c;
        }
    }
    ctx->pc = 0x42EB50u;
label_42eb50:
    // 0x42eb50: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x42eb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42eb54: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42eb54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42eb58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42eb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42eb5c: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x42eb5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x42eb60: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42eb60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42eb64: 0x0  nop
    ctx->pc = 0x42eb64u;
    // NOP
    // 0x42eb68: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42EB68u;
    {
        const bool branch_taken_0x42eb68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EB68u;
        // 0x42eb6c: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42eb68) {
            ctx->pc = 0x42EB78u;
            goto label_42eb78;
        }
    }
    ctx->pc = 0x42EB70u;
    // 0x42eb70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42eb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42eb74: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x42eb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_42eb78:
    // 0x42eb78: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x42eb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_42eb7c:
    // 0x42eb7c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x42eb7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x42eb80: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x42eb80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x42eb84: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x42eb84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42eb88: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x42eb88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42eb8c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x42eb8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42eb90: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x42eb90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42eb94: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x42eb94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42eb98: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x42eb98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42eb9c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x42eb9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42eba0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x42eba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42eba4: 0x3e00008  jr          $ra
    ctx->pc = 0x42EBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42EBA4u;
        // 0x42eba8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42EBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42EBACu;
    // 0x42ebac: 0x0  nop
    ctx->pc = 0x42ebacu;
    // NOP
}
