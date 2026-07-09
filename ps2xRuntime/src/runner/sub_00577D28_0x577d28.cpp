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

// Function: sub_00577D28
// Address: 0x577d28 - 0x577dc0
void sub_00577D28_0x577d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00577D28_0x577d28");
#endif

    switch (ctx->pc) {
        case 0x577d8cu: goto label_577d8c;
        case 0x577d9cu: goto label_577d9c;
        default: break;
    }

    ctx->pc = 0x577d28u;

    // 0x577d28: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x577D28u;
    {
        const bool branch_taken_0x577d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x577D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577D28u;
        // 0x577d2c: 0x8f835024  lw          $v1, 0x5024($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577d28) {
            ctx->pc = 0x577D58u;
            goto label_577d58;
        }
    }
    ctx->pc = 0x577D30u;
    // 0x577d30: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x577D30u;
    {
        const bool branch_taken_0x577d30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x577d30) {
            ctx->pc = 0x577D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x577D30u;
            // 0x577d34: 0x8f825028  lw          $v0, 0x5028($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20520)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x577D60u;
            goto label_577d60;
        }
    }
    ctx->pc = 0x577D38u;
    // 0x577d38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x577d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x577d3c: 0x8c422794  lw          $v0, 0x2794($v0)
    ctx->pc = 0x577d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912794u));
    // 0x577d40: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x577d40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x577d44: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x577d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x577d48: 0x8c632798  lw          $v1, 0x2798($v1)
    ctx->pc = 0x577d48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912798u));
    // 0x577d4c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x577d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x577d50: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x577d50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x577d54: 0x8c632794  lw          $v1, 0x2794($v1)
    ctx->pc = 0x577d54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912794u));
label_577d58:
    // 0x577d58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x577d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x577d5c: 0x8c422798  lw          $v0, 0x2798($v0)
    ctx->pc = 0x577d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912798u));
label_577d60:
    // 0x577d60: 0x3e00008  jr          $ra
    ctx->pc = 0x577D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577D60u;
        // 0x577d64: 0x63100b  movn        $v0, $v1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577D68u;
    // 0x577d68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x577d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x577d6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x577d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x577d70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x577d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x577d74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x577d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577d78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x577d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x577d7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x577d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577d84: 0xc15e098  jal         func_578260
    ctx->pc = 0x577D84u;
    SET_GPR_U32(ctx, 31, 0x577D8Cu);
    ctx->pc = 0x577D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577D84u;
    // 0x577d88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578260u, 0x577D84u, 0x577D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577D8Cu;
label_577d8c:
    // 0x577d8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x577D8Cu;
    {
        const bool branch_taken_0x577d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x577D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577D8Cu;
        // 0x577d90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577d8c) {
            ctx->pc = 0x577DA0u;
            goto label_577da0;
        }
    }
    ctx->pc = 0x577D94u;
    // 0x577d94: 0xc1d7186  jal         func_75C618
    ctx->pc = 0x577D94u;
    SET_GPR_U32(ctx, 31, 0x577D9Cu);
    ctx->pc = 0x577D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577D94u;
    // 0x577d98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C618u, 0x577D94u, 0x577D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577D9Cu;
label_577d9c:
    // 0x577d9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x577d9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_577da0:
    // 0x577da0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x577da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577da4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x577da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x577da8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x577da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x577dac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x577dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577db4: 0x3e00008  jr          $ra
    ctx->pc = 0x577DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577DB4u;
        // 0x577db8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577DBCu;
    // 0x577dbc: 0x0  nop
    ctx->pc = 0x577dbcu;
    // NOP
}
