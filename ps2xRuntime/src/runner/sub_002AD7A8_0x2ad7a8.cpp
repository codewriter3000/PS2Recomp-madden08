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

// Function: sub_002AD7A8
// Address: 0x2ad7a8 - 0x2ad7e8
void sub_002AD7A8_0x2ad7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD7A8_0x2ad7a8");
#endif

    switch (ctx->pc) {
        case 0x2ad7bcu: goto label_2ad7bc;
        case 0x2ad7d8u: goto label_2ad7d8;
        default: break;
    }

    ctx->pc = 0x2ad7a8u;

    // 0x2ad7a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ad7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ad7ac: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2ad7acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2ad7b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ad7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ad7b4: 0xc0ab00a  jal         func_2AC028
    ctx->pc = 0x2AD7B4u;
    SET_GPR_U32(ctx, 31, 0x2AD7BCu);
    ctx->pc = 0x2AD7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD7B4u;
    // 0x2ad7b8: 0x24846208  addiu       $a0, $a0, 0x6208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC028u, 0x2AD7B4u, 0x2AD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD7BCu;
label_2ad7bc:
    // 0x2ad7bc: 0x9382014e  lbu         $v0, 0x14E($gp)
    ctx->pc = 0x2ad7bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 334)));
    // 0x2ad7c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AD7C0u;
    {
        const bool branch_taken_0x2ad7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD7C0u;
        // 0x2ad7c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad7c0) {
            ctx->pc = 0x2AD7D8u;
            goto label_2ad7d8;
        }
    }
    ctx->pc = 0x2AD7C8u;
    // 0x2ad7c8: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x2ad7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x2ad7cc: 0xa380014e  sb          $zero, 0x14E($gp)
    ctx->pc = 0x2ad7ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 334), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ad7d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2AD7D0u;
    SET_GPR_U32(ctx, 31, 0x2AD7D8u);
    ctx->pc = 0x2AD7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD7D0u;
    // 0x2ad7d4: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2AD7D0u, 0x2AD7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD7D8u;
label_2ad7d8:
    // 0x2ad7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ad7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD7DCu;
        // 0x2ad7e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD7E4u;
    // 0x2ad7e4: 0x0  nop
    ctx->pc = 0x2ad7e4u;
    // NOP
}
