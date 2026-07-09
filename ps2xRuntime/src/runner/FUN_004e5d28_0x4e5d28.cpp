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

// Function: FUN_004e5d28
// Address: 0x4e5d28 - 0x4e5dc8
void FUN_004e5d28_0x4e5d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e5d28_0x4e5d28");
#endif

    switch (ctx->pc) {
        case 0x4e5d48u: goto label_4e5d48;
        case 0x4e5d54u: goto label_4e5d54;
        case 0x4e5d64u: goto label_4e5d64;
        case 0x4e5d78u: goto label_4e5d78;
        case 0x4e5d98u: goto label_4e5d98;
        case 0x4e5da8u: goto label_4e5da8;
        default: break;
    }

    ctx->pc = 0x4e5d28u;

    // 0x4e5d28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e5d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e5d2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e5d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e5d30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e5d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e5d34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e5d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e5d38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e5d38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5d3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e5d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e5d40: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E5D40u;
    SET_GPR_U32(ctx, 31, 0x4E5D48u);
    ctx->pc = 0x4E5D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5D40u;
    // 0x4e5d44: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E5D40u, 0x4E5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D48u;
label_4e5d48:
    // 0x4e5d48: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4e5d48u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4e5d4c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E5D4Cu;
    SET_GPR_U32(ctx, 31, 0x4E5D54u);
    ctx->pc = 0x4E5D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5D4Cu;
    // 0x4e5d50: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E5D4Cu, 0x4E5D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D54u;
label_4e5d54:
    // 0x4e5d54: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E5D54u;
    {
        const bool branch_taken_0x4e5d54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e5d54) {
            ctx->pc = 0x4E5DA0u;
            goto label_4e5da0;
        }
    }
    ctx->pc = 0x4E5D5Cu;
    // 0x4e5d5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E5D5Cu;
    SET_GPR_U32(ctx, 31, 0x4E5D64u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E5D5Cu, 0x4E5D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D64u;
label_4e5d64:
    // 0x4e5d64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e5d68: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4E5D68u;
    {
        const bool branch_taken_0x4e5d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e5d68) {
            ctx->pc = 0x4E5DA0u;
            goto label_4e5da0;
        }
    }
    ctx->pc = 0x4E5D70u;
    // 0x4e5d70: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E5D70u;
    SET_GPR_U32(ctx, 31, 0x4E5D78u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E5D70u, 0x4E5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D78u;
label_4e5d78:
    // 0x4e5d78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e5d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e5d7c: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4E5D7Cu;
    {
        const bool branch_taken_0x4e5d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D7Cu;
        // 0x4e5d80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5d7c) {
            ctx->pc = 0x4E5DB0u;
            goto label_4e5db0;
        }
    }
    ctx->pc = 0x4E5D84u;
    // 0x4e5d84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4e5d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e5d88: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5D88u;
    {
        const bool branch_taken_0x4e5d88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D88u;
        // 0x4e5d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5d88) {
            ctx->pc = 0x4E5DB0u;
            goto label_4e5db0;
        }
    }
    ctx->pc = 0x4E5D90u;
    // 0x4e5d90: 0xc151454  jal         func_545150
    ctx->pc = 0x4E5D90u;
    SET_GPR_U32(ctx, 31, 0x4E5D98u);
    ctx->pc = 0x4E5D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5D90u;
    // 0x4e5d94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4E5D90u, 0x4E5D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D98u;
label_4e5d98:
    // 0x4e5d98: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5D98u;
    {
        const bool branch_taken_0x4e5d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E5D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D98u;
        // 0x4e5d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5d98) {
            ctx->pc = 0x4E5DB0u;
            goto label_4e5db0;
        }
    }
    ctx->pc = 0x4E5DA0u;
label_4e5da0:
    // 0x4e5da0: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x4E5DA0u;
    SET_GPR_U32(ctx, 31, 0x4E5DA8u);
    ctx->pc = 0x4E5DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5DA0u;
    // 0x4e5da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x4E5DA0u, 0x4E5DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5DA8u;
label_4e5da8:
    // 0x4e5da8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E5DA8u;
    {
        const bool branch_taken_0x4e5da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5DA8u;
        // 0x4e5dac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5da8) {
            ctx->pc = 0x4E5DB4u;
            goto label_4e5db4;
        }
    }
    ctx->pc = 0x4E5DB0u;
label_4e5db0:
    // 0x4e5db0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e5db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4e5db4:
    // 0x4e5db4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e5db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5db8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e5db8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5DC0u;
        // 0x4e5dc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5DC8u;
}
