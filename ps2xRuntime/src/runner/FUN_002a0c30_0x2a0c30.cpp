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

// Function: FUN_002a0c30
// Address: 0x2a0c30 - 0x2a0f58
void FUN_002a0c30_0x2a0c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a0c30_0x2a0c30");
#endif

    switch (ctx->pc) {
        case 0x2a0cb8u: goto label_2a0cb8;
        case 0x2a0cd0u: goto label_2a0cd0;
        case 0x2a0ce4u: goto label_2a0ce4;
        case 0x2a0cf8u: goto label_2a0cf8;
        case 0x2a0d10u: goto label_2a0d10;
        case 0x2a0d2cu: goto label_2a0d2c;
        case 0x2a0d5cu: goto label_2a0d5c;
        case 0x2a0d74u: goto label_2a0d74;
        case 0x2a0d8cu: goto label_2a0d8c;
        case 0x2a0d9cu: goto label_2a0d9c;
        case 0x2a0dacu: goto label_2a0dac;
        case 0x2a0dbcu: goto label_2a0dbc;
        case 0x2a0dccu: goto label_2a0dcc;
        case 0x2a0ddcu: goto label_2a0ddc;
        case 0x2a0de0u: goto label_2a0de0;
        case 0x2a0e54u: goto label_2a0e54;
        case 0x2a0e74u: goto label_2a0e74;
        case 0x2a0ea4u: goto label_2a0ea4;
        case 0x2a0eb8u: goto label_2a0eb8;
        case 0x2a0ec8u: goto label_2a0ec8;
        case 0x2a0ed8u: goto label_2a0ed8;
        case 0x2a0ee8u: goto label_2a0ee8;
        case 0x2a0ef8u: goto label_2a0ef8;
        case 0x2a0f08u: goto label_2a0f08;
        case 0x2a0f18u: goto label_2a0f18;
        case 0x2a0f28u: goto label_2a0f28;
        default: break;
    }

    ctx->pc = 0x2a0c30u;

    // 0x2a0c30: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x2a0c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x2a0c34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a0c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a0c38: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x2a0c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x2a0c3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a0c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a0c40: 0xafa50114  sw          $a1, 0x114($sp)
    ctx->pc = 0x2a0c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 5));
    // 0x2a0c44: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2a0c44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c48: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x2a0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x2a0c4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0c50: 0xafa60118  sw          $a2, 0x118($sp)
    ctx->pc = 0x2a0c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 6));
    // 0x2a0c54: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a0c54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c58: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x2a0c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x2a0c5c: 0x24a5c368  addiu       $a1, $a1, -0x3C98
    ctx->pc = 0x2a0c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951784));
    // 0x2a0c60: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x2a0c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x2a0c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a0c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c68: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x2a0c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x2a0c6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a0c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c70: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x2a0c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x2a0c74: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2a0c74u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c78: 0x8f87fd7c  lw          $a3, -0x284($gp)
    ctx->pc = 0x2a0c78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a0c7c: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x2a0c7cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c80: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x2a0c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x2a0c84: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a0c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a0c88: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a0c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a0c8c: 0x8fb101c8  lw          $s1, 0x1C8($sp)
    ctx->pc = 0x2a0c8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x2a0c90: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x2a0c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x2a0c94: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a0c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a0c98: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a0c98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a0c9c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a0c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a0ca0: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x2a0ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x2a0ca4: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x2a0ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x2a0ca8: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x2a0ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x2a0cac: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x2a0cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x2a0cb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0CB0u;
    SET_GPR_U32(ctx, 31, 0x2A0CB8u);
    ctx->pc = 0x2A0CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0CB0u;
    // 0x2a0cb4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0CB0u, 0x2A0CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0CB8u;
label_2a0cb8:
    // 0x2a0cb8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2A0CB8u;
    {
        const bool branch_taken_0x2a0cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0CB8u;
        // 0x2a0cbc: 0x8fa40114  lw          $a0, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0cb8) {
            ctx->pc = 0x2A0D4Cu;
            goto label_2a0d4c;
        }
    }
    ctx->pc = 0x2A0CC0u;
    // 0x2a0cc0: 0x27b200f0  addiu       $s2, $sp, 0xF0
    ctx->pc = 0x2a0cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2a0cc4: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a0cc4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a0cc8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a0cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a0ccc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a0cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2a0cd0:
    // 0x2a0cd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a0cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0cd4: 0x2445c3b8  addiu       $a1, $v0, -0x3C48
    ctx->pc = 0x2a0cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951864));
    // 0x2a0cd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a0cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0cdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A0CDCu;
    SET_GPR_U32(ctx, 31, 0x2A0CE4u);
    ctx->pc = 0x2A0CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0CDCu;
    // 0x2a0ce0: 0x27a70110  addiu       $a3, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A0CDCu, 0x2A0CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0CE4u;
label_2a0ce4:
    // 0x2a0ce4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2A0CE4u;
    {
        const bool branch_taken_0x2a0ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0CE4u;
        // 0x2a0ce8: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ce4) {
            ctx->pc = 0x2A0D48u;
            goto label_2a0d48;
        }
    }
    ctx->pc = 0x2A0CECu;
    // 0x2a0cec: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2a0cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a0cf0: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A0CF0u;
    SET_GPR_U32(ctx, 31, 0x2A0CF8u);
    ctx->pc = 0x2A0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0CF0u;
    // 0x2a0cf4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A0CF0u, 0x2A0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0CF8u;
label_2a0cf8:
    // 0x2a0cf8: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x2a0cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a0cfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a0cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d00: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x2a0d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2a0d04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a0d04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d08: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A0D08u;
    SET_GPR_U32(ctx, 31, 0x2A0D10u);
    ctx->pc = 0x2A0D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D08u;
    // 0x2a0d0c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A0D08u, 0x2A0D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D10u;
label_2a0d10:
    // 0x2a0d10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a0d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a0d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a0d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a0d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d1c: 0x2446d600  addiu       $a2, $v0, -0x2A00
    ctx->pc = 0x2a0d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956544));
    // 0x2a0d20: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a0d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d24: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A0D24u;
    SET_GPR_U32(ctx, 31, 0x2A0D2Cu);
    ctx->pc = 0x2A0D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D24u;
    // 0x2a0d28: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A0D24u, 0x2A0D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D2Cu;
label_2a0d2c:
    // 0x2a0d2c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2a0d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d30: 0x2a603  sra         $s4, $v0, 24
    ctx->pc = 0x2a0d30u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a0d34: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a0d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a0d38: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x2a0d38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a0d3c: 0x2a820006  slti        $v0, $s4, 0x6
    ctx->pc = 0x2a0d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a0d40: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2A0D40u;
    {
        const bool branch_taken_0x2a0d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0D40u;
        // 0x2a0d44: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0d40) {
            ctx->pc = 0x2A0CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a0cd0;
        }
    }
    ctx->pc = 0x2A0D48u;
label_2a0d48:
    // 0x2a0d48: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x2a0d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_2a0d4c:
    // 0x2a0d4c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0d50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0D54u;
    SET_GPR_U32(ctx, 31, 0x2A0D5Cu);
    ctx->pc = 0x2A0D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D54u;
    // 0x2a0d58: 0x24a5c3d8  addiu       $a1, $a1, -0x3C28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0D54u, 0x2A0D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D5Cu;
label_2a0d5c:
    // 0x2a0d5c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a0d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a0d60: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x2a0d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x2a0d64: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a0d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a0d68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0D6Cu;
    SET_GPR_U32(ctx, 31, 0x2A0D74u);
    ctx->pc = 0x2A0D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D6Cu;
    // 0x2a0d70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0D6Cu, 0x2A0D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D74u;
label_2a0d74:
    // 0x2a0d74: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x2a0d74u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    // 0x2a0d78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0D84u;
    SET_GPR_U32(ctx, 31, 0x2A0D8Cu);
    ctx->pc = 0x2A0D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D84u;
    // 0x2a0d88: 0x3c130100  lui         $s3, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0D84u, 0x2A0D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D8Cu;
label_2a0d8c:
    // 0x2a0d8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d90: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0d94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0D94u;
    SET_GPR_U32(ctx, 31, 0x2A0D9Cu);
    ctx->pc = 0x2A0D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0D94u;
    // 0x2a0d98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0D94u, 0x2A0D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0D9Cu;
label_2a0d9c:
    // 0x2a0d9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0da0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a0da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0da4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0DA4u;
    SET_GPR_U32(ctx, 31, 0x2A0DACu);
    ctx->pc = 0x2A0DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0DA4u;
    // 0x2a0da8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0DA4u, 0x2A0DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0DACu;
label_2a0dac:
    // 0x2a0dac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0db0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0db4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0DB4u;
    SET_GPR_U32(ctx, 31, 0x2A0DBCu);
    ctx->pc = 0x2A0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0DB4u;
    // 0x2a0db8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0DB4u, 0x2A0DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0DBCu;
label_2a0dbc:
    // 0x2a0dbc: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x2a0dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x2a0dc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0dc4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0DC4u;
    SET_GPR_U32(ctx, 31, 0x2A0DCCu);
    ctx->pc = 0x2A0DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0DC4u;
    // 0x2a0dc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0DC4u, 0x2A0DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0DCCu;
label_2a0dcc:
    // 0x2a0dcc: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x2a0dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a0dd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a0dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0dd4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0DD4u;
    SET_GPR_U32(ctx, 31, 0x2A0DDCu);
    ctx->pc = 0x2A0DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0DD4u;
    // 0x2a0dd8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0DD4u, 0x2A0DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0DDCu;
label_2a0ddc:
    // 0x2a0ddc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a0ddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a0de0:
    // 0x2a0de0: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x2a0de0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2a0de4: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2A0DE4u;
    {
        const bool branch_taken_0x2a0de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DE4u;
        // 0x2a0de8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0de4) {
            ctx->pc = 0x2A0E78u;
            goto label_2a0e78;
        }
    }
    ctx->pc = 0x2A0DECu;
    // 0x2a0dec: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0DECu;
    {
        const bool branch_taken_0x2a0dec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DECu;
        // 0x2a0df0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0dec) {
            ctx->pc = 0x2A0E00u;
            goto label_2a0e00;
        }
    }
    ctx->pc = 0x2A0DF4u;
    // 0x2a0df4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0df8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2A0DF8u;
    {
        const bool branch_taken_0x2a0df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DF8u;
        // 0x2a0dfc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0df8) {
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0E00u;
label_2a0e00:
    // 0x2a0e00: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0E00u;
    {
        const bool branch_taken_0x2a0e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E00u;
        // 0x2a0e04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e00) {
            ctx->pc = 0x2A0E14u;
            goto label_2a0e14;
        }
    }
    ctx->pc = 0x2A0E08u;
    // 0x2a0e08: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0e0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A0E0Cu;
    {
        const bool branch_taken_0x2a0e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E0Cu;
        // 0x2a0e10: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e0c) {
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0E14u;
label_2a0e14:
    // 0x2a0e14: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0E14u;
    {
        const bool branch_taken_0x2a0e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E14u;
        // 0x2a0e18: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e14) {
            ctx->pc = 0x2A0E28u;
            goto label_2a0e28;
        }
    }
    ctx->pc = 0x2A0E1Cu;
    // 0x2a0e1c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a0e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0e20: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A0E20u;
    {
        const bool branch_taken_0x2a0e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E20u;
        // 0x2a0e24: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e20) {
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0E28u;
label_2a0e28:
    // 0x2a0e28: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0E28u;
    {
        const bool branch_taken_0x2a0e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E28u;
        // 0x2a0e2c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e28) {
            ctx->pc = 0x2A0E3Cu;
            goto label_2a0e3c;
        }
    }
    ctx->pc = 0x2A0E30u;
    // 0x2a0e30: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0e34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A0E34u;
    {
        const bool branch_taken_0x2a0e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E34u;
        // 0x2a0e38: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e34) {
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0E3Cu;
label_2a0e3c:
    // 0x2a0e3c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0E3Cu;
    {
        const bool branch_taken_0x2a0e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E3Cu;
        // 0x2a0e40: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e3c) {
            ctx->pc = 0x2A0E5Cu;
            goto label_2a0e5c;
        }
    }
    ctx->pc = 0x2A0E44u;
    // 0x2a0e44: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x2a0e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x2a0e48: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a0e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2a0e4c:
    // 0x2a0e4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0E4Cu;
    SET_GPR_U32(ctx, 31, 0x2A0E54u);
    ctx->pc = 0x2A0E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0E4Cu;
    // 0x2a0e50: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0E4Cu, 0x2A0E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0E54u;
label_2a0e54:
    // 0x2a0e54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0E54u;
    {
        const bool branch_taken_0x2a0e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E54u;
        // 0x2a0e58: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e54) {
            ctx->pc = 0x2A0E78u;
            goto label_2a0e78;
        }
    }
    ctx->pc = 0x2A0E5Cu;
label_2a0e5c:
    // 0x2a0e5c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A0E5Cu;
    {
        const bool branch_taken_0x2a0e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E5Cu;
        // 0x2a0e60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e5c) {
            ctx->pc = 0x2A0E78u;
            goto label_2a0e78;
        }
    }
    ctx->pc = 0x2A0E64u;
    // 0x2a0e64: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x2a0e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a0e68: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2a0e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a0e6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0E6Cu;
    SET_GPR_U32(ctx, 31, 0x2A0E74u);
    ctx->pc = 0x2A0E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0E6Cu;
    // 0x2a0e70: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0E6Cu, 0x2A0E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0E74u;
label_2a0e74:
    // 0x2a0e74: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a0e74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a0e78:
    // 0x2a0e78: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a0e78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a0e7c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x2a0e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a0e80: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2A0E80u;
    {
        const bool branch_taken_0x2a0e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E80u;
        // 0x2a0e84: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e80) {
            ctx->pc = 0x2A0DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a0de0;
        }
    }
    ctx->pc = 0x2A0E88u;
    // 0x2a0e88: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0E88u;
    {
        const bool branch_taken_0x2a0e88 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E88u;
        // 0x2a0e8c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e88) {
            ctx->pc = 0x2A0EA8u;
            goto label_2a0ea8;
        }
    }
    ctx->pc = 0x2A0E90u;
    // 0x2a0e90: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a0e90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a0e94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0e98: 0x24a5c3e8  addiu       $a1, $a1, -0x3C18
    ctx->pc = 0x2a0e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951912));
    // 0x2a0e9c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A0E9Cu;
    SET_GPR_U32(ctx, 31, 0x2A0EA4u);
    ctx->pc = 0x2A0EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0E9Cu;
    // 0x2a0ea0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A0E9Cu, 0x2A0EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EA4u;
label_2a0ea4:
    // 0x2a0ea4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a0ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a0ea8:
    // 0x2a0ea8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0EA8u;
    {
        const bool branch_taken_0x2a0ea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0EA8u;
        // 0x2a0eac: 0x8fa40118  lw          $a0, 0x118($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ea8) {
            ctx->pc = 0x2A0EBCu;
            goto label_2a0ebc;
        }
    }
    ctx->pc = 0x2A0EB0u;
    // 0x2a0eb0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A0EB0u;
    SET_GPR_U32(ctx, 31, 0x2A0EB8u);
    ctx->pc = 0x2A0EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0EB0u;
    // 0x2a0eb4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A0EB0u, 0x2A0EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EB8u;
label_2a0eb8:
    // 0x2a0eb8: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x2a0eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_2a0ebc:
    // 0x2a0ebc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ec0: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0EC0u;
    SET_GPR_U32(ctx, 31, 0x2A0EC8u);
    ctx->pc = 0x2A0EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0EC0u;
    // 0x2a0ec4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0EC0u, 0x2A0EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EC8u;
label_2a0ec8:
    // 0x2a0ec8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a0ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ecc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ed0: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0ED0u;
    SET_GPR_U32(ctx, 31, 0x2A0ED8u);
    ctx->pc = 0x2A0ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0ED0u;
    // 0x2a0ed4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0ED0u, 0x2A0ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0ED8u;
label_2a0ed8:
    // 0x2a0ed8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a0ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0edc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ee0: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0EE0u;
    SET_GPR_U32(ctx, 31, 0x2A0EE8u);
    ctx->pc = 0x2A0EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0EE0u;
    // 0x2a0ee4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0EE0u, 0x2A0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EE8u;
label_2a0ee8:
    // 0x2a0ee8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a0ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0eec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0ef0: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0EF0u;
    SET_GPR_U32(ctx, 31, 0x2A0EF8u);
    ctx->pc = 0x2A0EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0EF0u;
    // 0x2a0ef4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0EF0u, 0x2A0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0EF8u;
label_2a0ef8:
    // 0x2a0ef8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a0ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0efc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f00: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0F00u;
    SET_GPR_U32(ctx, 31, 0x2A0F08u);
    ctx->pc = 0x2A0F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0F00u;
    // 0x2a0f04: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0F00u, 0x2A0F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0F08u;
label_2a0f08:
    // 0x2a0f08: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x2a0f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x2a0f0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f10: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0F10u;
    SET_GPR_U32(ctx, 31, 0x2A0F18u);
    ctx->pc = 0x2A0F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0F10u;
    // 0x2a0f14: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0F10u, 0x2A0F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0F18u;
label_2a0f18:
    // 0x2a0f18: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x2a0f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a0f1c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a0f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0f20: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A0F20u;
    SET_GPR_U32(ctx, 31, 0x2A0F28u);
    ctx->pc = 0x2A0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0F20u;
    // 0x2a0f24: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A0F20u, 0x2A0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0F28u;
label_2a0f28:
    // 0x2a0f28: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x2a0f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a0f2c: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x2a0f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a0f30: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x2a0f30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a0f34: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x2a0f34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a0f38: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x2a0f38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a0f3c: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x2a0f3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a0f40: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x2a0f40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a0f44: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x2a0f44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a0f48: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x2a0f48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a0f4c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x2a0f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a0f50: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0F50u;
        // 0x2a0f54: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0F58u;
}
