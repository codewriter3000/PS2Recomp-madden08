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

// Function: FUN_007a1a80
// Address: 0x7a1a80 - 0x7a1ce0
void FUN_007a1a80_0x7a1a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a1a80_0x7a1a80");
#endif

    switch (ctx->pc) {
        case 0x7a1ad0u: goto label_7a1ad0;
        case 0x7a1b08u: goto label_7a1b08;
        case 0x7a1b48u: goto label_7a1b48;
        case 0x7a1bc0u: goto label_7a1bc0;
        case 0x7a1bf4u: goto label_7a1bf4;
        default: break;
    }

    ctx->pc = 0x7a1a80u;

    // 0x7a1a80: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7a1a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7a1a84: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x7a1a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x7a1a88: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7a1a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7a1a8c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7a1a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7a1a90: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x7a1a90u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x7a1a94: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7a1a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7a1a98: 0x3c160095  lui         $s6, 0x95
    ctx->pc = 0x7a1a98u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)149 << 16));
    // 0x7a1a9c: 0x26d60ae8  addiu       $s6, $s6, 0xAE8
    ctx->pc = 0x7a1a9cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2792));
    // 0x7a1aa0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7a1aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7a1aa4: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x7a1aa4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x7a1aa8: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x7a1aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x7a1aac: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x7a1aacu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a1ab0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7a1ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7a1ab4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7a1ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7a1ab8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7a1ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7a1abc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7a1abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7a1ac0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7a1ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7a1ac4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7a1ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7a1ac8: 0xc1e94fe  jal         func_7A53F8
    ctx->pc = 0x7A1AC8u;
    SET_GPR_U32(ctx, 31, 0x7A1AD0u);
    ctx->pc = 0x7A1ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1AC8u;
    // 0x7a1acc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A53F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A53F8u, 0x7A1AC8u, 0x7A1AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1AD0u;
label_7a1ad0:
    // 0x7a1ad0: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7a1ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7a1ad4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x7a1ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7a1ad8: 0x8c850c90  lw          $a1, 0xC90($a0)
    ctx->pc = 0x7a1ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x950C90u));
    // 0x7a1adc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a1adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a1ae0: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x7a1ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7a1ae4: 0x24630c70  addiu       $v1, $v1, 0xC70
    ctx->pc = 0x7a1ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3184));
    // 0x7a1ae8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7a1ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7a1aec: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a1aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a1af0: 0x26c70040  addiu       $a3, $s6, 0x40
    ctx->pc = 0x7a1af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x7a1af4: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x7a1af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x7a1af8: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x7a1af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x7a1afc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x7a1afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x7a1b00: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x7a1b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x7a1b04: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x7a1b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
label_7a1b08:
    // 0x7a1b08: 0x92c20046  lbu         $v0, 0x46($s6)
    ctx->pc = 0x7a1b08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 70)));
    // 0x7a1b0c: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x7A1B0Cu;
    {
        const bool branch_taken_0x7a1b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1B0Cu;
        // 0x7a1b10: 0x8fa80018  lw          $t0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1b0c) {
            ctx->pc = 0x7A1C90u;
            goto label_7a1c90;
        }
    }
    ctx->pc = 0x7A1B14u;
    // 0x7a1b14: 0x92c20047  lbu         $v0, 0x47($s6)
    ctx->pc = 0x7a1b14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 71)));
    // 0x7a1b18: 0x1448005e  bne         $v0, $t0, . + 4 + (0x5E << 2)
    ctx->pc = 0x7A1B18u;
    {
        const bool branch_taken_0x7a1b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x7A1B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1B18u;
        // 0x7a1b1c: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1b18) {
            ctx->pc = 0x7A1C94u;
            goto label_7a1c94;
        }
    }
    ctx->pc = 0x7A1B20u;
    // 0x7a1b20: 0x8fa9002c  lw          $t1, 0x2C($sp)
    ctx->pc = 0x7a1b20u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x7a1b24: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7a1b24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1b28: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7a1b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7a1b2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a1b2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1b30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a1b30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a1b34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A1B34u;
    {
        const bool branch_taken_0x7a1b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1B34u;
        // 0x7a1b38: 0x8d300008  lw          $s0, 0x8($t1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1b34) {
            ctx->pc = 0x7A1B4Cu;
            goto label_7a1b4c;
        }
    }
    ctx->pc = 0x7A1B3Cu;
    // 0x7a1b3c: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x7a1b3cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a1b40: 0xc1e868a  jal         func_7A1A28
    ctx->pc = 0x7A1B40u;
    SET_GPR_U32(ctx, 31, 0x7A1B48u);
    ctx->pc = 0x7A1B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1B40u;
    // 0x7a1b44: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1A28u, 0x7A1B40u, 0x7A1B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1B48u;
label_7a1b48:
    // 0x7a1b48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7a1b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a1b4c:
    // 0x7a1b4c: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x7a1b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x7a1b50: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x7a1b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x7a1b54: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a1b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a1b58: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7a1b58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7a1b5c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A1B5Cu;
    {
        const bool branch_taken_0x7a1b5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1B5Cu;
        // 0x7a1b60: 0x828823  subu        $s1, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1b5c) {
            ctx->pc = 0x7A1B74u;
            goto label_7a1b74;
        }
    }
    ctx->pc = 0x7A1B64u;
    // 0x7a1b64: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7a1b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1b68: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7a1b68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a1b6c: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x7a1b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7a1b70: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x7a1b70u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_7a1b74:
    // 0x7a1b74: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x7a1b74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x7a1b78: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7a1b78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a1b7c: 0x8cf30000  lw          $s3, 0x0($a3)
    ctx->pc = 0x7a1b7cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7a1b80: 0x16680018  bne         $s3, $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A1B80u;
    {
        const bool branch_taken_0x7a1b80 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 8));
        if (branch_taken_0x7a1b80) {
            ctx->pc = 0x7A1BE4u;
            goto label_7a1be4;
        }
    }
    ctx->pc = 0x7A1B88u;
    // 0x7a1b88: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x7a1b88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7a1b8c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7a1b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7a1b90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a1b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a1b94: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7A1B94u;
    {
        const bool branch_taken_0x7a1b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1B94u;
        // 0x7a1b98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1b94) {
            ctx->pc = 0x7A1BE4u;
            goto label_7a1be4;
        }
    }
    ctx->pc = 0x7A1B9Cu;
    // 0x7a1b9c: 0x8ec2004c  lw          $v0, 0x4C($s6)
    ctx->pc = 0x7a1b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 76)));
    // 0x7a1ba0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a1ba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1ba4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7a1ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a1ba8: 0x88490003  lwl         $t1, 0x3($v0)
    ctx->pc = 0x7a1ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x7a1bac: 0x98490000  lwr         $t1, 0x0($v0)
    ctx->pc = 0x7a1bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x7a1bb0: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x7a1bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a1bb4: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x7a1bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a1bb8: 0xc1e84c6  jal         func_7A1318
    ctx->pc = 0x7A1BB8u;
    SET_GPR_U32(ctx, 31, 0x7A1BC0u);
    ctx->pc = 0x7A1BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1BB8u;
    // 0x7a1bbc: 0x7fa60030  sq          $a2, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1318u, 0x7A1BB8u, 0x7A1BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1BC0u;
label_7a1bc0:
    // 0x7a1bc0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A1BC0u;
    {
        const bool branch_taken_0x7a1bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1BC0u;
        // 0x7a1bc4: 0x7ba60030  lq          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1bc0) {
            ctx->pc = 0x7A1BE4u;
            goto label_7a1be4;
        }
    }
    ctx->pc = 0x7A1BC8u;
    // 0x7a1bc8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x7a1bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1bcc: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x7a1bccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1bd0: 0x96040004  lhu         $a0, 0x4($s0)
    ctx->pc = 0x7a1bd0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a1bd4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7a1bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a1bd8: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x7a1bd8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x7a1bdc: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x7a1bdcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a1be0: 0x4900a  movz        $s2, $zero, $a0
    ctx->pc = 0x7a1be0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_7a1be4:
    // 0x7a1be4: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A1BE4u;
    {
        const bool branch_taken_0x7a1be4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a1be4) {
            ctx->pc = 0x7A1BFCu;
            goto label_7a1bfc;
        }
    }
    ctx->pc = 0x7A1BECu;
    // 0x7a1bec: 0xc1e87c4  jal         func_7A1F10
    ctx->pc = 0x7A1BECu;
    SET_GPR_U32(ctx, 31, 0x7A1BF4u);
    ctx->pc = 0x7A1BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1BECu;
    // 0x7a1bf0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1F10u, 0x7A1BECu, 0x7A1BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1BF4u;
label_7a1bf4:
    // 0x7a1bf4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7A1BF4u;
    {
        const bool branch_taken_0x7a1bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1BF4u;
        // 0x7a1bf8: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1bf4) {
            ctx->pc = 0x7A1C94u;
            goto label_7a1c94;
        }
    }
    ctx->pc = 0x7A1BFCu;
label_7a1bfc:
    // 0x7a1bfc: 0x10c00025  beqz        $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x7A1BFCu;
    {
        const bool branch_taken_0x7a1bfc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1BFCu;
        // 0x7a1c00: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1bfc) {
            ctx->pc = 0x7A1C94u;
            goto label_7a1c94;
        }
    }
    ctx->pc = 0x7A1C04u;
    // 0x7a1c04: 0x56400024  bnel        $s2, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x7A1C04u;
    {
        const bool branch_taken_0x7a1c04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a1c04) {
            ctx->pc = 0x7A1C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1C04u;
            // 0x7a1c08: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1C98u;
            goto label_7a1c98;
        }
    }
    ctx->pc = 0x7A1C0Cu;
    // 0x7a1c0c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7a1c0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a1c10: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x7a1c10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a1c14: 0x123102a  slt         $v0, $t1, $v1
    ctx->pc = 0x7a1c14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a1c18: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A1C18u;
    {
        const bool branch_taken_0x7a1c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1C18u;
        // 0x7a1c1c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1c18) {
            ctx->pc = 0x7A1C40u;
            goto label_7a1c40;
        }
    }
    ctx->pc = 0x7A1C20u;
    // 0x7a1c20: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x7a1c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x7a1c24: 0x2e0f02d  daddu       $fp, $s7, $zero
    ctx->pc = 0x7a1c24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1c28: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a1c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a1c2c: 0x1e1100  sll         $v0, $fp, 4
    ctx->pc = 0x7a1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x7a1c30: 0x24630ae8  addiu       $v1, $v1, 0xAE8
    ctx->pc = 0x7a1c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2792));
    // 0x7a1c34: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x7a1c34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1c38: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7A1C38u;
    {
        const bool branch_taken_0x7a1c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1C38u;
        // 0x7a1c3c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1c38) {
            ctx->pc = 0x7A1C88u;
            goto label_7a1c88;
        }
    }
    ctx->pc = 0x7A1C40u;
label_7a1c40:
    // 0x7a1c40: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A1C40u;
    {
        const bool branch_taken_0x7a1c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7A1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1C40u;
        // 0x7a1c44: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1c40) {
            ctx->pc = 0x7A1C94u;
            goto label_7a1c94;
        }
    }
    ctx->pc = 0x7A1C48u;
    // 0x7a1c48: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x7a1c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7a1c4c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A1C4Cu;
    {
        const bool branch_taken_0x7a1c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a1c4c) {
            ctx->pc = 0x7A1C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1C4Cu;
            // 0x7a1c50: 0x2e0f02d  daddu       $fp, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1C74u;
            goto label_7a1c74;
        }
    }
    ctx->pc = 0x7A1C54u;
    // 0x7a1c54: 0x56350010  bnel        $s1, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A1C54u;
    {
        const bool branch_taken_0x7a1c54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        if (branch_taken_0x7a1c54) {
            ctx->pc = 0x7A1C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1C54u;
            // 0x7a1c58: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1C98u;
            goto label_7a1c98;
        }
    }
    ctx->pc = 0x7A1C5Cu;
    // 0x7a1c5c: 0x96c20044  lhu         $v0, 0x44($s6)
    ctx->pc = 0x7a1c5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 68)));
    // 0x7a1c60: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x7a1c60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x7a1c64: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7a1c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a1c68: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7A1C68u;
    {
        const bool branch_taken_0x7a1c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a1c68) {
            ctx->pc = 0x7A1C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1C68u;
            // 0x7a1c6c: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1C98u;
            goto label_7a1c98;
        }
    }
    ctx->pc = 0x7A1C70u;
    // 0x7a1c70: 0x2e0f02d  daddu       $fp, $s7, $zero
    ctx->pc = 0x7a1c70u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7a1c74:
    // 0x7a1c74: 0x3c070095  lui         $a3, 0x95
    ctx->pc = 0x7a1c74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
    // 0x7a1c78: 0x1e1100  sll         $v0, $fp, 4
    ctx->pc = 0x7a1c78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x7a1c7c: 0x24e70ae8  addiu       $a3, $a3, 0xAE8
    ctx->pc = 0x7a1c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2792));
    // 0x7a1c80: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7a1c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7a1c84: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x7a1c84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a1c88:
    // 0x7a1c88: 0x94420044  lhu         $v0, 0x44($v0)
    ctx->pc = 0x7a1c88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x7a1c8c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7a1c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_7a1c90:
    // 0x7a1c90: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x7a1c90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_7a1c94:
    // 0x7a1c94: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x7a1c94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_7a1c98:
    // 0x7a1c98: 0x26d60010  addiu       $s6, $s6, 0x10
    ctx->pc = 0x7a1c98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x7a1c9c: 0x2ae20010  slti        $v0, $s7, 0x10
    ctx->pc = 0x7a1c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7a1ca0: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7a1ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7a1ca4: 0x1440ff98  bnez        $v0, . + 4 + (-0x68 << 2)
    ctx->pc = 0x7A1CA4u;
    {
        const bool branch_taken_0x7a1ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A1CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1CA4u;
        // 0x7a1ca8: 0xafa8002c  sw          $t0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1ca4) {
            ctx->pc = 0x7A1B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1b08;
        }
    }
    ctx->pc = 0x7A1CACu;
    // 0x7a1cac: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x7a1cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1cb0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7a1cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7a1cb4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7a1cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7a1cb8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7a1cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a1cbc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7a1cbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a1cc0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7a1cc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a1cc4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7a1cc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a1cc8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7a1cc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a1ccc: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7a1cccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a1cd0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7a1cd0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a1cd4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7a1cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a1cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1CD8u;
        // 0x7a1cdc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1CE0u;
}
