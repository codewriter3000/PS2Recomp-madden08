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

// Function: sub_002B0ED0
// Address: 0x2b0ed0 - 0x2b0f58
void sub_002B0ED0_0x2b0ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0ED0_0x2b0ed0");
#endif

    switch (ctx->pc) {
        case 0x2b0ef8u: goto label_2b0ef8;
        case 0x2b0f08u: goto label_2b0f08;
        case 0x2b0f20u: goto label_2b0f20;
        case 0x2b0f38u: goto label_2b0f38;
        default: break;
    }

    ctx->pc = 0x2b0ed0u;

    // 0x2b0ed0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b0ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b0ed4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b0ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b0ed8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2b0ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2b0edc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b0edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0ee0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b0ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b0ee4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b0ee4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0ee8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b0ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b0eec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b0eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b0ef0: 0xc0ac3d6  jal         func_2B0F58
    ctx->pc = 0x2B0EF0u;
    SET_GPR_U32(ctx, 31, 0x2B0EF8u);
    ctx->pc = 0x2B0EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0EF0u;
    // 0x2b0ef4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0F58u, 0x2B0EF0u, 0x2B0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0EF8u;
label_2b0ef8:
    // 0x2b0ef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b0ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0efc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b0efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0f00: 0xc0ac32a  jal         func_2B0CA8
    ctx->pc = 0x2B0F00u;
    SET_GPR_U32(ctx, 31, 0x2B0F08u);
    ctx->pc = 0x2B0F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0F00u;
    // 0x2b0f04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0CA8u, 0x2B0F00u, 0x2B0F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0F08u;
label_2b0f08:
    // 0x2b0f08: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0f0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b0f0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0f10: 0x24a51518  addiu       $a1, $a1, 0x1518
    ctx->pc = 0x2b0f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5400));
    // 0x2b0f14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0f18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0F18u;
    SET_GPR_U32(ctx, 31, 0x2B0F20u);
    ctx->pc = 0x2B0F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0F18u;
    // 0x2b0f1c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0F18u, 0x2B0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0F20u;
label_2b0f20:
    // 0x2b0f20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0F20u;
    {
        const bool branch_taken_0x2b0f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B0F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0F20u;
        // 0x2b0f24: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0f20) {
            ctx->pc = 0x2B0F3Cu;
            goto label_2b0f3c;
        }
    }
    ctx->pc = 0x2B0F28u;
    // 0x2b0f28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b0f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0f2c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b0f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0f30: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B0F30u;
    SET_GPR_U32(ctx, 31, 0x2B0F38u);
    ctx->pc = 0x2B0F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0F30u;
    // 0x2b0f34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B0F30u, 0x2B0F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0F38u;
label_2b0f38:
    // 0x2b0f38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b0f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2b0f3c:
    // 0x2b0f3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b0f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b0f40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2b0f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0f44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b0f44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0f48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b0f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0F4Cu;
        // 0x2b0f50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0F54u;
    // 0x2b0f54: 0x0  nop
    ctx->pc = 0x2b0f54u;
    // NOP
}
