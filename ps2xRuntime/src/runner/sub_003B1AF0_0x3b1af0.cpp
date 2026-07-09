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

// Function: sub_003B1AF0
// Address: 0x3b1af0 - 0x3b1b48
void sub_003B1AF0_0x3b1af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1AF0_0x3b1af0");
#endif

    switch (ctx->pc) {
        case 0x3b1b18u: goto label_3b1b18;
        case 0x3b1b28u: goto label_3b1b28;
        default: break;
    }

    ctx->pc = 0x3b1af0u;

    // 0x3b1af0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b1af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3b1af4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b1af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3b1af8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b1af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3b1afc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3b1afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1b00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b1b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3b1b04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b1b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1b0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3b1b0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1b10: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3B1B10u;
    SET_GPR_U32(ctx, 31, 0x3B1B18u);
    ctx->pc = 0x3B1B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1B10u;
    // 0x3b1b14: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B1B10u, 0x3B1B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1B18u;
label_3b1b18:
    // 0x3b1b18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b1b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1b1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3b1b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1b20: 0xc0eb99a  jal         func_3AE668
    ctx->pc = 0x3B1B20u;
    SET_GPR_U32(ctx, 31, 0x3B1B28u);
    ctx->pc = 0x3B1B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1B20u;
    // 0x3b1b24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE668u, 0x3B1B20u, 0x3B1B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1B28u;
label_3b1b28:
    // 0x3b1b28: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x3b1b28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x3b1b2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b1b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3b1b30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b1b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b1b34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b1b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1B3Cu;
        // 0x3b1b40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1B44u;
    // 0x3b1b44: 0x0  nop
    ctx->pc = 0x3b1b44u;
    // NOP
}
