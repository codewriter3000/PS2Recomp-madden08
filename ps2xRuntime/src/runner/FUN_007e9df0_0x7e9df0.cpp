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

// Function: FUN_007e9df0
// Address: 0x7e9df0 - 0x7e9e88
void FUN_007e9df0_0x7e9df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9df0_0x7e9df0");
#endif

    switch (ctx->pc) {
        case 0x7e9e34u: goto label_7e9e34;
        case 0x7e9e54u: goto label_7e9e54;
        case 0x7e9e6cu: goto label_7e9e6c;
        default: break;
    }

    ctx->pc = 0x7e9df0u;

    // 0x7e9df0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e9df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e9df4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e9df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e9df8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e9df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e9dfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e9dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7e9e00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e9e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e9e04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e9e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9e08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e9e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e9e0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7e9e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9e14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e9e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9e18: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7e9e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9e1c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E9E1Cu;
    {
        const bool branch_taken_0x7e9e1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9E1Cu;
        // 0x7e9e20: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9e1c) {
            ctx->pc = 0x7E9E2Cu;
            goto label_7e9e2c;
        }
    }
    ctx->pc = 0x7E9E24u;
    // 0x7e9e24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E9E24u;
    {
        const bool branch_taken_0x7e9e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9E24u;
        // 0x7e9e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9e24) {
            ctx->pc = 0x7E9E34u;
            goto label_7e9e34;
        }
    }
    ctx->pc = 0x7E9E2Cu;
label_7e9e2c:
    // 0x7e9e2c: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7E9E2Cu;
    SET_GPR_U32(ctx, 31, 0x7E9E34u);
    ctx->pc = 0x7E9E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9E2Cu;
    // 0x7e9e30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7E9E2Cu, 0x7E9E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9E34u;
label_7e9e34:
    // 0x7e9e34: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E9E34u;
    {
        const bool branch_taken_0x7e9e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9E34u;
        // 0x7e9e38: 0x112c00  sll         $a1, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9e34) {
            ctx->pc = 0x7E9E5Cu;
            goto label_7e9e5c;
        }
    }
    ctx->pc = 0x7E9E3Cu;
    // 0x7e9e3c: 0x123400  sll         $a2, $s2, 16
    ctx->pc = 0x7e9e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x7e9e40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e9e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9e44: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e9e44u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7e9e48: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7e9e48u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7e9e4c: 0xc1fabe8  jal         func_7EAFA0
    ctx->pc = 0x7E9E4Cu;
    SET_GPR_U32(ctx, 31, 0x7E9E54u);
    ctx->pc = 0x7E9E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9E4Cu;
    // 0x7e9e50: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EAFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EAFA0u, 0x7E9E4Cu, 0x7E9E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9E54u;
label_7e9e54:
    // 0x7e9e54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E9E54u;
    {
        const bool branch_taken_0x7e9e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9E54u;
        // 0x7e9e58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9e54) {
            ctx->pc = 0x7E9E70u;
            goto label_7e9e70;
        }
    }
    ctx->pc = 0x7E9E5Cu;
label_7e9e5c:
    // 0x7e9e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e9e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9e60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e9e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9e64: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7E9E64u;
    SET_GPR_U32(ctx, 31, 0x7E9E6Cu);
    ctx->pc = 0x7E9E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9E64u;
    // 0x7e9e68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7E9E64u, 0x7E9E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9E6Cu;
label_7e9e6c:
    // 0x7e9e6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e9e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e9e70:
    // 0x7e9e70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e9e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9e74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e9e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e9e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9e7c: 0xa3801f64  sb          $zero, 0x1F64($gp)
    ctx->pc = 0x7e9e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8036), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e9e80: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9E80u;
        // 0x7e9e84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9E88u;
}
