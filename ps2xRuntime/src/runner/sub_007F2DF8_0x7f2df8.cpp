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

// Function: sub_007F2DF8
// Address: 0x7f2df8 - 0x7f2e90
void sub_007F2DF8_0x7f2df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F2DF8_0x7f2df8");
#endif

    switch (ctx->pc) {
        case 0x7f2e28u: goto label_7f2e28;
        case 0x7f2e3cu: goto label_7f2e3c;
        case 0x7f2e48u: goto label_7f2e48;
        case 0x7f2e5cu: goto label_7f2e5c;
        case 0x7f2e64u: goto label_7f2e64;
        case 0x7f2e74u: goto label_7f2e74;
        default: break;
    }

    ctx->pc = 0x7f2df8u;

    // 0x7f2df8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f2df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f2dfc: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f2dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7f2e00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f2e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f2e04: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f2e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f2e08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f2e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f2e0c: 0x58c03  sra         $s1, $a1, 16
    ctx->pc = 0x7f2e0cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7f2e10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f2e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f2e14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f2e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2e18: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7F2E18u;
    {
        const bool branch_taken_0x7f2e18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F2E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2E18u;
        // 0x7f2e1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2e18) {
            ctx->pc = 0x7F2E74u;
            goto label_7f2e74;
        }
    }
    ctx->pc = 0x7F2E20u;
    // 0x7f2e20: 0xc1fb060  jal         func_7EC180
    ctx->pc = 0x7F2E20u;
    SET_GPR_U32(ctx, 31, 0x7F2E28u);
    ctx->pc = 0x7F2E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2E20u;
    // 0x7f2e24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC180u, 0x7F2E20u, 0x7F2E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2E28u;
label_7f2e28:
    // 0x7f2e28: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7F2E28u;
    {
        const bool branch_taken_0x7f2e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2E28u;
        // 0x7f2e2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2e28) {
            ctx->pc = 0x7F2E78u;
            goto label_7f2e78;
        }
    }
    ctx->pc = 0x7F2E30u;
    // 0x7f2e30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f2e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2e34: 0xc1fb006  jal         func_7EC018
    ctx->pc = 0x7F2E34u;
    SET_GPR_U32(ctx, 31, 0x7F2E3Cu);
    ctx->pc = 0x7F2E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2E34u;
    // 0x7f2e38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC018u, 0x7F2E34u, 0x7F2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2E3Cu;
label_7f2e3c:
    // 0x7f2e3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f2e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2e40: 0xc1ef15c  jal         func_7BC570
    ctx->pc = 0x7F2E40u;
    SET_GPR_U32(ctx, 31, 0x7F2E48u);
    ctx->pc = 0x7F2E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2E40u;
    // 0x7f2e44: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC570u, 0x7F2E40u, 0x7F2E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2E48u;
label_7f2e48:
    // 0x7f2e48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f2e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2e4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f2e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2e50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7f2e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2e54: 0xc1fb05a  jal         func_7EC168
    ctx->pc = 0x7F2E54u;
    SET_GPR_U32(ctx, 31, 0x7F2E5Cu);
    ctx->pc = 0x7F2E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2E54u;
    // 0x7f2e58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC168u, 0x7F2E54u, 0x7F2E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2E5Cu;
label_7f2e5c:
    // 0x7f2e5c: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x7F2E5Cu;
    SET_GPR_U32(ctx, 31, 0x7F2E64u);
    ctx->pc = 0x7F2E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2E5Cu;
    // 0x7f2e60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x7F2E5Cu, 0x7F2E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2E64u;
label_7f2e64:
    // 0x7f2e64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f2e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2e68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f2e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f2e6c: 0xc1fadb0  jal         func_7EB6C0
    ctx->pc = 0x7F2E6Cu;
    SET_GPR_U32(ctx, 31, 0x7F2E74u);
    ctx->pc = 0x7F2E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2E6Cu;
    // 0x7f2e70: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB6C0u, 0x7F2E6Cu, 0x7F2E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2E74u;
label_7f2e74:
    // 0x7f2e74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f2e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f2e78:
    // 0x7f2e78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f2e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f2e7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f2e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f2e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f2e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f2e84: 0x3e00008  jr          $ra
    ctx->pc = 0x7F2E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2E84u;
        // 0x7f2e88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F2E8Cu;
    // 0x7f2e8c: 0x0  nop
    ctx->pc = 0x7f2e8cu;
    // NOP
}
