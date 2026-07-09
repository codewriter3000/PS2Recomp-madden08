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

// Function: FUN_002e9fc0
// Address: 0x2e9fc0 - 0x2ea0f8
void FUN_002e9fc0_0x2e9fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e9fc0_0x2e9fc0");
#endif

    switch (ctx->pc) {
        case 0x2e9fc0u: goto label_2e9fc0;
        case 0x2e9fc4u: goto label_2e9fc4;
        case 0x2e9fc8u: goto label_2e9fc8;
        case 0x2e9fccu: goto label_2e9fcc;
        case 0x2e9fd0u: goto label_2e9fd0;
        case 0x2e9fd4u: goto label_2e9fd4;
        case 0x2e9fd8u: goto label_2e9fd8;
        case 0x2e9fdcu: goto label_2e9fdc;
        case 0x2e9fe0u: goto label_2e9fe0;
        case 0x2e9fe4u: goto label_2e9fe4;
        case 0x2e9fe8u: goto label_2e9fe8;
        case 0x2e9fecu: goto label_2e9fec;
        case 0x2e9ff0u: goto label_2e9ff0;
        case 0x2e9ff4u: goto label_2e9ff4;
        case 0x2e9ff8u: goto label_2e9ff8;
        case 0x2e9ffcu: goto label_2e9ffc;
        case 0x2ea000u: goto label_2ea000;
        case 0x2ea004u: goto label_2ea004;
        case 0x2ea008u: goto label_2ea008;
        case 0x2ea00cu: goto label_2ea00c;
        case 0x2ea010u: goto label_2ea010;
        case 0x2ea014u: goto label_2ea014;
        case 0x2ea018u: goto label_2ea018;
        case 0x2ea01cu: goto label_2ea01c;
        case 0x2ea020u: goto label_2ea020;
        case 0x2ea024u: goto label_2ea024;
        case 0x2ea028u: goto label_2ea028;
        case 0x2ea02cu: goto label_2ea02c;
        case 0x2ea030u: goto label_2ea030;
        case 0x2ea034u: goto label_2ea034;
        case 0x2ea038u: goto label_2ea038;
        case 0x2ea03cu: goto label_2ea03c;
        case 0x2ea040u: goto label_2ea040;
        case 0x2ea044u: goto label_2ea044;
        case 0x2ea048u: goto label_2ea048;
        case 0x2ea04cu: goto label_2ea04c;
        case 0x2ea050u: goto label_2ea050;
        case 0x2ea054u: goto label_2ea054;
        case 0x2ea058u: goto label_2ea058;
        case 0x2ea05cu: goto label_2ea05c;
        case 0x2ea060u: goto label_2ea060;
        case 0x2ea064u: goto label_2ea064;
        case 0x2ea068u: goto label_2ea068;
        case 0x2ea06cu: goto label_2ea06c;
        case 0x2ea070u: goto label_2ea070;
        case 0x2ea074u: goto label_2ea074;
        case 0x2ea078u: goto label_2ea078;
        case 0x2ea07cu: goto label_2ea07c;
        case 0x2ea080u: goto label_2ea080;
        case 0x2ea084u: goto label_2ea084;
        case 0x2ea088u: goto label_2ea088;
        case 0x2ea08cu: goto label_2ea08c;
        case 0x2ea090u: goto label_2ea090;
        case 0x2ea094u: goto label_2ea094;
        case 0x2ea098u: goto label_2ea098;
        case 0x2ea09cu: goto label_2ea09c;
        case 0x2ea0a0u: goto label_2ea0a0;
        case 0x2ea0a4u: goto label_2ea0a4;
        case 0x2ea0a8u: goto label_2ea0a8;
        case 0x2ea0acu: goto label_2ea0ac;
        case 0x2ea0b0u: goto label_2ea0b0;
        case 0x2ea0b4u: goto label_2ea0b4;
        case 0x2ea0b8u: goto label_2ea0b8;
        case 0x2ea0bcu: goto label_2ea0bc;
        case 0x2ea0c0u: goto label_2ea0c0;
        case 0x2ea0c4u: goto label_2ea0c4;
        case 0x2ea0c8u: goto label_2ea0c8;
        case 0x2ea0ccu: goto label_2ea0cc;
        case 0x2ea0d0u: goto label_2ea0d0;
        case 0x2ea0d4u: goto label_2ea0d4;
        case 0x2ea0d8u: goto label_2ea0d8;
        case 0x2ea0dcu: goto label_2ea0dc;
        case 0x2ea0e0u: goto label_2ea0e0;
        case 0x2ea0e4u: goto label_2ea0e4;
        case 0x2ea0e8u: goto label_2ea0e8;
        case 0x2ea0ecu: goto label_2ea0ec;
        case 0x2ea0f0u: goto label_2ea0f0;
        case 0x2ea0f4u: goto label_2ea0f4;
        default: break;
    }

    ctx->pc = 0x2e9fc0u;

label_2e9fc0:
    // 0x2e9fc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e9fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e9fc4:
    // 0x2e9fc4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2e9fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2e9fc8:
    // 0x2e9fc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2e9fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2e9fcc:
    // 0x2e9fcc: 0x3463fffc  ori         $v1, $v1, 0xFFFC
    ctx->pc = 0x2e9fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65532);
label_2e9fd0:
    // 0x2e9fd0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2e9fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2e9fd4:
    // 0x2e9fd4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e9fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e9fd8:
    // 0x2e9fd8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2e9fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2e9fdc:
    // 0x2e9fdc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e9fdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e9fe0:
    // 0x2e9fe0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e9fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e9fe4:
    // 0x2e9fe4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x2e9fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2e9fe8:
    // 0x2e9fe8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2e9fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2e9fec:
    // 0x2e9fec: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x2e9fecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e9ff0:
    // 0x2e9ff0: 0x26100003  addiu       $s0, $s0, 0x3
    ctx->pc = 0x2e9ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
label_2e9ff4:
    // 0x2e9ff4: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x2e9ff4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
label_2e9ff8:
    // 0x2e9ff8: 0x2602001c  addiu       $v0, $s0, 0x1C
    ctx->pc = 0x2e9ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_2e9ffc:
    // 0x2e9ffc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e9ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2ea000:
    // 0x2ea000: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x2ea000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2ea004:
    // 0x2ea004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ea008:
    // 0x2ea008: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2ea008u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2ea00c:
    // 0x2ea00c: 0x6a62003b  ldl         $v0, 0x3B($s3)
    ctx->pc = 0x2ea00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_2ea010:
    // 0x2ea010: 0x6e620034  ldr         $v0, 0x34($s3)
    ctx->pc = 0x2ea010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_2ea014:
    // 0x2ea014: 0xb202001b  sdl         $v0, 0x1B($s0)
    ctx->pc = 0x2ea014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_2ea018:
    // 0x2ea018: 0xb6020014  sdr         $v0, 0x14($s0)
    ctx->pc = 0x2ea018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_2ea01c:
    // 0x2ea01c: 0xc0b614a  jal         func_2D8528
label_2ea020:
    if (ctx->pc == 0x2EA020u) {
        ctx->pc = 0x2EA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA01Cu;
        // 0x2ea020: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA024u;
        goto label_2ea024;
    }
    ctx->pc = 0x2EA01Cu;
    SET_GPR_U32(ctx, 31, 0x2EA024u);
    ctx->pc = 0x2EA020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA01Cu;
    // 0x2ea020: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2EA01Cu, 0x2EA024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA024u;
label_2ea024:
    // 0x2ea024: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x2ea024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_2ea028:
    // 0x2ea028: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ea028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ea02c:
    // 0x2ea02c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ea02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ea030:
    // 0x2ea030: 0xc0c7070  jal         func_31C1C0
label_2ea034:
    if (ctx->pc == 0x2EA034u) {
        ctx->pc = 0x2EA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA030u;
        // 0x2ea034: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA038u;
        goto label_2ea038;
    }
    ctx->pc = 0x2EA030u;
    SET_GPR_U32(ctx, 31, 0x2EA038u);
    ctx->pc = 0x2EA034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA030u;
    // 0x2ea034: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1C0u, 0x2EA030u, 0x2EA038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA038u;
label_2ea038:
    // 0x2ea038: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2ea038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea03c:
    // 0x2ea03c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ea03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ea040:
    // 0x2ea040: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x2ea040u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_2ea044:
    // 0x2ea044: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_2ea048:
    if (ctx->pc == 0x2EA048u) {
        ctx->pc = 0x2EA04Cu;
        goto label_2ea04c;
    }
    ctx->pc = 0x2EA044u;
    {
        const bool branch_taken_0x2ea044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea044) {
            ctx->pc = 0x2EA084u;
            goto label_2ea084;
        }
    }
    ctx->pc = 0x2EA04Cu;
label_2ea04c:
    // 0x2ea04c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2ea04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2ea050:
    // 0x2ea050: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2ea050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ea054:
    // 0x2ea054: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ea054u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ea058:
    // 0x2ea058: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ea058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ea05c:
    // 0x2ea05c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ea05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ea060:
    // 0x2ea060: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2ea060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2ea064:
    // 0x2ea064: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x2ea064u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_2ea068:
    // 0x2ea068: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ea068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ea06c:
    // 0x2ea06c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ea06cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ea070:
    // 0x2ea070: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ea070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ea074:
    // 0x2ea074: 0x60f809  jalr        $v1
label_2ea078:
    if (ctx->pc == 0x2EA078u) {
        ctx->pc = 0x2EA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA074u;
        // 0x2ea078: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA07Cu;
        goto label_2ea07c;
    }
    ctx->pc = 0x2EA074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EA07Cu);
        ctx->pc = 0x2EA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA074u;
        // 0x2ea078: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA074u, 0x2EA07Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA07Cu;
label_2ea07c:
    // 0x2ea07c: 0x10000018  b           . + 4 + (0x18 << 2)
label_2ea080:
    if (ctx->pc == 0x2EA080u) {
        ctx->pc = 0x2EA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA07Cu;
        // 0x2ea080: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA084u;
        goto label_2ea084;
    }
    ctx->pc = 0x2EA07Cu;
    {
        const bool branch_taken_0x2ea07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA07Cu;
        // 0x2ea080: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea07c) {
            ctx->pc = 0x2EA0E0u;
            goto label_2ea0e0;
        }
    }
    ctx->pc = 0x2EA084u;
label_2ea084:
    // 0x2ea084: 0xc0c81fc  jal         func_3207F0
label_2ea088:
    if (ctx->pc == 0x2EA088u) {
        ctx->pc = 0x2EA088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA084u;
        // 0x2ea088: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA08Cu;
        goto label_2ea08c;
    }
    ctx->pc = 0x2EA084u;
    SET_GPR_U32(ctx, 31, 0x2EA08Cu);
    ctx->pc = 0x2EA088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA084u;
    // 0x2ea088: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2EA084u, 0x2EA08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA08Cu;
label_2ea08c:
    // 0x2ea08c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2ea08cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ea090:
    // 0x2ea090: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2ea090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ea094:
    // 0x2ea094: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2ea094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ea098:
    // 0x2ea098: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2ea098u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ea09c:
    // 0x2ea09c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ea09cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ea0a0:
    // 0x2ea0a0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2ea0a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea0a4:
    // 0x2ea0a4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2ea0a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea0a8:
    // 0x2ea0a8: 0xc0b6668  jal         func_2D99A0
label_2ea0ac:
    if (ctx->pc == 0x2EA0ACu) {
        ctx->pc = 0x2EA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA0A8u;
        // 0x2ea0ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA0B0u;
        goto label_2ea0b0;
    }
    ctx->pc = 0x2EA0A8u;
    SET_GPR_U32(ctx, 31, 0x2EA0B0u);
    ctx->pc = 0x2EA0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA0A8u;
    // 0x2ea0ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2EA0A8u, 0x2EA0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA0B0u;
label_2ea0b0:
    // 0x2ea0b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ea0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ea0b4:
    // 0x2ea0b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ea0b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ea0b8:
    // 0x2ea0b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ea0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ea0bc:
    // 0x2ea0bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ea0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ea0c0:
    // 0x2ea0c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ea0c4:
    if (ctx->pc == 0x2EA0C4u) {
        ctx->pc = 0x2EA0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA0C0u;
        // 0x2ea0c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA0C8u;
        goto label_2ea0c8;
    }
    ctx->pc = 0x2EA0C0u;
    {
        const bool branch_taken_0x2ea0c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA0C0u;
        // 0x2ea0c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea0c0) {
            ctx->pc = 0x2EA0DCu;
            goto label_2ea0dc;
        }
    }
    ctx->pc = 0x2EA0C8u;
label_2ea0c8:
    // 0x2ea0c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea0cc:
    // 0x2ea0cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ea0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ea0d0:
    // 0x2ea0d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ea0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ea0d4:
    // 0x2ea0d4: 0xa0f809  jalr        $a1
label_2ea0d8:
    if (ctx->pc == 0x2EA0D8u) {
        ctx->pc = 0x2EA0DCu;
        goto label_2ea0dc;
    }
    ctx->pc = 0x2EA0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EA0DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA0D4u, 0x2EA0DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA0DCu;
label_2ea0dc:
    // 0x2ea0dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2ea0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ea0e0:
    // 0x2ea0e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2ea0e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ea0e4:
    // 0x2ea0e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2ea0e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ea0e8:
    // 0x2ea0e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2ea0e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ea0ec:
    // 0x2ea0ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ea0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ea0f0:
    // 0x2ea0f0: 0x3e00008  jr          $ra
label_2ea0f4:
    if (ctx->pc == 0x2EA0F4u) {
        ctx->pc = 0x2EA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA0F0u;
        // 0x2ea0f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA0F8u;
        goto label_fallthrough_0x2ea0f0;
    }
    ctx->pc = 0x2EA0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA0F0u;
        // 0x2ea0f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ea0f0:
    ctx->pc = 0x2EA0F8u;
}
