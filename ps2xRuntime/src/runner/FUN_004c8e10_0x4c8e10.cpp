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

// Function: FUN_004c8e10
// Address: 0x4c8e10 - 0x4c9080
void FUN_004c8e10_0x4c8e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c8e10_0x4c8e10");
#endif

    switch (ctx->pc) {
        case 0x4c8e68u: goto label_4c8e68;
        case 0x4c8e94u: goto label_4c8e94;
        case 0x4c8ec4u: goto label_4c8ec4;
        case 0x4c8f00u: goto label_4c8f00;
        case 0x4c8f20u: goto label_4c8f20;
        case 0x4c8f94u: goto label_4c8f94;
        case 0x4c8fa8u: goto label_4c8fa8;
        case 0x4c8fdcu: goto label_4c8fdc;
        default: break;
    }

    ctx->pc = 0x4c8e10u;

    // 0x4c8e10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4c8e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4c8e14: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4c8e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4c8e18: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4c8e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4c8e1c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4c8e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e20: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4c8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4c8e24: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4c8e24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e28: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4c8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4c8e2c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4c8e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4c8e30: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4c8e30u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4c8e34: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4c8e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4c8e38: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4c8e38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e3c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4c8e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4c8e40: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4c8e40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e44: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4c8e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4c8e48: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4c8e48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e4c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4c8e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4c8e50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c8e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c8e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c8e58: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4c8e58u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e5c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4c8e5cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8e60: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4C8E60u;
    SET_GPR_U32(ctx, 31, 0x4C8E68u);
    ctx->pc = 0x4C8E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8E60u;
    // 0x4c8e64: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4C8E60u, 0x4C8E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8E68u;
label_4c8e68:
    // 0x4c8e68: 0x121e0078  beq         $s0, $fp, . + 4 + (0x78 << 2)
    ctx->pc = 0x4C8E68u;
    {
        const bool branch_taken_0x4c8e68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        ctx->pc = 0x4C8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E68u;
        // 0x4c8e6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8e68) {
            ctx->pc = 0x4C904Cu;
            goto label_4c904c;
        }
    }
    ctx->pc = 0x4C8E70u;
    // 0x4c8e70: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C8E70u;
    {
        const bool branch_taken_0x4c8e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E70u;
        // 0x4c8e74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8e70) {
            ctx->pc = 0x4C8E88u;
            goto label_4c8e88;
        }
    }
    ctx->pc = 0x4C8E78u;
    // 0x4c8e78: 0x12020056  beq         $s0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4C8E78u;
    {
        const bool branch_taken_0x4c8e78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C8E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E78u;
        // 0x4c8e7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8e78) {
            ctx->pc = 0x4C8FD4u;
            goto label_4c8fd4;
        }
    }
    ctx->pc = 0x4C8E80u;
    // 0x4c8e80: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x4C8E80u;
    {
        const bool branch_taken_0x4c8e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E80u;
        // 0x4c8e84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8e80) {
            ctx->pc = 0x4C9054u;
            goto label_4c9054;
        }
    }
    ctx->pc = 0x4C8E88u;
label_4c8e88:
    // 0x4c8e88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c8e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e8c: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4C8E8Cu;
    SET_GPR_U32(ctx, 31, 0x4C8E94u);
    ctx->pc = 0x4C8E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8E8Cu;
    // 0x4c8e90: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4C8E8Cu, 0x4C8E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8E94u;
label_4c8e94:
    // 0x4c8e94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c8e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c8e98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c8e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c8e9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c8e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c8ea0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4c8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4c8ea4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4c8ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8ea8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4c8ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4c8eac: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4c8eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8eb0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4c8eb0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4c8eb4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4c8eb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8eb8: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4c8eb8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4c8ebc: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4C8EBCu;
    SET_GPR_U32(ctx, 31, 0x4C8EC4u);
    ctx->pc = 0x4C8EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8EBCu;
    // 0x4c8ec0: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4C8EBCu, 0x4C8EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8EC4u;
label_4c8ec4:
    // 0x4c8ec4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4c8ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4c8ec8: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x4c8ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x4c8ecc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4c8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c8ed0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c8ed0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c8ed4: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C8ED4u;
    {
        const bool branch_taken_0x4c8ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4c8ed4) {
            ctx->pc = 0x4C8ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8ED4u;
            // 0x4c8ed8: 0x92370150  lbu         $s7, 0x150($s1) (Delay Slot)
            SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8EDCu;
            goto label_4c8edc;
        }
    }
    ctx->pc = 0x4C8EDCu;
label_4c8edc:
    // 0x4c8edc: 0x12e0005a  beqz        $s7, . + 4 + (0x5A << 2)
    ctx->pc = 0x4C8EDCu;
    {
        const bool branch_taken_0x4c8edc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8EDCu;
        // 0x4c8ee0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8edc) {
            ctx->pc = 0x4C9048u;
            goto label_4c9048;
        }
    }
    ctx->pc = 0x4C8EE4u;
    // 0x4c8ee4: 0x922303fc  lbu         $v1, 0x3FC($s1)
    ctx->pc = 0x4c8ee4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4c8ee8: 0x54620058  bnel        $v1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x4C8EE8u;
    {
        const bool branch_taken_0x4c8ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c8ee8) {
            ctx->pc = 0x4C8EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8EE8u;
            // 0x4c8eec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C904Cu;
            goto label_4c904c;
        }
    }
    ctx->pc = 0x4C8EF0u;
    // 0x4c8ef0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4c8ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4c8ef4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c8ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8ef8: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4C8EF8u;
    SET_GPR_U32(ctx, 31, 0x4C8F00u);
    ctx->pc = 0x4C8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8EF8u;
    // 0x4c8efc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4C8EF8u, 0x4C8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8F00u;
label_4c8f00:
    // 0x4c8f00: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4c8f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4c8f04: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4c8f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4c8f08: 0x8e24032c  lw          $a0, 0x32C($s1)
    ctx->pc = 0x4c8f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4c8f0c: 0x3405c004  ori         $a1, $zero, 0xC004
    ctx->pc = 0x4c8f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x4c8f10: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4c8f10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4c8f14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4c8f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4c8f18: 0xc1ea55a  jal         func_7A9568
    ctx->pc = 0x4C8F18u;
    SET_GPR_U32(ctx, 31, 0x4C8F20u);
    ctx->pc = 0x4C8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8F18u;
    // 0x4c8f1c: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9568u, 0x4C8F18u, 0x4C8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8F20u;
label_4c8f20:
    // 0x4c8f20: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c8f20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c8f24: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c8f24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c8f28: 0x922303fd  lbu         $v1, 0x3FD($s1)
    ctx->pc = 0x4c8f28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4c8f2c: 0x147e000d  bne         $v1, $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x4C8F2Cu;
    {
        const bool branch_taken_0x4c8f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        ctx->pc = 0x4C8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8F2Cu;
        // 0x4c8f30: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8f2c) {
            ctx->pc = 0x4C8F64u;
            goto label_4c8f64;
        }
    }
    ctx->pc = 0x4C8F34u;
    // 0x4c8f34: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4c8f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c8f38: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4c8f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4c8f3c: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x4c8f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x4c8f40: 0x3c140080  lui         $s4, 0x80
    ctx->pc = 0x4c8f40u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)128 << 16));
    // 0x4c8f44: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4c8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c8f48: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4c8f48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4c8f4c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x4c8f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4c8f50: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x4c8f50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8f54: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C8F54u;
    {
        const bool branch_taken_0x4c8f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8f54) {
            ctx->pc = 0x4C8F8Cu;
            goto label_4c8f8c;
        }
    }
    ctx->pc = 0x4C8F5Cu;
    // 0x4c8f5c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C8F5Cu;
    {
        const bool branch_taken_0x4c8f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c8f5c) {
            ctx->pc = 0x4C8FA0u;
            goto label_4c8fa0;
        }
    }
    ctx->pc = 0x4C8F64u;
label_4c8f64:
    // 0x4c8f64: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4c8f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c8f68: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4c8f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4c8f6c: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x4c8f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x4c8f70: 0x3c140080  lui         $s4, 0x80
    ctx->pc = 0x4c8f70u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)128 << 16));
    // 0x4c8f74: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4c8f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c8f78: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4c8f78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4c8f7c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x4c8f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4c8f80: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x4c8f80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8f84: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C8F84u;
    {
        const bool branch_taken_0x4c8f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8f84) {
            ctx->pc = 0x4C8FA0u;
            goto label_4c8fa0;
        }
    }
    ctx->pc = 0x4C8F8Cu;
label_4c8f8c:
    // 0x4c8f8c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8F8Cu;
    SET_GPR_U32(ctx, 31, 0x4C8F94u);
    ctx->pc = 0x4C8F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8F8Cu;
    // 0x4c8f90: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8F8Cu, 0x4C8F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8F94u;
label_4c8f94:
    // 0x4c8f94: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x4c8f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4c8f98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C8F98u;
    {
        const bool branch_taken_0x4c8f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8F98u;
        // 0x4c8f9c: 0x501024  and         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8f98) {
            ctx->pc = 0x4C8FACu;
            goto label_4c8fac;
        }
    }
    ctx->pc = 0x4C8FA0u;
label_4c8fa0:
    // 0x4c8fa0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8FA0u;
    SET_GPR_U32(ctx, 31, 0x4C8FA8u);
    ctx->pc = 0x4C8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8FA0u;
    // 0x4c8fa4: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8FA0u, 0x4C8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8FA8u;
label_4c8fa8:
    // 0x4c8fa8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x4c8fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_4c8fac:
    // 0x4c8fac: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x4c8facu;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4c8fb0: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C8FB0u;
    {
        const bool branch_taken_0x4c8fb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c8fb0) {
            ctx->pc = 0x4C8FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8FB0u;
            // 0x4c8fb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8FB8u;
            goto label_4c8fb8;
        }
    }
    ctx->pc = 0x4C8FB8u;
label_4c8fb8:
    // 0x4c8fb8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4c8fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c8fbc: 0x1812  mflo        $v1
    ctx->pc = 0x4c8fbcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x4c8fc0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x4c8fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x4c8fc4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c8fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c8fc8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4c8fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c8fcc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4C8FCCu;
    {
        const bool branch_taken_0x4c8fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8FCCu;
        // 0x4c8fd0: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8fcc) {
            ctx->pc = 0x4C904Cu;
            goto label_4c904c;
        }
    }
    ctx->pc = 0x4C8FD4u;
label_4c8fd4:
    // 0x4c8fd4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C8FD4u;
    SET_GPR_U32(ctx, 31, 0x4C8FDCu);
    ctx->pc = 0x4C8FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8FD4u;
    // 0x4c8fd8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C8FD4u, 0x4C8FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8FDCu;
label_4c8fdc:
    // 0x4c8fdc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c8fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c8fe0: 0x1453001b  bne         $v0, $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x4C8FE0u;
    {
        const bool branch_taken_0x4c8fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4C8FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8FE0u;
        // 0x4c8fe4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8fe0) {
            ctx->pc = 0x4C9050u;
            goto label_4c9050;
        }
    }
    ctx->pc = 0x4C8FE8u;
    // 0x4c8fe8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4c8fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c8fec: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4c8fecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4c8ff0: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c8ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c8ff4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x4c8ff4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x4c8ff8: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4c8ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4c8ffc: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4c8ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4c9000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c9000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c9004: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4c9004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4c9008: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c9008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4c900c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x4c900cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4c9010: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4c9010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c9014: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4c9014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4c9018: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x4c9018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4c901c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4c901cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4c9020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c9020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c9024: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4c9024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4c9028: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4c9028u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x4c902c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4c902cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c9030: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4c9030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4c9034: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9034u;
    {
        const bool branch_taken_0x4c9034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9034u;
        // 0x4c9038: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9034) {
            ctx->pc = 0x4C9054u;
            goto label_4c9054;
        }
    }
    ctx->pc = 0x4C903Cu;
    // 0x4c903c: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c903cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c9040: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4c9040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4c9044: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c9044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
label_4c9048:
    // 0x4c9048: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4c9048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_4c904c:
    // 0x4c904c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4c904cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4c9050:
    // 0x4c9050: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c9050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c9054:
    // 0x4c9054: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4c9054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c9058: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4c9058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c905c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4c905cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c9060: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4c9060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c9064: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4c9064u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c9068: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4c9068u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c906c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4c906cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c9070: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4c9070u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c9074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c9074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c9078: 0x3e00008  jr          $ra
    ctx->pc = 0x4C9078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9078u;
        // 0x4c907c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C9078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C9080u;
}
