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

// Function: sub_001C0D28
// Address: 0x1c0d28 - 0x1c0e00
void sub_001C0D28_0x1c0d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0D28_0x1c0d28");
#endif

    switch (ctx->pc) {
        case 0x1c0d64u: goto label_1c0d64;
        case 0x1c0d90u: goto label_1c0d90;
        case 0x1c0db0u: goto label_1c0db0;
        case 0x1c0ddcu: goto label_1c0ddc;
        default: break;
    }

    ctx->pc = 0x1c0d28u;

    // 0x1c0d28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c0d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c0d2c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c0d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c0d30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c0d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c0d34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1c0d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1c0d38: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c0d38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1c0d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1c0d40: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1c0d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c0d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c0d48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c0d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d4c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0d50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d54: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1c0d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1c0d58: 0x24a501d0  addiu       $a1, $a1, 0x1D0
    ctx->pc = 0x1c0d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
    // 0x1c0d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0D5Cu;
    SET_GPR_U32(ctx, 31, 0x1C0D64u);
    ctx->pc = 0x1C0D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D5Cu;
    // 0x1c0d60: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0D5Cu, 0x1C0D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D64u;
label_1c0d64:
    // 0x1c0d64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c0d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d68: 0x5480001e  bnel        $a0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C0D68u;
    {
        const bool branch_taken_0x1c0d68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0d68) {
            ctx->pc = 0x1C0D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0D68u;
            // 0x1c0d6c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0DE4u;
            goto label_1c0de4;
        }
    }
    ctx->pc = 0x1C0D70u;
    // 0x1c0d70: 0x8f82d788  lw          $v0, -0x2878($gp)
    ctx->pc = 0x1c0d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956936)));
    // 0x1c0d74: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C0D74u;
    {
        const bool branch_taken_0x1c0d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0D74u;
        // 0x1c0d78: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0d74) {
            ctx->pc = 0x1C0DB4u;
            goto label_1c0db4;
        }
    }
    ctx->pc = 0x1C0D7Cu;
    // 0x1c0d7c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d84: 0x24a50bf8  addiu       $a1, $a1, 0xBF8
    ctx->pc = 0x1c0d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3064));
    // 0x1c0d88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0D88u;
    SET_GPR_U32(ctx, 31, 0x1C0D90u);
    ctx->pc = 0x1C0D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0D88u;
    // 0x1c0d8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0D88u, 0x1C0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D90u;
label_1c0d90:
    // 0x1c0d90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c0d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0d94: 0x54800013  bnel        $a0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C0D94u;
    {
        const bool branch_taken_0x1c0d94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0d94) {
            ctx->pc = 0x1C0D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0D94u;
            // 0x1c0d98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0DE4u;
            goto label_1c0de4;
        }
    }
    ctx->pc = 0x1C0D9Cu;
    // 0x1c0d9c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1c0d9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0da0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0DA0u;
    {
        const bool branch_taken_0x1c0da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0da0) {
            ctx->pc = 0x1C0DB4u;
            goto label_1c0db4;
        }
    }
    ctx->pc = 0x1C0DA8u;
    // 0x1c0da8: 0xc06fc2a  jal         func_1BF0A8
    ctx->pc = 0x1C0DA8u;
    SET_GPR_U32(ctx, 31, 0x1C0DB0u);
    ctx->pc = 0x1C0DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0DA8u;
    // 0x1c0dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF0A8u, 0x1C0DA8u, 0x1C0DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0DB0u;
label_1c0db0:
    // 0x1c0db0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c0db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c0db4:
    // 0x1c0db4: 0x5480000b  bnel        $a0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1C0DB4u;
    {
        const bool branch_taken_0x1c0db4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0db4) {
            ctx->pc = 0x1C0DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0DB4u;
            // 0x1c0db8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0DE4u;
            goto label_1c0de4;
        }
    }
    ctx->pc = 0x1C0DBCu;
    // 0x1c0dbc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1c0dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c0dc0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c0dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c0dc4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0DC4u;
    {
        const bool branch_taken_0x1c0dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0dc4) {
            ctx->pc = 0x1C0DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0DC4u;
            // 0x1c0dc8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0DE4u;
            goto label_1c0de4;
        }
    }
    ctx->pc = 0x1C0DCCu;
    // 0x1c0dcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0dd0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c0dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0dd4: 0xc06fb62  jal         func_1BED88
    ctx->pc = 0x1C0DD4u;
    SET_GPR_U32(ctx, 31, 0x1C0DDCu);
    ctx->pc = 0x1C0DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0DD4u;
    // 0x1c0dd8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED88u, 0x1C0DD4u, 0x1C0DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0DDCu;
label_1c0ddc:
    // 0x1c0ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c0ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0de0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1c0de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c0de4:
    // 0x1c0de4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c0de4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0de8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1c0de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c0dec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c0decu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0df0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0df4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0DF4u;
        // 0x1c0df8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0DFCu;
    // 0x1c0dfc: 0x0  nop
    ctx->pc = 0x1c0dfcu;
    // NOP
}
