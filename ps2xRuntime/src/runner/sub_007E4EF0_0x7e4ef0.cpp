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

// Function: sub_007E4EF0
// Address: 0x7e4ef0 - 0x7e4f68
void sub_007E4EF0_0x7e4ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E4EF0_0x7e4ef0");
#endif

    switch (ctx->pc) {
        case 0x7e4f38u: goto label_7e4f38;
        case 0x7e4f54u: goto label_7e4f54;
        default: break;
    }

    ctx->pc = 0x7e4ef0u;

    // 0x7e4ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e4ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e4ef4: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x7e4ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e4ef8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e4ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e4efc: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7e4efcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e4f00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e4f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4f04: 0x62c00  sll         $a1, $a2, 16
    ctx->pc = 0x7e4f04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7e4f08: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x7e4f08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7e4f0c: 0xa7a60002  sh          $a2, 0x2($sp)
    ctx->pc = 0x7e4f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x7e4f10: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x7e4f10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e4f14: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e4f14u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x7e4f18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e4f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7e4f1c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e4f1cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7e4f20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7e4f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4f24: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x7e4f24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7e4f28: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7e4f28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4f2c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7e4f2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4f30: 0xc1fa49a  jal         func_7E9268
    ctx->pc = 0x7E4F30u;
    SET_GPR_U32(ctx, 31, 0x7E4F38u);
    ctx->pc = 0x7E4F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4F30u;
    // 0x7e4f34: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E4F30u, 0x7E4F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4F38u;
label_7e4f38:
    // 0x7e4f38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e4f3c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7e4f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7e4f40: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E4F40u;
    {
        const bool branch_taken_0x7e4f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e4f40) {
            ctx->pc = 0x7E4F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E4F40u;
            // 0x7e4f44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E4F58u;
            goto label_7e4f58;
        }
    }
    ctx->pc = 0x7E4F48u;
    // 0x7e4f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e4f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4f4c: 0xc1fa5fc  jal         func_7E97F0
    ctx->pc = 0x7E4F4Cu;
    SET_GPR_U32(ctx, 31, 0x7E4F54u);
    ctx->pc = 0x7E4F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4F4Cu;
    // 0x7e4f50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E97F0u, 0x7E4F4Cu, 0x7E4F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4F54u;
label_7e4f54:
    // 0x7e4f54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e4f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e4f58:
    // 0x7e4f58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e4f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e4f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4F5Cu;
        // 0x7e4f60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4F64u;
    // 0x7e4f64: 0x0  nop
    ctx->pc = 0x7e4f64u;
    // NOP
}
