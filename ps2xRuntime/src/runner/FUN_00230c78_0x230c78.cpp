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

// Function: FUN_00230c78
// Address: 0x230c78 - 0x230e08
void FUN_00230c78_0x230c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230c78_0x230c78");
#endif

    switch (ctx->pc) {
        case 0x230cd8u: goto label_230cd8;
        case 0x230d00u: goto label_230d00;
        case 0x230d08u: goto label_230d08;
        case 0x230d20u: goto label_230d20;
        case 0x230d2cu: goto label_230d2c;
        case 0x230d70u: goto label_230d70;
        case 0x230d90u: goto label_230d90;
        case 0x230d98u: goto label_230d98;
        default: break;
    }

    ctx->pc = 0x230c78u;

    // 0x230c78: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x230c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x230c7c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x230c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x230c80: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x230c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x230c84: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x230c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x230c88: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x230c88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230c8c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x230c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x230c90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x230c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230c94: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x230c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x230c98: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x230c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230c9c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x230c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x230ca0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x230ca0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ca4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x230ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x230ca8: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x230ca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230cac: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x230cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x230cb0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x230cb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230cb4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x230cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x230cb8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x230cb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230cbc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x230cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x230cc0: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x230cc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230cc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x230cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x230cc8: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x230cc8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ccc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x230cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x230cd0: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x230CD0u;
    SET_GPR_U32(ctx, 31, 0x230CD8u);
    ctx->pc = 0x230CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230CD0u;
    // 0x230cd4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x230CD0u, 0x230CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230CD8u;
label_230cd8:
    // 0x230cd8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230cdc: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x230cdcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ce0: 0x37ab0004  ori         $t3, $sp, 0x4
    ctx->pc = 0x230ce0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x230ce4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x230ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ce8: 0x24a58ab8  addiu       $a1, $a1, -0x7548
    ctx->pc = 0x230ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937272));
    // 0x230cec: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x230cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230cf0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x230cf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230cf4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x230cf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230cf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230CF8u;
    SET_GPR_U32(ctx, 31, 0x230D00u);
    ctx->pc = 0x230CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230CF8u;
    // 0x230cfc: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230CF8u, 0x230D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D00u;
label_230d00:
    // 0x230d00: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x230D00u;
    SET_GPR_U32(ctx, 31, 0x230D08u);
    ctx->pc = 0x230D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D00u;
    // 0x230d04: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x230D00u, 0x230D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D08u;
label_230d08:
    // 0x230d08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x230d08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d0c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x230d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230d10: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x230D10u;
    {
        const bool branch_taken_0x230d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230d10) {
            ctx->pc = 0x230D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230D10u;
            // 0x230d14: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230D18u;
    // 0x230d18: 0xc087484  jal         func_21D210
    ctx->pc = 0x230D18u;
    SET_GPR_U32(ctx, 31, 0x230D20u);
    ctx->pc = 0x230D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D18u;
    // 0x230d1c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x230D18u, 0x230D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D20u;
label_230d20:
    // 0x230d20: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x230d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x230d24: 0xc087484  jal         func_21D210
    ctx->pc = 0x230D24u;
    SET_GPR_U32(ctx, 31, 0x230D2Cu);
    ctx->pc = 0x230D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D24u;
    // 0x230d28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x230D24u, 0x230D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D2Cu;
label_230d2c:
    // 0x230d2c: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x230D2Cu;
    {
        const bool branch_taken_0x230d2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x230D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D2Cu;
        // 0x230d30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230d2c) {
            ctx->pc = 0x230D38u;
            goto label_230d38;
        }
    }
    ctx->pc = 0x230D34u;
    // 0x230d34: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x230d34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
label_230d38:
    // 0x230d38: 0x12800024  beqz        $s4, . + 4 + (0x24 << 2)
    ctx->pc = 0x230D38u;
    {
        const bool branch_taken_0x230d38 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x230d38) {
            ctx->pc = 0x230DCCu;
            goto label_230dcc;
        }
    }
    ctx->pc = 0x230D40u;
    // 0x230d40: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x230d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x230d44: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x230d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x230d48: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x230d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x230d4c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x230d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x230d50: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x230d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x230d54: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x230D54u;
    {
        const bool branch_taken_0x230d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230D54u;
        // 0x230d58: 0x441023  subu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230d54) {
            ctx->pc = 0x230DC8u;
            goto label_230dc8;
        }
    }
    ctx->pc = 0x230D5Cu;
label_230d5c:
    // 0x230d5c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x230d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x230d60: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x230d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x230d64: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x230d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x230d68: 0xc087484  jal         func_21D210
    ctx->pc = 0x230D68u;
    SET_GPR_U32(ctx, 31, 0x230D70u);
    ctx->pc = 0x230D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D68u;
    // 0x230d6c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x230D68u, 0x230D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D70u;
label_230d70:
    // 0x230d70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x230d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x230d74: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x230d74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x230d78: 0x8ee50000  lw          $a1, 0x0($s7)
    ctx->pc = 0x230d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x230d7c: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x230d7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x230d80: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x230d80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x230d84: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x230d84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d88: 0xc087700  jal         func_21DC00
    ctx->pc = 0x230D88u;
    SET_GPR_U32(ctx, 31, 0x230D90u);
    ctx->pc = 0x230D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D88u;
    // 0x230d8c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DC00u, 0x230D88u, 0x230D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D90u;
label_230d90:
    // 0x230d90: 0xc087484  jal         func_21D210
    ctx->pc = 0x230D90u;
    SET_GPR_U32(ctx, 31, 0x230D98u);
    ctx->pc = 0x230D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230D90u;
    // 0x230d94: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x230D90u, 0x230D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D98u;
label_230d98:
    // 0x230d98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x230d98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d9c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x230d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x230da0: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x230DA0u;
    {
        const bool branch_taken_0x230da0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x230DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230DA0u;
        // 0x230da4: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230da0) {
            ctx->pc = 0x230DB4u;
            goto label_230db4;
        }
    }
    ctx->pc = 0x230DA8u;
    // 0x230da8: 0x751023  subu        $v0, $v1, $s5
    ctx->pc = 0x230da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x230dac: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x230dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x230db0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x230db0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_230db4:
    // 0x230db4: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x230DB4u;
    {
        const bool branch_taken_0x230db4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x230db4) {
            ctx->pc = 0x230DCCu;
            goto label_230dcc;
        }
    }
    ctx->pc = 0x230DBCu;
    // 0x230dbc: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x230dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x230dc0: 0x551023  subu        $v0, $v0, $s5
    ctx->pc = 0x230dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x230dc4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x230dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_230dc8:
    // 0x230dc8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x230dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_230dcc:
    // 0x230dcc: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x230DCCu;
    {
        const bool branch_taken_0x230dcc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x230dcc) {
            ctx->pc = 0x230DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230DCCu;
            // 0x230dd0: 0xafd10000  sw          $s1, 0x0($fp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230DD4u;
            goto label_230dd4;
        }
    }
    ctx->pc = 0x230DD4u;
label_230dd4:
    // 0x230dd4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x230dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230dd8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x230dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x230ddc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x230ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x230de0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x230de0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x230de4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x230de4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x230de8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x230de8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x230dec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x230decu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x230df0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x230df0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x230df4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x230df4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230df8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x230df8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230dfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x230dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230e00: 0x3e00008  jr          $ra
    ctx->pc = 0x230E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E00u;
        // 0x230e04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230E08u;
}
