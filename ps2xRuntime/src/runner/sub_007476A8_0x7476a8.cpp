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

// Function: sub_007476A8
// Address: 0x7476a8 - 0x7476e8
void sub_007476A8_0x7476a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007476A8_0x7476a8");
#endif

    switch (ctx->pc) {
        case 0x7476a8u: goto label_7476a8;
        case 0x7476acu: goto label_7476ac;
        case 0x7476b0u: goto label_7476b0;
        case 0x7476b4u: goto label_7476b4;
        case 0x7476b8u: goto label_7476b8;
        case 0x7476bcu: goto label_7476bc;
        case 0x7476c0u: goto label_7476c0;
        case 0x7476c4u: goto label_7476c4;
        case 0x7476c8u: goto label_7476c8;
        case 0x7476ccu: goto label_7476cc;
        case 0x7476d0u: goto label_7476d0;
        case 0x7476d4u: goto label_7476d4;
        case 0x7476d8u: goto label_7476d8;
        case 0x7476dcu: goto label_7476dc;
        case 0x7476e0u: goto label_7476e0;
        case 0x7476e4u: goto label_7476e4;
        default: break;
    }

    ctx->pc = 0x7476a8u;

label_7476a8:
    // 0x7476a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7476a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7476ac:
    // 0x7476ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7476acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7476b0:
    // 0x7476b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7476b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7476b4:
    // 0x7476b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7476b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7476b8:
    // 0x7476b8: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x7476b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7476bc:
    // 0x7476bc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x7476bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_7476c0:
    // 0x7476c0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7476c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_7476c4:
    // 0x7476c4: 0x40f809  jalr        $v0
label_7476c8:
    if (ctx->pc == 0x7476C8u) {
        ctx->pc = 0x7476C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7476C4u;
        // 0x7476c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7476CCu;
        goto label_7476cc;
    }
    ctx->pc = 0x7476C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7476CCu);
        ctx->pc = 0x7476C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7476C4u;
        // 0x7476c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7476C4u, 0x7476CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7476CCu;
label_7476cc:
    // 0x7476cc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x7476ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_7476d0:
    // 0x7476d0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7476d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_7476d4:
    // 0x7476d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7476d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7476d8:
    // 0x7476d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7476d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7476dc:
    // 0x7476dc: 0x3e00008  jr          $ra
label_7476e0:
    if (ctx->pc == 0x7476E0u) {
        ctx->pc = 0x7476E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7476DCu;
        // 0x7476e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7476E4u;
        goto label_7476e4;
    }
    ctx->pc = 0x7476DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7476E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7476DCu;
        // 0x7476e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7476DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7476E4u;
label_7476e4:
    // 0x7476e4: 0x0  nop
    ctx->pc = 0x7476e4u;
    // NOP
}
