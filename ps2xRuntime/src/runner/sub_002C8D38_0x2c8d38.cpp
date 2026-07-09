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

// Function: sub_002C8D38
// Address: 0x2c8d38 - 0x2c8df8
void sub_002C8D38_0x2c8d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8D38_0x2c8d38");
#endif

    switch (ctx->pc) {
        case 0x2c8d70u: goto label_2c8d70;
        case 0x2c8d80u: goto label_2c8d80;
        case 0x2c8d94u: goto label_2c8d94;
        case 0x2c8da0u: goto label_2c8da0;
        case 0x2c8dc8u: goto label_2c8dc8;
        case 0x2c8ddcu: goto label_2c8ddc;
        default: break;
    }

    ctx->pc = 0x2c8d38u;

    // 0x2c8d38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c8d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c8d3c: 0x8f830778  lw          $v1, 0x778($gp)
    ctx->pc = 0x2c8d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1912)));
    // 0x2c8d40: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2c8d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2c8d44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c8d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8d48: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2c8d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2c8d4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c8d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8d50: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2c8d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2c8d54: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C8D54u;
    {
        const bool branch_taken_0x2c8d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8D54u;
        // 0x2c8d58: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8d54) {
            ctx->pc = 0x2C8DDCu;
            goto label_2c8ddc;
        }
    }
    ctx->pc = 0x2C8D5Cu;
    // 0x2c8d5c: 0x92020060  lbu         $v0, 0x60($s0)
    ctx->pc = 0x2c8d5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2c8d60: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C8D60u;
    {
        const bool branch_taken_0x2c8d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8d60) {
            ctx->pc = 0x2C8D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8D60u;
            // 0x2c8d64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8D74u;
            goto label_2c8d74;
        }
    }
    ctx->pc = 0x2C8D68u;
    // 0x2c8d68: 0xc0b4936  jal         func_2D24D8
    ctx->pc = 0x2C8D68u;
    SET_GPR_U32(ctx, 31, 0x2C8D70u);
    ctx->pc = 0x2C8D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D68u;
    // 0x2c8d6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D24D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D24D8u, 0x2C8D68u, 0x2C8D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D70u;
label_2c8d70:
    // 0x2c8d70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c8d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c8d74:
    // 0x2c8d74: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2c8d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2c8d78: 0xc19939a  jal         func_664E68
    ctx->pc = 0x2C8D78u;
    SET_GPR_U32(ctx, 31, 0x2C8D80u);
    ctx->pc = 0x2C8D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D78u;
    // 0x2c8d7c: 0x27a60041  addiu       $a2, $sp, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x2C8D78u, 0x2C8D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D80u;
label_2c8d80:
    // 0x2c8d80: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2c8d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2c8d84: 0x93a40041  lbu         $a0, 0x41($sp)
    ctx->pc = 0x2c8d84u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
    // 0x2c8d88: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x2c8d88u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c8d8c: 0xc19915e  jal         func_664578
    ctx->pc = 0x2C8D8Cu;
    SET_GPR_U32(ctx, 31, 0x2C8D94u);
    ctx->pc = 0x2C8D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D8Cu;
    // 0x2c8d90: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664578u, 0x2C8D8Cu, 0x2C8D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8D94u;
label_2c8d94:
    // 0x2c8d94: 0x93a40040  lbu         $a0, 0x40($sp)
    ctx->pc = 0x2c8d94u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c8d98: 0xc199264  jal         func_664990
    ctx->pc = 0x2C8D98u;
    SET_GPR_U32(ctx, 31, 0x2C8DA0u);
    ctx->pc = 0x2C8D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8D98u;
    // 0x2c8d9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664990u, 0x2C8D98u, 0x2C8DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8DA0u;
label_2c8da0:
    // 0x2c8da0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c8da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c8da4: 0x92030060  lbu         $v1, 0x60($s0)
    ctx->pc = 0x2c8da4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2c8da8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8DA8u;
    {
        const bool branch_taken_0x2c8da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8DA8u;
        // 0x2c8dac: 0x24516208  addiu       $s1, $v0, 0x6208 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 25096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8da8) {
            ctx->pc = 0x2C8DB8u;
            goto label_2c8db8;
        }
    }
    ctx->pc = 0x2C8DB0u;
    // 0x2c8db0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C8DB0u;
    {
        const bool branch_taken_0x2c8db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8DB0u;
        // 0x2c8db4: 0x26100036  addiu       $s0, $s0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8db0) {
            ctx->pc = 0x2C8DC0u;
            goto label_2c8dc0;
        }
    }
    ctx->pc = 0x2C8DB8u;
label_2c8db8:
    // 0x2c8db8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2c8db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2c8dbc: 0x2450def0  addiu       $s0, $v0, -0x2110
    ctx->pc = 0x2c8dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958832));
label_2c8dc0:
    // 0x2c8dc0: 0xc1eba58  jal         func_7AE960
    ctx->pc = 0x2C8DC0u;
    SET_GPR_U32(ctx, 31, 0x2C8DC8u);
    ctx->pc = 0x2C8DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8DC0u;
    // 0x2c8dc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE960u, 0x2C8DC0u, 0x2C8DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8DC8u;
label_2c8dc8:
    // 0x2c8dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c8dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8dcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c8dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8dd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c8dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8dd4: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8DD4u;
    SET_GPR_U32(ctx, 31, 0x2C8DDCu);
    ctx->pc = 0x2C8DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8DD4u;
    // 0x2c8dd8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8DD4u, 0x2C8DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8DDCu;
label_2c8ddc:
    // 0x2c8ddc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2c8ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c8de0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2c8de0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c8de4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2c8de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c8de8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2c8de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c8dec: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8DECu;
        // 0x2c8df0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8DF4u;
    // 0x2c8df4: 0x0  nop
    ctx->pc = 0x2c8df4u;
    // NOP
}
