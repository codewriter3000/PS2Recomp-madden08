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

// Function: sub_002C0C50
// Address: 0x2c0c50 - 0x2c0ef8
void sub_002C0C50_0x2c0c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0C50_0x2c0c50");
#endif

    switch (ctx->pc) {
        case 0x2c0c70u: goto label_2c0c70;
        case 0x2c0c78u: goto label_2c0c78;
        case 0x2c0c80u: goto label_2c0c80;
        case 0x2c0c88u: goto label_2c0c88;
        case 0x2c0c90u: goto label_2c0c90;
        case 0x2c0c98u: goto label_2c0c98;
        case 0x2c0ca0u: goto label_2c0ca0;
        case 0x2c0cacu: goto label_2c0cac;
        case 0x2c0cb4u: goto label_2c0cb4;
        case 0x2c0cbcu: goto label_2c0cbc;
        case 0x2c0cccu: goto label_2c0ccc;
        case 0x2c0cd4u: goto label_2c0cd4;
        case 0x2c0ce4u: goto label_2c0ce4;
        case 0x2c0cecu: goto label_2c0cec;
        case 0x2c0cf4u: goto label_2c0cf4;
        case 0x2c0d04u: goto label_2c0d04;
        case 0x2c0d0cu: goto label_2c0d0c;
        case 0x2c0d14u: goto label_2c0d14;
        case 0x2c0d1cu: goto label_2c0d1c;
        case 0x2c0d28u: goto label_2c0d28;
        case 0x2c0d30u: goto label_2c0d30;
        case 0x2c0d38u: goto label_2c0d38;
        case 0x2c0d4cu: goto label_2c0d4c;
        case 0x2c0d54u: goto label_2c0d54;
        case 0x2c0d5cu: goto label_2c0d5c;
        case 0x2c0d64u: goto label_2c0d64;
        case 0x2c0d9cu: goto label_2c0d9c;
        case 0x2c0da4u: goto label_2c0da4;
        case 0x2c0dacu: goto label_2c0dac;
        case 0x2c0dd8u: goto label_2c0dd8;
        case 0x2c0de0u: goto label_2c0de0;
        case 0x2c0decu: goto label_2c0dec;
        case 0x2c0df8u: goto label_2c0df8;
        case 0x2c0e04u: goto label_2c0e04;
        case 0x2c0e10u: goto label_2c0e10;
        case 0x2c0e78u: goto label_2c0e78;
        case 0x2c0e8cu: goto label_2c0e8c;
        case 0x2c0ea4u: goto label_2c0ea4;
        case 0x2c0ec8u: goto label_2c0ec8;
        case 0x2c0ed8u: goto label_2c0ed8;
        default: break;
    }

    ctx->pc = 0x2c0c50u;

label_2c0c50:
    // 0x2c0c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c0c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c0c54: 0x93820699  lbu         $v0, 0x699($gp)
    ctx->pc = 0x2c0c54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1689)));
    // 0x2c0c58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c0c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c0c5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c0c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c0c60: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2C0C60u;
    {
        const bool branch_taken_0x2c0c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C0C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0C60u;
        // 0x2c0c64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0c60) {
            ctx->pc = 0x2C0D64u;
            goto label_2c0d64;
        }
    }
    ctx->pc = 0x2C0C68u;
    // 0x2c0c68: 0xc062e38  jal         func_18B8E0
    ctx->pc = 0x2C0C68u;
    SET_GPR_U32(ctx, 31, 0x2C0C70u);
    ctx->pc = 0x18B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B8E0u, 0x2C0C68u, 0x2C0C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C70u;
label_2c0c70:
    // 0x2c0c70: 0xc0b0134  jal         func_2C04D0
    ctx->pc = 0x2C0C70u;
    SET_GPR_U32(ctx, 31, 0x2C0C78u);
    ctx->pc = 0x2C04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C04D0u, 0x2C0C70u, 0x2C0C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C78u;
label_2c0c78:
    // 0x2c0c78: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0C78u;
    SET_GPR_U32(ctx, 31, 0x2C0C80u);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0C78u, 0x2C0C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C80u;
label_2c0c80:
    // 0x2c0c80: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x2C0C80u;
    SET_GPR_U32(ctx, 31, 0x2C0C88u);
    ctx->pc = 0x2C0C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0C80u;
    // 0x2c0c84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x2C0C80u, 0x2C0C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C88u;
label_2c0c88:
    // 0x2c0c88: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0C88u;
    SET_GPR_U32(ctx, 31, 0x2C0C90u);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0C88u, 0x2C0C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C90u;
label_2c0c90:
    // 0x2c0c90: 0xc1622d8  jal         func_588B60
    ctx->pc = 0x2C0C90u;
    SET_GPR_U32(ctx, 31, 0x2C0C98u);
    ctx->pc = 0x588B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588B60u, 0x2C0C90u, 0x2C0C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0C98u;
label_2c0c98:
    // 0x2c0c98: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0C98u;
    SET_GPR_U32(ctx, 31, 0x2C0CA0u);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0C98u, 0x2C0CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CA0u;
label_2c0ca0:
    // 0x2c0ca0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c0ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c0ca4: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x2C0CA4u;
    SET_GPR_U32(ctx, 31, 0x2C0CACu);
    ctx->pc = 0x2C0CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0CA4u;
    // 0x2c0ca8: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x2C0CA4u, 0x2C0CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CACu;
label_2c0cac:
    // 0x2c0cac: 0xc162400  jal         func_589000
    ctx->pc = 0x2C0CACu;
    SET_GPR_U32(ctx, 31, 0x2C0CB4u);
    ctx->pc = 0x2C0CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0CACu;
    // 0x2c0cb0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x2C0CACu, 0x2C0CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CB4u;
label_2c0cb4:
    // 0x2c0cb4: 0xc162e42  jal         func_58B908
    ctx->pc = 0x2C0CB4u;
    SET_GPR_U32(ctx, 31, 0x2C0CBCu);
    ctx->pc = 0x2C0CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0CB4u;
    // 0x2c0cb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B908u, 0x2C0CB4u, 0x2C0CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CBCu;
label_2c0cbc:
    // 0x2c0cbc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c0cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0cc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c0cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0cc4: 0xc162bd4  jal         func_58AF50
    ctx->pc = 0x2C0CC4u;
    SET_GPR_U32(ctx, 31, 0x2C0CCCu);
    ctx->pc = 0x2C0CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0CC4u;
    // 0x2c0cc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AF50u, 0x2C0CC4u, 0x2C0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CCCu;
label_2c0ccc:
    // 0x2c0ccc: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0CCCu;
    SET_GPR_U32(ctx, 31, 0x2C0CD4u);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0CCCu, 0x2C0CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CD4u;
label_2c0cd4:
    // 0x2c0cd4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x2c0cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x2c0cd8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x2c0cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2c0cdc: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x2C0CDCu;
    SET_GPR_U32(ctx, 31, 0x2C0CE4u);
    ctx->pc = 0x2C0CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0CDCu;
    // 0x2c0ce0: 0x24842088  addiu       $a0, $a0, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x2C0CDCu, 0x2C0CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CE4u;
label_2c0ce4:
    // 0x2c0ce4: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0CE4u;
    SET_GPR_U32(ctx, 31, 0x2C0CECu);
    ctx->pc = 0x2C0CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0CE4u;
    // 0x2c0ce8: 0xaf8206a0  sw          $v0, 0x6A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1696), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0CE4u, 0x2C0CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CECu;
label_2c0cec:
    // 0x2c0cec: 0xc062f5c  jal         func_18BD70
    ctx->pc = 0x2C0CECu;
    SET_GPR_U32(ctx, 31, 0x2C0CF4u);
    ctx->pc = 0x18BD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD70u, 0x2C0CECu, 0x2C0CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0CF4u;
label_2c0cf4:
    // 0x2c0cf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c0cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0cf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c0cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0cfc: 0xc0b0158  jal         func_2C0560
    ctx->pc = 0x2C0CFCu;
    SET_GPR_U32(ctx, 31, 0x2C0D04u);
    ctx->pc = 0x2C0D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0CFCu;
    // 0x2c0d00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0560u, 0x2C0CFCu, 0x2C0D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D04u;
label_2c0d04:
    // 0x2c0d04: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0D04u;
    SET_GPR_U32(ctx, 31, 0x2C0D0Cu);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0D04u, 0x2C0D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D0Cu;
label_2c0d0c:
    // 0x2c0d0c: 0xc160dbe  jal         func_5836F8
    ctx->pc = 0x2C0D0Cu;
    SET_GPR_U32(ctx, 31, 0x2C0D14u);
    ctx->pc = 0x2C0D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D0Cu;
    // 0x2c0d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5836F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5836F8u, 0x2C0D0Cu, 0x2C0D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D14u;
label_2c0d14:
    // 0x2c0d14: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0D14u;
    SET_GPR_U32(ctx, 31, 0x2C0D1Cu);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0D14u, 0x2C0D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D1Cu;
label_2c0d1c:
    // 0x2c0d1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C0D1Cu;
    {
        const bool branch_taken_0x2c0d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0d1c) {
            ctx->pc = 0x2C0D30u;
            goto label_2c0d30;
        }
    }
    ctx->pc = 0x2C0D24u;
    // 0x2c0d24: 0x0  nop
    ctx->pc = 0x2c0d24u;
    // NOP
label_2c0d28:
    // 0x2c0d28: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0D28u;
    SET_GPR_U32(ctx, 31, 0x2C0D30u);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0D28u, 0x2C0D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D30u;
label_2c0d30:
    // 0x2c0d30: 0xc160dd8  jal         func_583760
    ctx->pc = 0x2C0D30u;
    SET_GPR_U32(ctx, 31, 0x2C0D38u);
    ctx->pc = 0x583760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583760u, 0x2C0D30u, 0x2C0D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D38u;
label_2c0d38:
    // 0x2c0d38: 0x0  nop
    ctx->pc = 0x2c0d38u;
    // NOP
    // 0x2c0d3c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C0D3Cu;
    {
        const bool branch_taken_0x2c0d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0D3Cu;
        // 0x2c0d40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0d3c) {
            ctx->pc = 0x2C0D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c0d28;
        }
    }
    ctx->pc = 0x2C0D44u;
    // 0x2c0d44: 0xc160e44  jal         func_583910
    ctx->pc = 0x2C0D44u;
    SET_GPR_U32(ctx, 31, 0x2C0D4Cu);
    ctx->pc = 0x2C0D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D44u;
    // 0x2c0d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583910u, 0x2C0D44u, 0x2C0D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D4Cu;
label_2c0d4c:
    // 0x2c0d4c: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0D4Cu;
    SET_GPR_U32(ctx, 31, 0x2C0D54u);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0D4Cu, 0x2C0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D54u;
label_2c0d54:
    // 0x2c0d54: 0xc14ebf4  jal         func_53AFD0
    ctx->pc = 0x2C0D54u;
    SET_GPR_U32(ctx, 31, 0x2C0D5Cu);
    ctx->pc = 0x2C0D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D54u;
    // 0x2c0d58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AFD0u, 0x2C0D54u, 0x2C0D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D5Cu;
label_2c0d5c:
    // 0x2c0d5c: 0xc0b1c34  jal         func_2C70D0
    ctx->pc = 0x2C0D5Cu;
    SET_GPR_U32(ctx, 31, 0x2C0D64u);
    ctx->pc = 0x2C70D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C70D0u, 0x2C0D5Cu, 0x2C0D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D64u;
label_2c0d64:
    // 0x2c0d64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0d68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c0d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0d6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c0d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0d74: 0xa3820699  sb          $v0, 0x699($gp)
    ctx->pc = 0x2c0d74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1689), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c0d78: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0D78u;
        // 0x2c0d7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0D80u;
    // 0x2c0d80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c0d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c0d84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c0d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c0d88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c0d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c0d8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c0d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c0d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0d94: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C0D94u;
    SET_GPR_U32(ctx, 31, 0x2C0D9Cu);
    ctx->pc = 0x2C0D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D94u;
    // 0x2c0d98: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C0D94u, 0x2C0D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D9Cu;
label_2c0d9c:
    // 0x2c0d9c: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C0D9Cu;
    SET_GPR_U32(ctx, 31, 0x2C0DA4u);
    ctx->pc = 0x2C0DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D9Cu;
    // 0x2c0da0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C0D9Cu, 0x2C0DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DA4u;
label_2c0da4:
    // 0x2c0da4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C0DA4u;
    SET_GPR_U32(ctx, 31, 0x2C0DACu);
    ctx->pc = 0x2C0DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DA4u;
    // 0x2c0da8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C0DA4u, 0x2C0DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DACu;
label_2c0dac:
    // 0x2c0dac: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0DACu;
    {
        const bool branch_taken_0x2c0dac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0DACu;
        // 0x2c0db0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0dac) {
            ctx->pc = 0x2C0DC8u;
            goto label_2c0dc8;
        }
    }
    ctx->pc = 0x2C0DB4u;
    // 0x2c0db4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c0db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c0db8: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c0db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c0dbc: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c0dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c0dc0: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c0dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c0dc4: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c0dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c0dc8:
    // 0x2c0dc8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C0DC8u;
    {
        const bool branch_taken_0x2c0dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0dc8) {
            ctx->pc = 0x2C0E08u;
            goto label_2c0e08;
        }
    }
    ctx->pc = 0x2C0DD0u;
    // 0x2c0dd0: 0xc0b0314  jal         func_2C0C50
    ctx->pc = 0x2C0DD0u;
    SET_GPR_U32(ctx, 31, 0x2C0DD8u);
    ctx->pc = 0x2C0C50u;
    goto label_2c0c50;
    ctx->pc = 0x2C0DD8u;
label_2c0dd8:
    // 0x2c0dd8: 0xc062f5c  jal         func_18BD70
    ctx->pc = 0x2C0DD8u;
    SET_GPR_U32(ctx, 31, 0x2C0DE0u);
    ctx->pc = 0x18BD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD70u, 0x2C0DD8u, 0x2C0DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DE0u;
label_2c0de0:
    // 0x2c0de0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c0de0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0de4: 0xc0b0232  jal         func_2C08C8
    ctx->pc = 0x2C0DE4u;
    SET_GPR_U32(ctx, 31, 0x2C0DECu);
    ctx->pc = 0x2C0DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DE4u;
    // 0x2c0de8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C08C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C08C8u, 0x2C0DE4u, 0x2C0DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DECu;
label_2c0dec:
    // 0x2c0dec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c0decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0df0: 0xc0b0202  jal         func_2C0808
    ctx->pc = 0x2C0DF0u;
    SET_GPR_U32(ctx, 31, 0x2C0DF8u);
    ctx->pc = 0x2C0DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DF0u;
    // 0x2c0df4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0808u, 0x2C0DF0u, 0x2C0DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DF8u;
label_2c0df8:
    // 0x2c0df8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c0df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0dfc: 0xc0b0180  jal         func_2C0600
    ctx->pc = 0x2C0DFCu;
    SET_GPR_U32(ctx, 31, 0x2C0E04u);
    ctx->pc = 0x2C0E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DFCu;
    // 0x2c0e00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0600u, 0x2C0DFCu, 0x2C0E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E04u;
label_2c0e04:
    // 0x2c0e04: 0xaf9106a4  sw          $s1, 0x6A4($gp)
    ctx->pc = 0x2c0e04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1700), GPR_U32(ctx, 17));
label_2c0e08:
    // 0x2c0e08: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C0E08u;
    SET_GPR_U32(ctx, 31, 0x2C0E10u);
    ctx->pc = 0x2C0E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E08u;
    // 0x2c0e0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C0E08u, 0x2C0E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E10u;
label_2c0e10:
    // 0x2c0e10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c0e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0e14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c0e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0e18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c0e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0e20: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0E20u;
        // 0x2c0e24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0E28u;
    // 0x2c0e28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c0e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c0e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c0e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0e30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c0e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0e34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c0e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c0e38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c0e38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0e3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c0e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c0e40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c0e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c0e44: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0E44u;
    {
        const bool branch_taken_0x2c0e44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0E44u;
        // 0x2c0e48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0e44) {
            ctx->pc = 0x2C0E60u;
            goto label_2c0e60;
        }
    }
    ctx->pc = 0x2C0E4Cu;
    // 0x2c0e4c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2c0e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2c0e50: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c0e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c0e54: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c0e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c0e58: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c0e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c0e5c: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c0e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c0e60:
    // 0x2c0e60: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C0E60u;
    {
        const bool branch_taken_0x2c0e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0E60u;
        // 0x2c0e64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0e60) {
            ctx->pc = 0x2C0ED8u;
            goto label_2c0ed8;
        }
    }
    ctx->pc = 0x2C0E68u;
    // 0x2c0e68: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c0e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c0e6c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x2c0e6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c0e70: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2c0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2c0e74: 0x24500220  addiu       $s0, $v0, 0x220
    ctx->pc = 0x2c0e74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
label_2c0e78:
    // 0x2c0e78: 0x920201e4  lbu         $v0, 0x1E4($s0)
    ctx->pc = 0x2c0e78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 484)));
    // 0x2c0e7c: 0x50530005  beql        $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0E7Cu;
    {
        const bool branch_taken_0x2c0e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x2c0e7c) {
            ctx->pc = 0x2C0E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E7Cu;
            // 0x2c0e80: 0x8e0401e0  lw          $a0, 0x1E0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E94u;
            goto label_2c0e94;
        }
    }
    ctx->pc = 0x2C0E84u;
    // 0x2c0e84: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x2C0E84u;
    SET_GPR_U32(ctx, 31, 0x2C0E8Cu);
    ctx->pc = 0x2C0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E84u;
    // 0x2c0e88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x2C0E84u, 0x2C0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E8Cu;
label_2c0e8c:
    // 0x2c0e8c: 0xa21301e4  sb          $s3, 0x1E4($s0)
    ctx->pc = 0x2c0e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 484), (uint8_t)GPR_U32(ctx, 19));
    // 0x2c0e90: 0x8e0401e0  lw          $a0, 0x1E0($s0)
    ctx->pc = 0x2c0e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
label_2c0e94:
    // 0x2c0e94: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0E94u;
    {
        const bool branch_taken_0x2c0e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0e94) {
            ctx->pc = 0x2C0E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E94u;
            // 0x2c0e98: 0xae0001dc  sw          $zero, 0x1DC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0EACu;
            goto label_2c0eac;
        }
    }
    ctx->pc = 0x2C0E9Cu;
    // 0x2c0e9c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2C0E9Cu;
    SET_GPR_U32(ctx, 31, 0x2C0EA4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2C0E9Cu, 0x2C0EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EA4u;
label_2c0ea4:
    // 0x2c0ea4: 0xae0001e0  sw          $zero, 0x1E0($s0)
    ctx->pc = 0x2c0ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 480), GPR_U32(ctx, 0));
    // 0x2c0ea8: 0xae0001dc  sw          $zero, 0x1DC($s0)
    ctx->pc = 0x2c0ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 476), GPR_U32(ctx, 0));
label_2c0eac:
    // 0x2c0eac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c0eacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c0eb0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x2c0eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c0eb4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2C0EB4u;
    {
        const bool branch_taken_0x2c0eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0EB4u;
        // 0x2c0eb8: 0x261001e8  addiu       $s0, $s0, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0eb4) {
            ctx->pc = 0x2C0E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c0e78;
        }
    }
    ctx->pc = 0x2C0EBCu;
    // 0x2c0ebc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c0ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c0ec0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C0EC0u;
    SET_GPR_U32(ctx, 31, 0x2C0EC8u);
    ctx->pc = 0x2C0EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0EC0u;
    // 0x2c0ec4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C0EC0u, 0x2C0EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EC8u;
label_2c0ec8:
    // 0x2c0ec8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2c0ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c0ecc: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x2c0eccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x2c0ed0: 0xc0b01bc  jal         func_2C06F0
    ctx->pc = 0x2C0ED0u;
    SET_GPR_U32(ctx, 31, 0x2C0ED8u);
    ctx->pc = 0x2C0ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0ED0u;
    // 0x2c0ed4: 0xaf8006a4  sw          $zero, 0x6A4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1700), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C06F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C06F0u, 0x2C0ED0u, 0x2C0ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0ED8u;
label_2c0ed8:
    // 0x2c0ed8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c0ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c0edc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c0edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0ee0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c0ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0ee4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c0ee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0eec: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0EECu;
        // 0x2c0ef0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0EF4u;
    // 0x2c0ef4: 0x0  nop
    ctx->pc = 0x2c0ef4u;
    // NOP
}
