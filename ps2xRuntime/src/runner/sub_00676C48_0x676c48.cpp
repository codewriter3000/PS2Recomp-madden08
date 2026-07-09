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

// Function: sub_00676C48
// Address: 0x676c48 - 0x676f68
void sub_00676C48_0x676c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00676C48_0x676c48");
#endif

    switch (ctx->pc) {
        case 0x676cb8u: goto label_676cb8;
        case 0x676cdcu: goto label_676cdc;
        case 0x676cf4u: goto label_676cf4;
        case 0x676d10u: goto label_676d10;
        case 0x676d24u: goto label_676d24;
        case 0x676d68u: goto label_676d68;
        case 0x676da0u: goto label_676da0;
        case 0x676da8u: goto label_676da8;
        case 0x676de8u: goto label_676de8;
        case 0x676e10u: goto label_676e10;
        case 0x676e50u: goto label_676e50;
        case 0x676e78u: goto label_676e78;
        case 0x676ea8u: goto label_676ea8;
        case 0x676ec8u: goto label_676ec8;
        case 0x676f04u: goto label_676f04;
        case 0x676f1cu: goto label_676f1c;
        case 0x676f2cu: goto label_676f2c;
        default: break;
    }

    ctx->pc = 0x676c48u;

    // 0x676c48: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x676c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x676c4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x676c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x676c50: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x676c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x676c54: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x676c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x676c58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x676c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x676c5c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x676c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x676c60: 0x8f88a560  lw          $t0, -0x5AA0($gp)
    ctx->pc = 0x676c60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944096)));
    // 0x676c64: 0x24a56fa8  addiu       $a1, $a1, 0x6FA8
    ctx->pc = 0x676c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28584));
    // 0x676c68: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x676c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x676c6c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x676c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x676c70: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x676c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x676c74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x676c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676c78: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x676c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x676c7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x676c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676c80: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x676c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x676c84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x676c84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676c88: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x676c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x676c8c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x676c8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x676c90: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x676c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x676c94: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x676c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x676c98: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x676c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x676c9c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x676c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x676ca0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x676ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x676ca4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x676ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x676ca8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x676ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x676cac: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x676cacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x676cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676CB0u;
    SET_GPR_U32(ctx, 31, 0x676CB8u);
    ctx->pc = 0x676CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676CB0u;
    // 0x676cb4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676CB0u, 0x676CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676CB8u;
label_676cb8:
    // 0x676cb8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x676cb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676cbc: 0x16800093  bnez        $s4, . + 4 + (0x93 << 2)
    ctx->pc = 0x676CBCu;
    {
        const bool branch_taken_0x676cbc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x676CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676CBCu;
        // 0x676cc0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676cbc) {
            ctx->pc = 0x676F0Cu;
            goto label_676f0c;
        }
    }
    ctx->pc = 0x676CC4u;
    // 0x676cc4: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x676cc4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x676cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x676cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676ccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x676cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676cd0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x676cd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676cd4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x676CD4u;
    SET_GPR_U32(ctx, 31, 0x676CDCu);
    ctx->pc = 0x676CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676CD4u;
    // 0x676cd8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x676CD4u, 0x676CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676CDCu;
label_676cdc:
    // 0x676cdc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x676cdcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676ce0: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x676ce0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x676ce4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x676ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676ce8: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x676ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x676cec: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x676CECu;
    SET_GPR_U32(ctx, 31, 0x676CF4u);
    ctx->pc = 0x676CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676CECu;
    // 0x676cf0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x676CECu, 0x676CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676CF4u;
label_676cf4:
    // 0x676cf4: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x676cf4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x676cf8: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x676cf8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x676cfc: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x676CFCu;
    {
        const bool branch_taken_0x676cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x676D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676CFCu;
        // 0x676d00: 0xa7a00004  sh          $zero, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676cfc) {
            ctx->pc = 0x676D44u;
            goto label_676d44;
        }
    }
    ctx->pc = 0x676D04u;
    // 0x676d04: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x676d04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x676d08: 0x123880  sll         $a3, $s2, 2
    ctx->pc = 0x676d08u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x676d0c: 0x0  nop
    ctx->pc = 0x676d0cu;
    // NOP
label_676d10:
    // 0x676d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676d14: 0x2e73821  addu        $a3, $s7, $a3
    ctx->pc = 0x676d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 7)));
    // 0x676d18: 0x26057010  addiu       $a1, $s0, 0x7010
    ctx->pc = 0x676d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28688));
    // 0x676d1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676D1Cu;
    SET_GPR_U32(ctx, 31, 0x676D24u);
    ctx->pc = 0x676D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676D1Cu;
    // 0x676d20: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676D1Cu, 0x676D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676D24u;
label_676d24:
    // 0x676d24: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x676d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x676d28: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x676d28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676d2c: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x676D2Cu;
    {
        const bool branch_taken_0x676d2c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x676D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676D2Cu;
        // 0x676d30: 0x3072ffff  andi        $s2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x676d2c) {
            ctx->pc = 0x676D44u;
            goto label_676d44;
        }
    }
    ctx->pc = 0x676D34u;
    // 0x676d34: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x676d34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x676d38: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x676d38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x676d3c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x676D3Cu;
    {
        const bool branch_taken_0x676d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x676D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676D3Cu;
        // 0x676d40: 0x123880  sll         $a3, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676d3c) {
            ctx->pc = 0x676D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_676d10;
        }
    }
    ctx->pc = 0x676D44u;
label_676d44:
    // 0x676d44: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x676d44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x676d48: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x676d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x676d4c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x676D4Cu;
    {
        const bool branch_taken_0x676d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x676d4c) {
            ctx->pc = 0x676D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x676D4Cu;
            // 0x676d50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x676D54u;
            goto label_676d54;
        }
    }
    ctx->pc = 0x676D54u;
label_676d54:
    // 0x676d54: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x676d54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676d58: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x676d58u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x676d5c: 0x1012  mflo        $v0
    ctx->pc = 0x676d5cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x676d60: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x676d60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x676d64: 0x0  nop
    ctx->pc = 0x676d64u;
    // NOP
label_676d68:
    // 0x676d68: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x676d68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x676d6c: 0x3aa20002  xori        $v0, $s5, 0x2
    ctx->pc = 0x676d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)2);
    // 0x676d70: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x676d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x676d74: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x676d74u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x676d78: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x676d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x676d7c: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x676d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x676d80: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x676d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x676d84: 0x23e1023  subu        $v0, $s1, $fp
    ctx->pc = 0x676d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x676d88: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x676d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x676d8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x676d8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x676d90: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x676D90u;
    {
        const bool branch_taken_0x676d90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x676D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676D90u;
        // 0x676d94: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676d90) {
            ctx->pc = 0x676DD4u;
            goto label_676dd4;
        }
    }
    ctx->pc = 0x676D98u;
    // 0x676d98: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x676d98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x676d9c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x676d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_676da0:
    // 0x676da0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x676DA0u;
    SET_GPR_U32(ctx, 31, 0x676DA8u);
    ctx->pc = 0x676DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676DA0u;
    // 0x676da4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x676DA0u, 0x676DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676DA8u;
label_676da8:
    // 0x676da8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x676da8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x676dac: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x676dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x676db0: 0x573821  addu        $a3, $v0, $s7
    ctx->pc = 0x676db0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x676db4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x676db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x676db8: 0x10730003  beq         $v1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x676DB8u;
    {
        const bool branch_taken_0x676db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x676DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676DB8u;
        // 0x676dbc: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676db8) {
            ctx->pc = 0x676DC8u;
            goto label_676dc8;
        }
    }
    ctx->pc = 0x676DC0u;
    // 0x676dc0: 0xacf30000  sw          $s3, 0x0($a3)
    ctx->pc = 0x676dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 19));
    // 0x676dc4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x676dc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_676dc8:
    // 0x676dc8: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x676DC8u;
    {
        const bool branch_taken_0x676dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x676DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676DC8u;
        // 0x676dcc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676dc8) {
            ctx->pc = 0x676DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_676da0;
        }
    }
    ctx->pc = 0x676DD0u;
    // 0x676dd0: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x676dd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_676dd4:
    // 0x676dd4: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x676dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x676dd8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x676DD8u;
    {
        const bool branch_taken_0x676dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x676DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676DD8u;
        // 0x676ddc: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676dd8) {
            ctx->pc = 0x676E28u;
            goto label_676e28;
        }
    }
    ctx->pc = 0x676DE0u;
    // 0x676de0: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x676de0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x676de4: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x676de4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
label_676de8:
    // 0x676de8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x676de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x676dec: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x676decu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x676df0: 0x10d30008  beq         $a2, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x676DF0u;
    {
        const bool branch_taken_0x676df0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 19));
        ctx->pc = 0x676DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676DF0u;
        // 0x676df4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676df0) {
            ctx->pc = 0x676E14u;
            goto label_676e14;
        }
    }
    ctx->pc = 0x676DF8u;
    // 0x676df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676dfc: 0x26057030  addiu       $a1, $s0, 0x7030
    ctx->pc = 0x676dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28720));
    // 0x676e00: 0x240802da  addiu       $t0, $zero, 0x2DA
    ctx->pc = 0x676e00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 730));
    // 0x676e04: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x676e04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676E08u;
    SET_GPR_U32(ctx, 31, 0x676E10u);
    ctx->pc = 0x676E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676E08u;
    // 0x676e0c: 0x2ed60001  sltiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676E08u, 0x676E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676E10u;
label_676e10:
    // 0x676e10: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x676e10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_676e14:
    // 0x676e14: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x676e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x676e18: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x676e18u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x676e1c: 0x251182b  sltu        $v1, $s2, $s1
    ctx->pc = 0x676e1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x676e20: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x676E20u;
    {
        const bool branch_taken_0x676e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x676E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676E20u;
        // 0x676e24: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676e20) {
            ctx->pc = 0x676DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_676de8;
        }
    }
    ctx->pc = 0x676E28u;
label_676e28:
    // 0x676e28: 0x16a0000b  bnez        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x676E28u;
    {
        const bool branch_taken_0x676e28 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x676E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676E28u;
        // 0x676e2c: 0x8fb50024  lw          $s5, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676e28) {
            ctx->pc = 0x676E58u;
            goto label_676e58;
        }
    }
    ctx->pc = 0x676E30u;
    // 0x676e30: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x676e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x676e34: 0x8f86a560  lw          $a2, -0x5AA0($gp)
    ctx->pc = 0x676e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944096)));
    // 0x676e38: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x676e38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676e40: 0x24457030  addiu       $a1, $v0, 0x7030
    ctx->pc = 0x676e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28720));
    // 0x676e44: 0x240802da  addiu       $t0, $zero, 0x2DA
    ctx->pc = 0x676e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 730));
    // 0x676e48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676E48u;
    SET_GPR_U32(ctx, 31, 0x676E50u);
    ctx->pc = 0x676E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676E48u;
    // 0x676e4c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676E48u, 0x676E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676E50u;
label_676e50:
    // 0x676e50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x676e50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676e54: 0x8fb50024  lw          $s5, 0x24($sp)
    ctx->pc = 0x676e54u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_676e58:
    // 0x676e58: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x676e58u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676e5c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x676e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x676e60: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x676e60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x676e64: 0x2ea20003  sltiu       $v0, $s5, 0x3
    ctx->pc = 0x676e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x676e68: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x676E68u;
    {
        const bool branch_taken_0x676e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x676E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676E68u;
        // 0x676e6c: 0x3091fffe  andi        $s1, $a0, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x676e68) {
            ctx->pc = 0x676D68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_676d68;
        }
    }
    ctx->pc = 0x676E70u;
    // 0x676e70: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x676E70u;
    SET_GPR_U32(ctx, 31, 0x676E78u);
    ctx->pc = 0x676E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676E70u;
    // 0x676e74: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x676E70u, 0x676E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676E78u;
label_676e78:
    // 0x676e78: 0x16800024  bnez        $s4, . + 4 + (0x24 << 2)
    ctx->pc = 0x676E78u;
    {
        const bool branch_taken_0x676e78 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x676E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676E78u;
        // 0x676e7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676e78) {
            ctx->pc = 0x676F0Cu;
            goto label_676f0c;
        }
    }
    ctx->pc = 0x676E80u;
    // 0x676e80: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x676e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x676e84: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x676e84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x676e88: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x676e88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x676e8c: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x676e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x676e90: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x676E90u;
    {
        const bool branch_taken_0x676e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x676E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676E90u;
        // 0x676e94: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676e90) {
            ctx->pc = 0x676EECu;
            goto label_676eec;
        }
    }
    ctx->pc = 0x676E98u;
    // 0x676e98: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x676e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x676e9c: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x676e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x676ea0: 0x24507778  addiu       $s0, $v0, 0x7778
    ctx->pc = 0x676ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 30584));
    // 0x676ea4: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x676ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_676ea8:
    // 0x676ea8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x676ea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676eac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x676eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x676eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676eb4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x676eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x676eb8: 0x26257080  addiu       $a1, $s1, 0x7080
    ctx->pc = 0x676eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28800));
    // 0x676ebc: 0x24080352  addiu       $t0, $zero, 0x352
    ctx->pc = 0x676ebcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 850));
    // 0x676ec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676EC0u;
    SET_GPR_U32(ctx, 31, 0x676EC8u);
    ctx->pc = 0x676EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676EC0u;
    // 0x676ec4: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676EC0u, 0x676EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676EC8u;
label_676ec8:
    // 0x676ec8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x676ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x676ecc: 0x26c40001  addiu       $a0, $s6, 0x1
    ctx->pc = 0x676eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x676ed0: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x676ed0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x676ed4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x676ed4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676ed8: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x676ed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x676edc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x676EDCu;
    {
        const bool branch_taken_0x676edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x676EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676EDCu;
        // 0x676ee0: 0x3096ffff  andi        $s6, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x676edc) {
            ctx->pc = 0x676EECu;
            goto label_676eec;
        }
    }
    ctx->pc = 0x676EE4u;
    // 0x676ee4: 0x1280fff0  beqz        $s4, . + 4 + (-0x10 << 2)
    ctx->pc = 0x676EE4u;
    {
        const bool branch_taken_0x676ee4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x676EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676EE4u;
        // 0x676ee8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676ee4) {
            ctx->pc = 0x676EA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_676ea8;
        }
    }
    ctx->pc = 0x676EECu;
label_676eec:
    // 0x676eec: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x676EECu;
    {
        const bool branch_taken_0x676eec = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x676EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676EECu;
        // 0x676ef0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676eec) {
            ctx->pc = 0x676F0Cu;
            goto label_676f0c;
        }
    }
    ctx->pc = 0x676EF4u;
    // 0x676ef4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x676EF4u;
    {
        const bool branch_taken_0x676ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x676ef4) {
            ctx->pc = 0x676F1Cu;
            goto label_676f1c;
        }
    }
    ctx->pc = 0x676EFCu;
    // 0x676efc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x676EFCu;
    SET_GPR_U32(ctx, 31, 0x676F04u);
    ctx->pc = 0x676F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676EFCu;
    // 0x676f00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x676EFCu, 0x676F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676F04u;
label_676f04:
    // 0x676f04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x676F04u;
    {
        const bool branch_taken_0x676f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x676F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676F04u;
        // 0x676f08: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676f04) {
            ctx->pc = 0x676F1Cu;
            goto label_676f1c;
        }
    }
    ctx->pc = 0x676F0Cu;
label_676f0c:
    // 0x676f0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x676F0Cu;
    {
        const bool branch_taken_0x676f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x676f0c) {
            ctx->pc = 0x676F1Cu;
            goto label_676f1c;
        }
    }
    ctx->pc = 0x676F14u;
    // 0x676f14: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x676F14u;
    SET_GPR_U32(ctx, 31, 0x676F1Cu);
    ctx->pc = 0x676F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676F14u;
    // 0x676f18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x676F14u, 0x676F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676F1Cu;
label_676f1c:
    // 0x676f1c: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x676F1Cu;
    {
        const bool branch_taken_0x676f1c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x676F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676F1Cu;
        // 0x676f20: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676f1c) {
            ctx->pc = 0x676F34u;
            goto label_676f34;
        }
    }
    ctx->pc = 0x676F24u;
    // 0x676f24: 0xc19dbda  jal         func_676F68
    ctx->pc = 0x676F24u;
    SET_GPR_U32(ctx, 31, 0x676F2Cu);
    ctx->pc = 0x676F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x676F68u, 0x676F24u, 0x676F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676F2Cu;
label_676f2c:
    // 0x676f2c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x676f2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676f30: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x676f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_676f34:
    // 0x676f34: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x676f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x676f38: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x676f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x676f3c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x676f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x676f40: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x676f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x676f44: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x676f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x676f48: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x676f48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x676f4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x676f4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x676f50: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x676f50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x676f54: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x676f54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x676f58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x676f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x676f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x676F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x676F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676F5Cu;
        // 0x676f60: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x676F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x676F64u;
    // 0x676f64: 0x0  nop
    ctx->pc = 0x676f64u;
    // NOP
}
