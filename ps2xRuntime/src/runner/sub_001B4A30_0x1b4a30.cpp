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

// Function: sub_001B4A30
// Address: 0x1b4a30 - 0x1b4fc0
void sub_001B4A30_0x1b4a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4A30_0x1b4a30");
#endif

    switch (ctx->pc) {
        case 0x1b4ac8u: goto label_1b4ac8;
        case 0x1b4b38u: goto label_1b4b38;
        case 0x1b4b9cu: goto label_1b4b9c;
        case 0x1b4bb8u: goto label_1b4bb8;
        case 0x1b4bd8u: goto label_1b4bd8;
        case 0x1b4c40u: goto label_1b4c40;
        case 0x1b4ca0u: goto label_1b4ca0;
        case 0x1b4cd0u: goto label_1b4cd0;
        case 0x1b4d08u: goto label_1b4d08;
        case 0x1b4d64u: goto label_1b4d64;
        case 0x1b4d88u: goto label_1b4d88;
        case 0x1b4dd0u: goto label_1b4dd0;
        case 0x1b4e10u: goto label_1b4e10;
        case 0x1b4e2cu: goto label_1b4e2c;
        case 0x1b4e48u: goto label_1b4e48;
        case 0x1b4e64u: goto label_1b4e64;
        case 0x1b4e80u: goto label_1b4e80;
        case 0x1b4e98u: goto label_1b4e98;
        case 0x1b4eb8u: goto label_1b4eb8;
        case 0x1b4ed8u: goto label_1b4ed8;
        case 0x1b4ef8u: goto label_1b4ef8;
        case 0x1b4f1cu: goto label_1b4f1c;
        case 0x1b4f48u: goto label_1b4f48;
        case 0x1b4f50u: goto label_1b4f50;
        case 0x1b4f68u: goto label_1b4f68;
        default: break;
    }

    ctx->pc = 0x1b4a30u;

    // 0x1b4a30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b4a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b4a34: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b4a38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b4a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b4a3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4a3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1b4a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1b4a44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b4a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a48: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1b4a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1b4a4c: 0x2444eff8  addiu       $a0, $v0, -0x1008
    ctx->pc = 0x1b4a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b4a50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1b4a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1b4a54: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1b4a54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1b4a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1b4a5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b4a5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b4a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b4a64: 0x92430014  lbu         $v1, 0x14($s2)
    ctx->pc = 0x1b4a64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1b4a68: 0xa4830028  sh          $v1, 0x28($a0)
    ctx->pc = 0x1b4a68u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x93F020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x93F020u, _value); } while (0);
    // 0x1b4a6c: 0x9642001a  lhu         $v0, 0x1A($s2)
    ctx->pc = 0x1b4a6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x1b4a70: 0xa482002a  sh          $v0, 0x2A($a0)
    ctx->pc = 0x1b4a70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x93F022u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x93F022u, _value); } while (0);
    // 0x1b4a74: 0x96430016  lhu         $v1, 0x16($s2)
    ctx->pc = 0x1b4a74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x1b4a78: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x1b4a78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x93F024u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x93F024u, _value); } while (0);
    // 0x1b4a7c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1b4a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4a80: 0x96420018  lhu         $v0, 0x18($s2)
    ctx->pc = 0x1b4a80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b4a84: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b4a84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93EFFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93EFFCu, _value); } while (0);
    // 0x1b4a88: 0xa482002e  sh          $v0, 0x2E($a0)
    ctx->pc = 0x1b4a88u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x93F026u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x93F026u, _value); } while (0);
    // 0x1b4a8c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b4a8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93F004u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93F004u, _value); } while (0);
    // 0x1b4a90: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1b4a90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93F008u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93F008u, _value); } while (0);
    // 0x1b4a94: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1b4a94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93F00Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93F00Cu, _value); } while (0);
    // 0x1b4a98: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1b4a98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93F010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93F010u, _value); } while (0);
    // 0x1b4a9c: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x1b4a9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93F014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93F014u, _value); } while (0);
    // 0x1b4aa0: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1b4aa0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x93F018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93F018u, _value); } while (0);
    // 0x1b4aa4: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B4AA4u;
    {
        const bool branch_taken_0x1b4aa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4AA4u;
        // 0x1b4aa8: 0xac800024  sw          $zero, 0x24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4aa4) {
            ctx->pc = 0x1B4B14u;
            goto label_1b4b14;
        }
    }
    ctx->pc = 0x1B4AACu;
    // 0x1b4aac: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x1b4aacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ab0: 0x8e4c0000  lw          $t4, 0x0($s2)
    ctx->pc = 0x1b4ab0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b4ab4: 0x9549002a  lhu         $t1, 0x2A($t2)
    ctx->pc = 0x1b4ab4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 42)));
    // 0x1b4ab8: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x1b4ab8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4abc: 0x24080088  addiu       $t0, $zero, 0x88
    ctx->pc = 0x1b4abcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1b4ac0: 0x240d001f  addiu       $t5, $zero, 0x1F
    ctx->pc = 0x1b4ac0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b4ac4: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x1b4ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
label_1b4ac8:
    // 0x1b4ac8: 0x1822821  addu        $a1, $t4, $v0
    ctx->pc = 0x1b4ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x1b4acc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b4accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b4ad0: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x1b4ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1b4ad4: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1b4ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b4ad8: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x1b4ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1b4adc: 0x102980a  movz        $s3, $t0, $v0
    ctx->pc = 0x1b4adcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 8));
    // 0x1b4ae0: 0xa9202b  sltu        $a0, $a1, $t1
    ctx->pc = 0x1b4ae0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1b4ae4: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x1b4ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x1b4ae8: 0x104980a  movz        $s3, $t0, $a0
    ctx->pc = 0x1b4ae8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 8));
    // 0x1b4aec: 0x10cd0004  beq         $a2, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4AECu;
    {
        const bool branch_taken_0x1b4aec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 13));
        ctx->pc = 0x1B4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4AECu;
        // 0x1b4af0: 0x103980a  movz        $s3, $t0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4aec) {
            ctx->pc = 0x1B4B00u;
            goto label_1b4b00;
        }
    }
    ctx->pc = 0x1B4AF4u;
    // 0x1b4af4: 0x9542002e  lhu         $v0, 0x2E($t2)
    ctx->pc = 0x1b4af4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 46)));
    // 0x1b4af8: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x1b4af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4afc: 0x102980a  movz        $s3, $t0, $v0
    ctx->pc = 0x1b4afcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 8));
label_1b4b00:
    // 0x1b4b00: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1b4b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b4b04: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1b4b04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b4b08: 0xeb182b  sltu        $v1, $a3, $t3
    ctx->pc = 0x1b4b08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1b4b0c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B4B0Cu;
    {
        const bool branch_taken_0x1b4b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B0Cu;
        // 0x1b4b10: 0x71100  sll         $v0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b0c) {
            ctx->pc = 0x1B4AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4ac8;
        }
    }
    ctx->pc = 0x1B4B14u;
label_1b4b14:
    // 0x1b4b14: 0x2684eff8  addiu       $a0, $s4, -0x1008
    ctx->pc = 0x1b4b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
    // 0x1b4b18: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1b4b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b4b1c: 0x9483002c  lhu         $v1, 0x2C($a0)
    ctx->pc = 0x1b4b1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1b4b20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4b20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4b24: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B4B24u;
    {
        const bool branch_taken_0x1b4b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B24u;
        // 0x1b4b28: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b24) {
            ctx->pc = 0x1B4B80u;
            goto label_1b4b80;
        }
    }
    ctx->pc = 0x1B4B2Cu;
    // 0x1b4b2c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1b4b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4b30: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x1b4b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1b4b34: 0x0  nop
    ctx->pc = 0x1b4b34u;
    // NOP
label_1b4b38:
    // 0x1b4b38: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1b4b38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1b4b3c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1b4b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b4b40: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1b4b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b4b44: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b4b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4b48: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1b4b48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b4b4c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b4b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b4b50: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x1b4b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1b4b54: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x1b4b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1b4b58: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x1b4b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1b4b5c: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x1b4b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1b4b60: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x1b4b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1b4b64: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x1b4b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1b4b68: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x1b4b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1b4b6c: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x1b4b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1b4b70: 0x94c2002c  lhu         $v0, 0x2C($a2)
    ctx->pc = 0x1b4b70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x1b4b74: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1b4b74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4b78: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B4B78u;
    {
        const bool branch_taken_0x1b4b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4b78) {
            ctx->pc = 0x1B4B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4B78u;
            // 0x1b4b7c: 0x8cc40008  lw          $a0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4b38;
        }
    }
    ctx->pc = 0x1B4B80u;
label_1b4b80:
    // 0x1b4b80: 0x2690eff8  addiu       $s0, $s4, -0x1008
    ctx->pc = 0x1b4b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
    // 0x1b4b84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4b88: 0x9605002c  lhu         $a1, 0x2C($s0)
    ctx->pc = 0x1b4b88u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1b4b8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4b90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4b94: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4B94u;
    SET_GPR_U32(ctx, 31, 0x1B4B9Cu);
    ctx->pc = 0x1B4B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4B94u;
    // 0x1b4b98: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4B94u, 0x1B4B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4B9Cu;
label_1b4b9c:
    // 0x1b4b9c: 0x9605002c  lhu         $a1, 0x2C($s0)
    ctx->pc = 0x1b4b9cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1b4ba0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ba4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4ba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ba8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4bac: 0xae82eff8  sw          $v0, -0x1008($s4)
    ctx->pc = 0x1b4bacu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294963192), GPR_U32(ctx, 2));
    // 0x1b4bb0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4BB0u;
    SET_GPR_U32(ctx, 31, 0x1B4BB8u);
    ctx->pc = 0x1B4BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4BB0u;
    // 0x1b4bb4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4BB0u, 0x1B4BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BB8u;
label_1b4bb8:
    // 0x1b4bb8: 0x9603002c  lhu         $v1, 0x2C($s0)
    ctx->pc = 0x1b4bb8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1b4bbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4bc0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1b4bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1b4bc4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B4BC4u;
    {
        const bool branch_taken_0x1b4bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4BC4u;
        // 0x1b4bc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4bc4) {
            ctx->pc = 0x1B4C1Cu;
            goto label_1b4c1c;
        }
    }
    ctx->pc = 0x1B4BCCu;
    // 0x1b4bcc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1b4bccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4bd0: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x1b4bd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b4bd4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1b4bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_1b4bd8:
    // 0x1b4bd8: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1b4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1b4bdc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1b4bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b4be0: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1b4be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1b4be4: 0x10890007  beq         $a0, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4BE4u;
    {
        const bool branch_taken_0x1b4be4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        ctx->pc = 0x1B4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4BE4u;
        // 0x1b4be8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4be4) {
            ctx->pc = 0x1B4C04u;
            goto label_1b4c04;
        }
    }
    ctx->pc = 0x1B4BECu;
    // 0x1b4bec: 0x8e84eff8  lw          $a0, -0x1008($s4)
    ctx->pc = 0x1b4becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294963192)));
    // 0x1b4bf0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b4bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b4bf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b4bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4bf8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b4bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b4bfc: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1b4bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1b4c00: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1b4c00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b4c04:
    // 0x1b4c04: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1b4c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b4c08: 0x9502002c  lhu         $v0, 0x2C($t0)
    ctx->pc = 0x1b4c08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x1b4c0c: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1b4c0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b4c10: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1b4c10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4c14: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B4C14u;
    {
        const bool branch_taken_0x1b4c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4c14) {
            ctx->pc = 0x1B4C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4C14u;
            // 0x1b4c18: 0x8d020008  lw          $v0, 0x8($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4bd8;
        }
    }
    ctx->pc = 0x1B4C1Cu;
label_1b4c1c:
    // 0x1b4c1c: 0x2683eff8  addiu       $v1, $s4, -0x1008
    ctx->pc = 0x1b4c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
    // 0x1b4c20: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x1b4c20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c24: 0x9462002c  lhu         $v0, 0x2C($v1)
    ctx->pc = 0x1b4c24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1b4c28: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B4C28u;
    {
        const bool branch_taken_0x1b4c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C28u;
        // 0x1b4c2c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c28) {
            ctx->pc = 0x1B4C88u;
            goto label_1b4c88;
        }
    }
    ctx->pc = 0x1B4C30u;
    // 0x1b4c30: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1b4c30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c34: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x1b4c34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b4c38: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1b4c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1b4c3c: 0x0  nop
    ctx->pc = 0x1b4c3cu;
    // NOP
label_1b4c40:
    // 0x1b4c40: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x1b4c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x1b4c44: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1b4c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b4c48: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1b4c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1b4c4c: 0x14890009  bne         $a0, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B4C4Cu;
    {
        const bool branch_taken_0x1b4c4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        ctx->pc = 0x1B4C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C4Cu;
        // 0x1b4c50: 0x24e30001  addiu       $v1, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c4c) {
            ctx->pc = 0x1B4C74u;
            goto label_1b4c74;
        }
    }
    ctx->pc = 0x1B4C54u;
    // 0x1b4c54: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1b4c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c58: 0x8d44eff8  lw          $a0, -0x1008($t2)
    ctx->pc = 0x1b4c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294963192)));
    // 0x1b4c5c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1b4c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b4c60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b4c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b4c64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b4c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b4c68: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1b4c68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1b4c6c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1b4c6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b4c70: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1b4c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1b4c74:
    // 0x1b4c74: 0x9502002c  lhu         $v0, 0x2C($t0)
    ctx->pc = 0x1b4c74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x1b4c78: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1b4c78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b4c7c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1b4c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4c80: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B4C80u;
    {
        const bool branch_taken_0x1b4c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4c80) {
            ctx->pc = 0x1B4C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4C80u;
            // 0x1b4c84: 0x8d020008  lw          $v0, 0x8($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4c40;
        }
    }
    ctx->pc = 0x1B4C88u;
label_1b4c88:
    // 0x1b4c88: 0x2690eff8  addiu       $s0, $s4, -0x1008
    ctx->pc = 0x1b4c88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
    // 0x1b4c8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4c90: 0x9605002a  lhu         $a1, 0x2A($s0)
    ctx->pc = 0x1b4c90u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x1b4c94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c98: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4C98u;
    SET_GPR_U32(ctx, 31, 0x1B4CA0u);
    ctx->pc = 0x1B4C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4C98u;
    // 0x1b4c9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4C98u, 0x1B4CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4CA0u;
label_1b4ca0:
    // 0x1b4ca0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1b4ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1b4ca4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1b4ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b4ca8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4CA8u;
    {
        const bool branch_taken_0x1b4ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ca8) {
            ctx->pc = 0x1B4CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4CA8u;
            // 0x1b4cac: 0x9602002a  lhu         $v0, 0x2A($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4CBCu;
            goto label_1b4cbc;
        }
    }
    ctx->pc = 0x1B4CB0u;
    // 0x1b4cb0: 0x96020028  lhu         $v0, 0x28($s0)
    ctx->pc = 0x1b4cb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1b4cb4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B4CB4u;
    {
        const bool branch_taken_0x1b4cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CB4u;
        // 0x1b4cb8: 0x9602002a  lhu         $v0, 0x2A($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cb4) {
            ctx->pc = 0x1B4CF8u;
            goto label_1b4cf8;
        }
    }
    ctx->pc = 0x1B4CBCu;
label_1b4cbc:
    // 0x1b4cbc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B4CBCu;
    {
        const bool branch_taken_0x1b4cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CBCu;
        // 0x1b4cc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cbc) {
            ctx->pc = 0x1B4D4Cu;
            goto label_1b4d4c;
        }
    }
    ctx->pc = 0x1B4CC4u;
    // 0x1b4cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4cc8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1b4cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b4ccc: 0x0  nop
    ctx->pc = 0x1b4cccu;
    // NOP
label_1b4cd0:
    // 0x1b4cd0: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x1b4cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b4cd4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1b4cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1b4cd8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1b4cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b4cdc: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x1b4cdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b4ce0: 0x9482002a  lhu         $v0, 0x2A($a0)
    ctx->pc = 0x1b4ce0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 42)));
    // 0x1b4ce4: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1b4ce4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4ce8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B4CE8u;
    {
        const bool branch_taken_0x1b4ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4ce8) {
            ctx->pc = 0x1B4CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4CE8u;
            // 0x1b4cec: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4cd0;
        }
    }
    ctx->pc = 0x1B4CF0u;
    // 0x1b4cf0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B4CF0u;
    {
        const bool branch_taken_0x1b4cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CF0u;
        // 0x1b4cf4: 0x2690eff8  addiu       $s0, $s4, -0x1008 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cf0) {
            ctx->pc = 0x1B4D50u;
            goto label_1b4d50;
        }
    }
    ctx->pc = 0x1B4CF8u;
label_1b4cf8:
    // 0x1b4cf8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B4CF8u;
    {
        const bool branch_taken_0x1b4cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CF8u;
        // 0x1b4cfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cf8) {
            ctx->pc = 0x1B4D4Cu;
            goto label_1b4d4c;
        }
    }
    ctx->pc = 0x1B4D00u;
    // 0x1b4d00: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1b4d00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d04: 0x24090088  addiu       $t1, $zero, 0x88
    ctx->pc = 0x1b4d04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_1b4d08:
    // 0x1b4d08: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1b4d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b4d0c: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x1b4d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b4d10: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x1b4d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x1b4d14: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1b4d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1b4d18: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1b4d18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4d1c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1b4d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1b4d20: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1b4d20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b4d24: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1b4d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b4d28: 0x95040028  lhu         $a0, 0x28($t0)
    ctx->pc = 0x1b4d28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x1b4d2c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1b4d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1b4d30: 0x9503002a  lhu         $v1, 0x2A($t0)
    ctx->pc = 0x1b4d30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 42)));
    // 0x1b4d34: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1b4d34u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4d38: 0x30c7ffff  andi        $a3, $a2, 0xFFFF
    ctx->pc = 0x1b4d38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b4d3c: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x1b4d3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b4d40: 0x85202b  sltu        $a0, $a0, $a1
    ctx->pc = 0x1b4d40u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1b4d44: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1B4D44u;
    {
        const bool branch_taken_0x1b4d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D44u;
        // 0x1b4d48: 0x124980b  movn        $s3, $t1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4d44) {
            ctx->pc = 0x1B4D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4d08;
        }
    }
    ctx->pc = 0x1B4D4Cu;
label_1b4d4c:
    // 0x1b4d4c: 0x2690eff8  addiu       $s0, $s4, -0x1008
    ctx->pc = 0x1b4d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
label_1b4d50:
    // 0x1b4d50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4d54: 0x9605002e  lhu         $a1, 0x2E($s0)
    ctx->pc = 0x1b4d54u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x1b4d58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d5c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4D5Cu;
    SET_GPR_U32(ctx, 31, 0x1B4D64u);
    ctx->pc = 0x1B4D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4D5Cu;
    // 0x1b4d60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4D5Cu, 0x1B4D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4D64u;
label_1b4d64:
    // 0x1b4d64: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1b4d64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1b4d68: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1b4d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b4d6c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B4D6Cu;
    {
        const bool branch_taken_0x1b4d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D6Cu;
        // 0x1b4d70: 0x9602002e  lhu         $v0, 0x2E($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4d6c) {
            ctx->pc = 0x1B4DBCu;
            goto label_1b4dbc;
        }
    }
    ctx->pc = 0x1B4D74u;
    // 0x1b4d74: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B4D74u;
    {
        const bool branch_taken_0x1b4d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D74u;
        // 0x1b4d78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4d74) {
            ctx->pc = 0x1B4DF4u;
            goto label_1b4df4;
        }
    }
    ctx->pc = 0x1B4D7Cu;
    // 0x1b4d7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b4d7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d80: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x1b4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1b4d84: 0x0  nop
    ctx->pc = 0x1b4d84u;
    // NOP
label_1b4d88:
    // 0x1b4d88: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x1b4d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4d8c: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x1b4d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b4d90: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b4d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b4d94: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1b4d94u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4d98: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1b4d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b4d9c: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x1b4d9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b4da0: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1b4da0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b4da4: 0x94c2002e  lhu         $v0, 0x2E($a2)
    ctx->pc = 0x1b4da4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 46)));
    // 0x1b4da8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1b4da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4dac: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B4DACu;
    {
        const bool branch_taken_0x1b4dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4dac) {
            ctx->pc = 0x1B4DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4DACu;
            // 0x1b4db0: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4d88;
        }
    }
    ctx->pc = 0x1B4DB4u;
    // 0x1b4db4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1B4DB4u;
    {
        const bool branch_taken_0x1b4db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4DB4u;
        // 0x1b4db8: 0x2690eff8  addiu       $s0, $s4, -0x1008 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4db4) {
            ctx->pc = 0x1B4DF8u;
            goto label_1b4df8;
        }
    }
    ctx->pc = 0x1B4DBCu;
label_1b4dbc:
    // 0x1b4dbc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B4DBCu;
    {
        const bool branch_taken_0x1b4dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4DBCu;
        // 0x1b4dc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4dbc) {
            ctx->pc = 0x1B4DF4u;
            goto label_1b4df4;
        }
    }
    ctx->pc = 0x1B4DC4u;
    // 0x1b4dc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b4dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4dc8: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1b4dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1b4dcc: 0x0  nop
    ctx->pc = 0x1b4dccu;
    // NOP
label_1b4dd0:
    // 0x1b4dd0: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1b4dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4dd4: 0x9243001c  lbu         $v1, 0x1C($s2)
    ctx->pc = 0x1b4dd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1b4dd8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b4dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b4ddc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1b4ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b4de0: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1b4de0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b4de4: 0x94a2002e  lhu         $v0, 0x2E($a1)
    ctx->pc = 0x1b4de4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 46)));
    // 0x1b4de8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1b4de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4dec: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B4DECu;
    {
        const bool branch_taken_0x1b4dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4dec) {
            ctx->pc = 0x1B4DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4DECu;
            // 0x1b4df0: 0x8ca20010  lw          $v0, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4dd0;
        }
    }
    ctx->pc = 0x1B4DF4u;
label_1b4df4:
    // 0x1b4df4: 0x2690eff8  addiu       $s0, $s4, -0x1008
    ctx->pc = 0x1b4df4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
label_1b4df8:
    // 0x1b4df8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4dfc: 0x9605002e  lhu         $a1, 0x2E($s0)
    ctx->pc = 0x1b4dfcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x1b4e00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4e00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4e04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e08: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4E08u;
    SET_GPR_U32(ctx, 31, 0x1B4E10u);
    ctx->pc = 0x1B4E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E08u;
    // 0x1b4e0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4E08u, 0x1B4E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E10u;
label_1b4e10:
    // 0x1b4e10: 0x9605002e  lhu         $a1, 0x2E($s0)
    ctx->pc = 0x1b4e10u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x1b4e14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4e18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e20: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b4e20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b4e24: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4E24u;
    SET_GPR_U32(ctx, 31, 0x1B4E2Cu);
    ctx->pc = 0x1B4E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E24u;
    // 0x1b4e28: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4E24u, 0x1B4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E2Cu;
label_1b4e2c:
    // 0x1b4e2c: 0x9605002e  lhu         $a1, 0x2E($s0)
    ctx->pc = 0x1b4e2cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x1b4e30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4e34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4e38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e3c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b4e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b4e40: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4E40u;
    SET_GPR_U32(ctx, 31, 0x1B4E48u);
    ctx->pc = 0x1B4E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E40u;
    // 0x1b4e44: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4E40u, 0x1B4E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E48u;
label_1b4e48:
    // 0x1b4e48: 0x9605002e  lhu         $a1, 0x2E($s0)
    ctx->pc = 0x1b4e48u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x1b4e4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4e50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4e54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e58: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b4e58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b4e5c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4E5Cu;
    SET_GPR_U32(ctx, 31, 0x1B4E64u);
    ctx->pc = 0x1B4E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E5Cu;
    // 0x1b4e60: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4E5Cu, 0x1B4E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E64u;
label_1b4e64:
    // 0x1b4e64: 0x9605002e  lhu         $a1, 0x2E($s0)
    ctx->pc = 0x1b4e64u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x1b4e68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4e6c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1b4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1b4e70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e74: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b4e74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b4e78: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4E78u;
    SET_GPR_U32(ctx, 31, 0x1B4E80u);
    ctx->pc = 0x1B4E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4E78u;
    // 0x1b4e7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4E78u, 0x1B4E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4E80u;
label_1b4e80:
    // 0x1b4e80: 0x9603002e  lhu         $v1, 0x2E($s0)
    ctx->pc = 0x1b4e80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x1b4e84: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B4E84u;
    {
        const bool branch_taken_0x1b4e84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4E84u;
        // 0x1b4e88: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4e84) {
            ctx->pc = 0x1B4F40u;
            goto label_1b4f40;
        }
    }
    ctx->pc = 0x1B4E8Cu;
    // 0x1b4e8c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1b4e8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4e90: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1b4e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b4e94: 0x0  nop
    ctx->pc = 0x1b4e94u;
    // NOP
label_1b4e98:
    // 0x1b4e98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4e9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ea0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4ea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ea4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b4ea8: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x1b4ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1b4eac: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1b4eacu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4eb0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4EB0u;
    SET_GPR_U32(ctx, 31, 0x1B4EB8u);
    ctx->pc = 0x1B4EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4EB0u;
    // 0x1b4eb4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4EB0u, 0x1B4EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4EB8u;
label_1b4eb8:
    // 0x1b4eb8: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x1b4eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b4ebc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4ec0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ec4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ec8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1b4ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1b4ecc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b4eccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b4ed0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4ED0u;
    SET_GPR_U32(ctx, 31, 0x1B4ED8u);
    ctx->pc = 0x1B4ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4ED0u;
    // 0x1b4ed4: 0x9645002a  lhu         $a1, 0x2A($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 42)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4ED0u, 0x1B4ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4ED8u;
label_1b4ed8:
    // 0x1b4ed8: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x1b4ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1b4edc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4ee0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ee4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ee8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1b4ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1b4eec: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b4eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b4ef0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4EF0u;
    SET_GPR_U32(ctx, 31, 0x1B4EF8u);
    ctx->pc = 0x1B4EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4EF0u;
    // 0x1b4ef4: 0x9645002a  lhu         $a1, 0x2A($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 42)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4EF0u, 0x1B4EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4EF8u;
label_1b4ef8:
    // 0x1b4ef8: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x1b4ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1b4efc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b4efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b4f00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b4f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4f08: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1b4f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1b4f0c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b4f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b4f10: 0x96450028  lhu         $a1, 0x28($s2)
    ctx->pc = 0x1b4f10u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1b4f14: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x1B4F14u;
    SET_GPR_U32(ctx, 31, 0x1B4F1Cu);
    ctx->pc = 0x1B4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F14u;
    // 0x1b4f18: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x1B4F14u, 0x1B4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F1Cu;
label_1b4f1c:
    // 0x1b4f1c: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x1b4f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1b4f20: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1b4f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4f24: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1b4f24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b4f28: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x1b4f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1b4f2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b4f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b4f30: 0x9642002e  lhu         $v0, 0x2E($s2)
    ctx->pc = 0x1b4f30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x1b4f34: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x1b4f34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4f38: 0x5440ffd7  bnel        $v0, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1B4F38u;
    {
        const bool branch_taken_0x1b4f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4f38) {
            ctx->pc = 0x1B4F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4F38u;
            // 0x1b4f3c: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4e98;
        }
    }
    ctx->pc = 0x1B4F40u;
label_1b4f40:
    // 0x1b4f40: 0xc06d230  jal         func_1B48C0
    ctx->pc = 0x1B4F40u;
    SET_GPR_U32(ctx, 31, 0x1B4F48u);
    ctx->pc = 0x1B4F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4F40u;
    // 0x1b4f44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B48C0u, 0x1B4F40u, 0x1B4F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F48u;
label_1b4f48:
    // 0x1b4f48: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1B4F48u;
    SET_GPR_U32(ctx, 31, 0x1B4F50u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1B4F48u, 0x1B4F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4F50u;
label_1b4f50:
    // 0x1b4f50: 0x2683eff8  addiu       $v1, $s4, -0x1008
    ctx->pc = 0x1b4f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
    // 0x1b4f54: 0x9462002e  lhu         $v0, 0x2E($v1)
    ctx->pc = 0x1b4f54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x1b4f58: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B4F58u;
    {
        const bool branch_taken_0x1b4f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4F58u;
        // 0x1b4f5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4f58) {
            ctx->pc = 0x1B4F8Cu;
            goto label_1b4f8c;
        }
    }
    ctx->pc = 0x1B4F60u;
    // 0x1b4f60: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x1b4f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b4f64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b4f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b4f68:
    // 0x1b4f68: 0xf11821  addu        $v1, $a3, $s1
    ctx->pc = 0x1b4f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x1b4f6c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1b4f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4f70: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b4f70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4f74: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1b4f74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b4f78: 0x225182b  sltu        $v1, $s1, $a1
    ctx->pc = 0x1b4f78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1b4f7c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1b4f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1b4f80: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B4F80u;
    {
        const bool branch_taken_0x1b4f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4F80u;
        // 0x1b4f84: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4f80) {
            ctx->pc = 0x1B4F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4f68;
        }
    }
    ctx->pc = 0x1B4F88u;
    // 0x1b4f88: 0x2683eff8  addiu       $v1, $s4, -0x1008
    ctx->pc = 0x1b4f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963192));
label_1b4f8c:
    // 0x1b4f8c: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x1b4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1b4f90: 0x9464002c  lhu         $a0, 0x2C($v1)
    ctx->pc = 0x1b4f90u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1b4f94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1b4f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b4f98: 0xc4202b  sltu        $a0, $a2, $a0
    ctx->pc = 0x1b4f98u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1b4f9c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1b4f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b4fa0: 0x264100a  movz        $v0, $s3, $a0
    ctx->pc = 0x1b4fa0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 19));
    // 0x1b4fa4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b4fa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b4fa8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1b4fa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4fac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1b4facu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b4fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4FB4u;
        // 0x1b4fb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4FBCu;
    // 0x1b4fbc: 0x0  nop
    ctx->pc = 0x1b4fbcu;
    // NOP
}
