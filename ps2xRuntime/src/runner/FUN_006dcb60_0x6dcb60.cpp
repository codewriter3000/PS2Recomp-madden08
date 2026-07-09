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

// Function: FUN_006dcb60
// Address: 0x6dcb60 - 0x6dcd28
void FUN_006dcb60_0x6dcb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dcb60_0x6dcb60");
#endif

    switch (ctx->pc) {
        case 0x6dcb9cu: goto label_6dcb9c;
        case 0x6dcbb0u: goto label_6dcbb0;
        case 0x6dcbc4u: goto label_6dcbc4;
        case 0x6dcbd8u: goto label_6dcbd8;
        case 0x6dcbecu: goto label_6dcbec;
        case 0x6dcc00u: goto label_6dcc00;
        case 0x6dcc14u: goto label_6dcc14;
        case 0x6dcc38u: goto label_6dcc38;
        case 0x6dcc58u: goto label_6dcc58;
        case 0x6dcc9cu: goto label_6dcc9c;
        case 0x6dccacu: goto label_6dccac;
        case 0x6dccc8u: goto label_6dccc8;
        case 0x6dccd8u: goto label_6dccd8;
        case 0x6dcce8u: goto label_6dcce8;
        case 0x6dcd00u: goto label_6dcd00;
        default: break;
    }

    ctx->pc = 0x6dcb60u;

    // 0x6dcb60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6dcb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6dcb64: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6dcb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6dcb68: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6dcb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6dcb6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dcb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb70: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6dcb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6dcb74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6dcb74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb78: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6dcb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6dcb7c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6dcb7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb80: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6dcb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6dcb84: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6dcb84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb88: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6dcb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6dcb8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6dcb8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb90: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6dcb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6dcb94: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DCB94u;
    SET_GPR_U32(ctx, 31, 0x6DCB9Cu);
    ctx->pc = 0x6DCB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCB94u;
    // 0x6dcb98: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DCB94u, 0x6DCB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCB9Cu;
label_6dcb9c:
    // 0x6dcb9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6dcb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dcba0: 0x50430020  beql        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6DCBA0u;
    {
        const bool branch_taken_0x6dcba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6dcba0) {
            ctx->pc = 0x6DCBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCBA0u;
            // 0x6dcba4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCC24u;
            goto label_6dcc24;
        }
    }
    ctx->pc = 0x6DCBA8u;
    // 0x6dcba8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DCBA8u;
    SET_GPR_U32(ctx, 31, 0x6DCBB0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DCBA8u, 0x6DCBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCBB0u;
label_6dcbb0:
    // 0x6dcbb0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6dcbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6dcbb4: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x6DCBB4u;
    {
        const bool branch_taken_0x6dcbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6dcbb4) {
            ctx->pc = 0x6DCBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCBB4u;
            // 0x6dcbb8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCC24u;
            goto label_6dcc24;
        }
    }
    ctx->pc = 0x6DCBBCu;
    // 0x6dcbbc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DCBBCu;
    SET_GPR_U32(ctx, 31, 0x6DCBC4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DCBBCu, 0x6DCBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCBC4u;
label_6dcbc4:
    // 0x6dcbc4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6dcbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6dcbc8: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6DCBC8u;
    {
        const bool branch_taken_0x6dcbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6dcbc8) {
            ctx->pc = 0x6DCBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCBC8u;
            // 0x6dcbcc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCC24u;
            goto label_6dcc24;
        }
    }
    ctx->pc = 0x6DCBD0u;
    // 0x6dcbd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DCBD0u;
    SET_GPR_U32(ctx, 31, 0x6DCBD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DCBD0u, 0x6DCBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCBD8u;
label_6dcbd8:
    // 0x6dcbd8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6dcbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6dcbdc: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6DCBDCu;
    {
        const bool branch_taken_0x6dcbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6dcbdc) {
            ctx->pc = 0x6DCBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCBDCu;
            // 0x6dcbe0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCC24u;
            goto label_6dcc24;
        }
    }
    ctx->pc = 0x6DCBE4u;
    // 0x6dcbe4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DCBE4u;
    SET_GPR_U32(ctx, 31, 0x6DCBECu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DCBE4u, 0x6DCBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCBECu;
label_6dcbec:
    // 0x6dcbec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6dcbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6dcbf0: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6DCBF0u;
    {
        const bool branch_taken_0x6dcbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6dcbf0) {
            ctx->pc = 0x6DCBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCBF0u;
            // 0x6dcbf4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCC24u;
            goto label_6dcc24;
        }
    }
    ctx->pc = 0x6DCBF8u;
    // 0x6dcbf8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DCBF8u;
    SET_GPR_U32(ctx, 31, 0x6DCC00u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DCBF8u, 0x6DCC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCC00u;
label_6dcc00:
    // 0x6dcc00: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x6dcc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6dcc04: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DCC04u;
    {
        const bool branch_taken_0x6dcc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6dcc04) {
            ctx->pc = 0x6DCC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DCC04u;
            // 0x6dcc08: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DCC24u;
            goto label_6dcc24;
        }
    }
    ctx->pc = 0x6DCC0Cu;
    // 0x6dcc0c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DCC0Cu;
    SET_GPR_U32(ctx, 31, 0x6DCC14u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DCC0Cu, 0x6DCC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCC14u;
label_6dcc14:
    // 0x6dcc14: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6dcc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6dcc18: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DCC18u;
    {
        const bool branch_taken_0x6dcc18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6DCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC18u;
        // 0x6dcc1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc18) {
            ctx->pc = 0x6DCC28u;
            goto label_6dcc28;
        }
    }
    ctx->pc = 0x6DCC20u;
    // 0x6dcc20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6dcc20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6dcc24:
    // 0x6dcc24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dcc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6dcc28:
    // 0x6dcc28: 0x16420031  bne         $s2, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6DCC28u;
    {
        const bool branch_taken_0x6dcc28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DCC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC28u;
        // 0x6dcc2c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc28) {
            ctx->pc = 0x6DCCF0u;
            goto label_6dccf0;
        }
    }
    ctx->pc = 0x6DCC30u;
    // 0x6dcc30: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x6DCC30u;
    SET_GPR_U32(ctx, 31, 0x6DCC38u);
    ctx->pc = 0x6DCC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCC30u;
    // 0x6dcc34: 0x2404007a  addiu       $a0, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6DCC30u, 0x6DCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCC38u;
label_6dcc38:
    // 0x6dcc38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6dcc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcc3c: 0x1612002c  bne         $s0, $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x6DCC3Cu;
    {
        const bool branch_taken_0x6dcc3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x6DCC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC3Cu;
        // 0x6dcc40: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc3c) {
            ctx->pc = 0x6DCCF0u;
            goto label_6dccf0;
        }
    }
    ctx->pc = 0x6DCC44u;
    // 0x6dcc44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dcc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dcc48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dcc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcc4c: 0x24a59948  addiu       $a1, $a1, -0x66B8
    ctx->pc = 0x6dcc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941000));
    // 0x6dcc50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCC50u;
    SET_GPR_U32(ctx, 31, 0x6DCC58u);
    ctx->pc = 0x6DCC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCC50u;
    // 0x6dcc54: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCC50u, 0x6DCC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCC58u;
label_6dcc58:
    // 0x6dcc58: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DCC58u;
    {
        const bool branch_taken_0x6dcc58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC58u;
        // 0x6dcc5c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc58) {
            ctx->pc = 0x6DCC70u;
            goto label_6dcc70;
        }
    }
    ctx->pc = 0x6DCC60u;
    // 0x6dcc60: 0x12700014  beq         $s3, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6DCC60u;
    {
        const bool branch_taken_0x6dcc60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x6DCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC60u;
        // 0x6dcc64: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc60) {
            ctx->pc = 0x6DCCB4u;
            goto label_6dccb4;
        }
    }
    ctx->pc = 0x6DCC68u;
    // 0x6dcc68: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6DCC68u;
    {
        const bool branch_taken_0x6dcc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC68u;
        // 0x6dcc6c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc68) {
            ctx->pc = 0x6DCCE0u;
            goto label_6dcce0;
        }
    }
    ctx->pc = 0x6DCC70u;
label_6dcc70:
    // 0x6dcc70: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6DCC70u;
    {
        const bool branch_taken_0x6dcc70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DCC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC70u;
        // 0x6dcc74: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc70) {
            ctx->pc = 0x6DCCD8u;
            goto label_6dccd8;
        }
    }
    ctx->pc = 0x6DCC78u;
    // 0x6dcc78: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6DCC78u;
    {
        const bool branch_taken_0x6dcc78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DCC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC78u;
        // 0x6dcc7c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc78) {
            ctx->pc = 0x6DCCD8u;
            goto label_6dccd8;
        }
    }
    ctx->pc = 0x6DCC80u;
    // 0x6dcc80: 0x12220015  beq         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6DCC80u;
    {
        const bool branch_taken_0x6dcc80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DCC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCC80u;
        // 0x6dcc84: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcc80) {
            ctx->pc = 0x6DCCD8u;
            goto label_6dccd8;
        }
    }
    ctx->pc = 0x6DCC88u;
    // 0x6dcc88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dcc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcc8c: 0x24a5b628  addiu       $a1, $a1, -0x49D8
    ctx->pc = 0x6dcc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948392));
    // 0x6dcc90: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x6dcc90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6dcc94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DCC94u;
    SET_GPR_U32(ctx, 31, 0x6DCC9Cu);
    ctx->pc = 0x6DCC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCC94u;
    // 0x6dcc98: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DCC94u, 0x6DCC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCC9Cu;
label_6dcc9c:
    // 0x6dcc9c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x6dcc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dcca0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6dcca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcca4: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x6DCCA4u;
    SET_GPR_U32(ctx, 31, 0x6DCCACu);
    ctx->pc = 0x6DCCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCCA4u;
    // 0x6dcca8: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x6DCCA4u, 0x6DCCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCCACu;
label_6dccac:
    // 0x6dccac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6DCCACu;
    {
        const bool branch_taken_0x6dccac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCCACu;
        // 0x6dccb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dccac) {
            ctx->pc = 0x6DCCDCu;
            goto label_6dccdc;
        }
    }
    ctx->pc = 0x6DCCB4u;
label_6dccb4:
    // 0x6dccb4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6dccb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6dccb8: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DCCB8u;
    {
        const bool branch_taken_0x6dccb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DCCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCCB8u;
        // 0x6dccbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dccb8) {
            ctx->pc = 0x6DCCD8u;
            goto label_6dccd8;
        }
    }
    ctx->pc = 0x6DCCC0u;
    // 0x6dccc0: 0xc0682d8  jal         func_1A0B60
    ctx->pc = 0x6DCCC0u;
    SET_GPR_U32(ctx, 31, 0x6DCCC8u);
    ctx->pc = 0x6DCCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCCC0u;
    // 0x6dccc4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B60u, 0x6DCCC0u, 0x6DCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCCC8u;
label_6dccc8:
    // 0x6dccc8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x6dccc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dcccc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6dccccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dccd0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x6DCCD0u;
    SET_GPR_U32(ctx, 31, 0x6DCCD8u);
    ctx->pc = 0x6DCCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCCD0u;
    // 0x6dccd4: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x6DCCD0u, 0x6DCCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCCD8u;
label_6dccd8:
    // 0x6dccd8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6dccd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6dccdc:
    // 0x6dccdc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6dccdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6dcce0:
    // 0x6dcce0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCCE0u;
    SET_GPR_U32(ctx, 31, 0x6DCCE8u);
    ctx->pc = 0x6DCCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCCE0u;
    // 0x6dcce4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCCE0u, 0x6DCCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCCE8u;
label_6dcce8:
    // 0x6dcce8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DCCE8u;
    {
        const bool branch_taken_0x6dcce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DCCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCCE8u;
        // 0x6dccec: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcce8) {
            ctx->pc = 0x6DCD04u;
            goto label_6dcd04;
        }
    }
    ctx->pc = 0x6DCCF0u;
label_6dccf0:
    // 0x6dccf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6dccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dccf4: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x6dccf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x6dccf8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCCF8u;
    SET_GPR_U32(ctx, 31, 0x6DCD00u);
    ctx->pc = 0x6DCCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCCF8u;
    // 0x6dccfc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCCF8u, 0x6DCD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCD00u;
label_6dcd00:
    // 0x6dcd00: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x6dcd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_6dcd04:
    // 0x6dcd04: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6dcd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6dcd08: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6dcd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6dcd0c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6dcd0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6dcd10: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6dcd10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6dcd14: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6dcd14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6dcd18: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6dcd18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6dcd1c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6dcd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6dcd20: 0x3e00008  jr          $ra
    ctx->pc = 0x6DCD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DCD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCD20u;
        // 0x6dcd24: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DCD28u;
}
