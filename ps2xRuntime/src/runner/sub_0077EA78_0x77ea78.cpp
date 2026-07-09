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

// Function: sub_0077EA78
// Address: 0x77ea78 - 0x77ec00
void sub_0077EA78_0x77ea78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077EA78_0x77ea78");
#endif

    switch (ctx->pc) {
        case 0x77ead8u: goto label_77ead8;
        case 0x77eaf8u: goto label_77eaf8;
        case 0x77eb10u: goto label_77eb10;
        case 0x77eb18u: goto label_77eb18;
        case 0x77eb34u: goto label_77eb34;
        case 0x77eb70u: goto label_77eb70;
        default: break;
    }

    ctx->pc = 0x77ea78u;

    // 0x77ea78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x77ea78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x77ea7c: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x77ea7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x77ea80: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x77ea80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x77ea84: 0x24c3edd8  addiu       $v1, $a2, -0x1228
    ctx->pc = 0x77ea84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962648));
    // 0x77ea88: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x77ea88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x77ea8c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x77ea8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ea90: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x77ea90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x77ea94: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x77ea94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ea98: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x77ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x77ea9c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x77ea9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x77eaa0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x77eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x77eaa4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x77eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x77eaa8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x77eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x77eaac: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x77eaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x77eab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77eab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77eab4: 0xa0600016  sb          $zero, 0x16($v1)
    ctx->pc = 0x77eab4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93EDEEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93EDEEu, _value); } while (0);
    // 0x77eab8: 0xa0600017  sb          $zero, 0x17($v1)
    ctx->pc = 0x77eab8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93EDEFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93EDEFu, _value); } while (0);
    // 0x77eabc: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x77eabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x77eac0: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x77EAC0u;
    {
        const bool branch_taken_0x77eac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EAC0u;
        // 0x77eac4: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77eac0) {
            ctx->pc = 0x77EBCCu;
            goto label_77ebcc;
        }
    }
    ctx->pc = 0x77EAC8u;
    // 0x77eac8: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x77eac8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77eacc: 0x341e8000  ori         $fp, $zero, 0x8000
    ctx->pc = 0x77eaccu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x77ead0: 0x1ef4f8  dsll        $fp, $fp, 19
    ctx->pc = 0x77ead0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << 19);
    // 0x77ead4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x77ead4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_77ead8:
    // 0x77ead8: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x77ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x77eadc: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x77eadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x77eae0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x77eae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77eae4: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x77eae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x77eae8: 0x50600034  beql        $v1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x77EAE8u;
    {
        const bool branch_taken_0x77eae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x77eae8) {
            ctx->pc = 0x77EAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77EAE8u;
            // 0x77eaec: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77EBBCu;
            goto label_77ebbc;
        }
    }
    ctx->pc = 0x77EAF0u;
    // 0x77eaf0: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x77EAF0u;
    SET_GPR_U32(ctx, 31, 0x77EAF8u);
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x77EAF0u, 0x77EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EAF8u;
label_77eaf8:
    // 0x77eaf8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x77eaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x77eafc: 0x2450003f  addiu       $s0, $v0, 0x3F
    ctx->pc = 0x77eafcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x77eb00: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x77eb00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x77eb04: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x77eb04u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x77eb08: 0xc1f00c4  jal         func_7C0310
    ctx->pc = 0x77EB08u;
    SET_GPR_U32(ctx, 31, 0x77EB10u);
    ctx->pc = 0x77EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EB08u;
    // 0x77eb0c: 0x108183  sra         $s0, $s0, 6 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0310u, 0x77EB08u, 0x77EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EB10u;
label_77eb10:
    // 0x77eb10: 0xc1f00c6  jal         func_7C0318
    ctx->pc = 0x77EB10u;
    SET_GPR_U32(ctx, 31, 0x77EB18u);
    ctx->pc = 0x77EB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EB10u;
    // 0x77eb14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0318u, 0x77EB10u, 0x77EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EB18u;
label_77eb18:
    // 0x77eb18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x77eb18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77eb1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x77eb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77eb20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x77eb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77eb24: 0xa6930014  sh          $s3, 0x14($s4)
    ctx->pc = 0x77eb24u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 20), (uint16_t)GPR_U32(ctx, 19));
    // 0x77eb28: 0xa2820016  sb          $v0, 0x16($s4)
    ctx->pc = 0x77eb28u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x77eb2c: 0xc1eff9c  jal         func_7BFE70
    ctx->pc = 0x77EB2Cu;
    SET_GPR_U32(ctx, 31, 0x77EB34u);
    ctx->pc = 0x77EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EB2Cu;
    // 0x77eb30: 0xa2820017  sb          $v0, 0x17($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 23), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFE70u, 0x77EB2Cu, 0x77EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EB34u;
label_77eb34:
    // 0x77eb34: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x77eb34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x77eb38: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x77eb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x77eb3c: 0x1084ba  dsrl        $s0, $s0, 18
    ctx->pc = 0x77eb3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 18);
    // 0x77eb40: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x77eb40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x77eb44: 0x1189ba  dsrl        $s1, $s1, 6
    ctx->pc = 0x77eb44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> 6);
    // 0x77eb48: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x77eb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x77eb4c: 0x12903c  dsll32      $s2, $s2, 0
    ctx->pc = 0x77eb4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 0));
    // 0x77eb50: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x77eb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x77eb54: 0x1290ba  dsrl        $s2, $s2, 2
    ctx->pc = 0x77eb54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> 2);
    // 0x77eb58: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x77eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x77eb5c: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x77eb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x77eb60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x77eb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77eb64: 0x5e1025  or          $v0, $v0, $fp
    ctx->pc = 0x77eb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 30));
    // 0x77eb68: 0xc1eff9c  jal         func_7BFE70
    ctx->pc = 0x77EB68u;
    SET_GPR_U32(ctx, 31, 0x77EB70u);
    ctx->pc = 0x77EB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EB68u;
    // 0x77eb6c: 0xfc62edd8  sd          $v0, -0x1228($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 4294962648), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFE70u, 0x77EB68u, 0x77EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EB70u;
label_77eb70:
    // 0x77eb70: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x77eb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x77eb74: 0x96840014  lhu         $a0, 0x14($s4)
    ctx->pc = 0x77eb74u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x77eb78: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x77eb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x77eb7c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x77eb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x77eb80: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x77eb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x77eb84: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x77eb84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x77eb88: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x77eb88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x77eb8c: 0x5e1025  or          $v0, $v0, $fp
    ctx->pc = 0x77eb8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 30));
    // 0x77eb90: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x77eb90u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x77eb94: 0x8ec30038  lw          $v1, 0x38($s6)
    ctx->pc = 0x77eb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x77eb98: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x77eb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x77eb9c: 0xfc820030  sd          $v0, 0x30($a0)
    ctx->pc = 0x77eb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 2));
    // 0x77eba0: 0x96820014  lhu         $v0, 0x14($s4)
    ctx->pc = 0x77eba0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x77eba4: 0x8ec40034  lw          $a0, 0x34($s6)
    ctx->pc = 0x77eba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x77eba8: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x77eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x77ebac: 0xdca3edd8  ld          $v1, -0x1228($a1)
    ctx->pc = 0x77ebacu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 4294962648)));
    // 0x77ebb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x77ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77ebb4: 0xfc430030  sd          $v1, 0x30($v0)
    ctx->pc = 0x77ebb4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 3));
    // 0x77ebb8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x77ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_77ebbc:
    // 0x77ebbc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x77ebbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x77ebc0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x77ebc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77ebc4: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x77EBC4u;
    {
        const bool branch_taken_0x77ebc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EBC4u;
        // 0x77ebc8: 0x26f70018  addiu       $s7, $s7, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ebc4) {
            ctx->pc = 0x77EAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77ead8;
        }
    }
    ctx->pc = 0x77EBCCu;
label_77ebcc:
    // 0x77ebcc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x77ebccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77ebd0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x77ebd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77ebd4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x77ebd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77ebd8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x77ebd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77ebdc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x77ebdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77ebe0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x77ebe0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77ebe4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x77ebe4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77ebe8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x77ebe8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77ebec: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x77ebecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77ebf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77ebf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ebf4: 0x3e00008  jr          $ra
    ctx->pc = 0x77EBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EBF4u;
        // 0x77ebf8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77EBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77EBFCu;
    // 0x77ebfc: 0x0  nop
    ctx->pc = 0x77ebfcu;
    // NOP
}
