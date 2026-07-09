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

// Function: FUN_002c4e40
// Address: 0x2c4e40 - 0x2c4fa8
void FUN_002c4e40_0x2c4e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4e40_0x2c4e40");
#endif

    switch (ctx->pc) {
        case 0x2c4e80u: goto label_2c4e80;
        case 0x2c4ea0u: goto label_2c4ea0;
        case 0x2c4eb0u: goto label_2c4eb0;
        case 0x2c4ed8u: goto label_2c4ed8;
        case 0x2c4ef8u: goto label_2c4ef8;
        case 0x2c4f1cu: goto label_2c4f1c;
        case 0x2c4f48u: goto label_2c4f48;
        case 0x2c4f50u: goto label_2c4f50;
        default: break;
    }

    ctx->pc = 0x2c4e40u;

    // 0x2c4e40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c4e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c4e44: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c4e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c4e48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c4e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c4e4c: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c4e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c4e50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c4e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c4e54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2c4e54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4e58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c4e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c4e5c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c4e5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4e60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c4e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c4e64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c4e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c4e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4e6c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c4e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2c4e70: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4E70u;
    {
        const bool branch_taken_0x2c4e70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4E70u;
        // 0x2c4e74: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4e70) {
            ctx->pc = 0x2C4E80u;
            goto label_2c4e80;
        }
    }
    ctx->pc = 0x2C4E78u;
    // 0x2c4e78: 0xc0b03f4  jal         func_2C0FD0
    ctx->pc = 0x2C4E78u;
    SET_GPR_U32(ctx, 31, 0x2C4E80u);
    ctx->pc = 0x2C0FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0FD0u, 0x2C4E78u, 0x2C4E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4E80u;
label_2c4e80:
    // 0x2c4e80: 0x8f8206e8  lw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c4e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
    // 0x2c4e84: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C4E84u;
    {
        const bool branch_taken_0x2c4e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4E84u;
        // 0x2c4e88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4e84) {
            ctx->pc = 0x2C4EC8u;
            goto label_2c4ec8;
        }
    }
    ctx->pc = 0x2C4E8Cu;
    // 0x2c4e8c: 0x1242000c  beq         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C4E8Cu;
    {
        const bool branch_taken_0x2c4e8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C4E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4E8Cu;
        // 0x2c4e90: 0x8f8206e8  lw          $v0, 0x6E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4e8c) {
            ctx->pc = 0x2C4EC0u;
            goto label_2c4ec0;
        }
    }
    ctx->pc = 0x2C4E94u;
    // 0x2c4e94: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x2c4e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x2c4e98: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x2C4E98u;
    SET_GPR_U32(ctx, 31, 0x2C4EA0u);
    ctx->pc = 0x2C4E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4E98u;
    // 0x2c4e9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x2C4E98u, 0x2C4EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4EA0u;
label_2c4ea0:
    // 0x2c4ea0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2c4ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2c4ea4: 0xaf8206e8  sw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c4ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1768), GPR_U32(ctx, 2));
    // 0x2c4ea8: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x2C4EA8u;
    SET_GPR_U32(ctx, 31, 0x2C4EB0u);
    ctx->pc = 0x2C4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4EA8u;
    // 0x2c4eac: 0x260434f0  addiu       $a0, $s0, 0x34F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 13552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x2C4EA8u, 0x2C4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4EB0u;
label_2c4eb0:
    // 0x2c4eb0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c4eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c4eb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2c4eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2c4eb8: 0xae0234f0  sw          $v0, 0x34F0($s0)
    ctx->pc = 0x2c4eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13552), GPR_U32(ctx, 2));
    // 0x2c4ebc: 0x8f8206e8  lw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c4ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
label_2c4ec0:
    // 0x2c4ec0: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2C4EC0u;
    {
        const bool branch_taken_0x2c4ec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4EC0u;
        // 0x2c4ec4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ec0) {
            ctx->pc = 0x2C4F88u;
            goto label_2c4f88;
        }
    }
    ctx->pc = 0x2C4EC8u;
label_2c4ec8:
    // 0x2c4ec8: 0x1642000d  bne         $s2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C4EC8u;
    {
        const bool branch_taken_0x2c4ec8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C4ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4EC8u;
        // 0x2c4ecc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ec8) {
            ctx->pc = 0x2C4F00u;
            goto label_2c4f00;
        }
    }
    ctx->pc = 0x2C4ED0u;
    // 0x2c4ed0: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x2C4ED0u;
    SET_GPR_U32(ctx, 31, 0x2C4ED8u);
    ctx->pc = 0x2C4ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4ED0u;
    // 0x2c4ed4: 0x938457e0  lbu         $a0, 0x57E0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x2C4ED0u, 0x2C4ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4ED8u;
label_2c4ed8:
    // 0x2c4ed8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c4ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c4edc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2c4edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c4ee0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2c4ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2c4ee4: 0x8f8406e8  lw          $a0, 0x6E8($gp)
    ctx->pc = 0x2c4ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
    // 0x2c4ee8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c4ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2c4eec: 0xac232f50  sw          $v1, 0x2F50($at)
    ctx->pc = 0x2c4eecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912F50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F50u, _value); } while (0);
    // 0x2c4ef0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2C4EF0u;
    SET_GPR_U32(ctx, 31, 0x2C4EF8u);
    ctx->pc = 0x2C4EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4EF0u;
    // 0x2c4ef4: 0xaf8206ec  sw          $v0, 0x6EC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1772), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2C4EF0u, 0x2C4EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4EF8u;
label_2c4ef8:
    // 0x2c4ef8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2C4EF8u;
    {
        const bool branch_taken_0x2c4ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4EF8u;
        // 0x2c4efc: 0xaf8006e8  sw          $zero, 0x6E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1768), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ef8) {
            ctx->pc = 0x2C4F88u;
            goto label_2c4f88;
        }
    }
    ctx->pc = 0x2C4F00u;
label_2c4f00:
    // 0x2c4f00: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C4F00u;
    {
        const bool branch_taken_0x2c4f00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C4F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F00u;
        // 0x2c4f04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f00) {
            ctx->pc = 0x2C4F30u;
            goto label_2c4f30;
        }
    }
    ctx->pc = 0x2C4F08u;
    // 0x2c4f08: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2c4f08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c4f0c: 0x0  nop
    ctx->pc = 0x2c4f0cu;
    // NOP
    // 0x2c4f10: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x2c4f10u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x2c4f14: 0xc0b1380  jal         func_2C4E00
    ctx->pc = 0x2C4F14u;
    SET_GPR_U32(ctx, 31, 0x2C4F1Cu);
    ctx->pc = 0x2C4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4F14u;
    // 0x2c4f18: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4E00u, 0x2C4F14u, 0x2C4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4F1Cu;
label_2c4f1c:
    // 0x2c4f1c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c4f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c4f20: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c4f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c4f24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c4f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c4f28: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2C4F28u;
    {
        const bool branch_taken_0x2c4f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4F28u;
        // 0x2c4f2c: 0xac8235e0  sw          $v0, 0x35E0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 13792), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4f28) {
            ctx->pc = 0x2C4F88u;
            goto label_2c4f88;
        }
    }
    ctx->pc = 0x2C4F30u;
label_2c4f30:
    // 0x2c4f30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2c4f30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2c4f34: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x2c4f34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x2c4f38: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x2c4f38u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x2c4f3c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x2c4f3cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x2c4f40: 0xc0b1380  jal         func_2C4E00
    ctx->pc = 0x2C4F40u;
    SET_GPR_U32(ctx, 31, 0x2C4F48u);
    ctx->pc = 0x2C4F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4F40u;
    // 0x2c4f44: 0x263034f0  addiu       $s0, $s1, 0x34F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 13552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4E00u, 0x2C4F40u, 0x2C4F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4F48u;
label_2c4f48:
    // 0x2c4f48: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x2C4F48u;
    SET_GPR_U32(ctx, 31, 0x2C4F50u);
    ctx->pc = 0x2C4F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4F48u;
    // 0x2c4f4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x2C4F48u, 0x2C4F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4F50u;
label_2c4f50:
    // 0x2c4f50: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x2c4f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x2c4f54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c4f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4f58: 0xae3234f0  sw          $s2, 0x34F0($s1)
    ctx->pc = 0x2c4f58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 13552), GPR_U32(ctx, 18));
    // 0x2c4f5c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2c4f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2c4f60: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2c4f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x2c4f64: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x2c4f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
    // 0x2c4f68: 0xa20400e0  sb          $a0, 0xE0($s0)
    ctx->pc = 0x2c4f68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 224), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c4f6c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2c4f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2c4f70: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x2c4f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x2c4f74: 0xaf8306ec  sw          $v1, 0x6EC($gp)
    ctx->pc = 0x2c4f74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1772), GPR_U32(ctx, 3));
    // 0x2c4f78: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c4f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c4f7c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c4f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c4f80: 0xa38006f0  sb          $zero, 0x6F0($gp)
    ctx->pc = 0x2c4f80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1776), (uint8_t)GPR_U32(ctx, 0));
    // 0x2c4f84: 0xae0300ec  sw          $v1, 0xEC($s0)
    ctx->pc = 0x2c4f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 3));
label_2c4f88:
    // 0x2c4f88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c4f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c4f8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c4f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c4f90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c4f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c4f94: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c4f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4f98: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c4f98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4FA0u;
        // 0x2c4fa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4FA8u;
}
