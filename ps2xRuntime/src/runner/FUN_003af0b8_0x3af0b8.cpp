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

// Function: FUN_003af0b8
// Address: 0x3af0b8 - 0x3af104
void FUN_003af0b8_0x3af0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af0b8_0x3af0b8");
#endif

    switch (ctx->pc) {
        case 0x3af0b8u: goto label_3af0b8;
        case 0x3af0bcu: goto label_3af0bc;
        case 0x3af0c0u: goto label_3af0c0;
        case 0x3af0c4u: goto label_3af0c4;
        case 0x3af0c8u: goto label_3af0c8;
        case 0x3af0ccu: goto label_3af0cc;
        case 0x3af0d0u: goto label_3af0d0;
        case 0x3af0d4u: goto label_3af0d4;
        case 0x3af0d8u: goto label_3af0d8;
        case 0x3af0dcu: goto label_3af0dc;
        case 0x3af0e0u: goto label_3af0e0;
        case 0x3af0e4u: goto label_3af0e4;
        case 0x3af0e8u: goto label_3af0e8;
        case 0x3af0ecu: goto label_3af0ec;
        case 0x3af0f0u: goto label_3af0f0;
        case 0x3af0f4u: goto label_3af0f4;
        case 0x3af0f8u: goto label_3af0f8;
        case 0x3af0fcu: goto label_3af0fc;
        case 0x3af100u: goto label_3af100;
        default: break;
    }

    ctx->pc = 0x3af0b8u;

label_3af0b8:
    // 0x3af0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af0bc:
    // 0x3af0bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af0c0:
    // 0x3af0c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af0c4:
    // 0x3af0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af0c8:
    // 0x3af0c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3af0cc:
    // 0x3af0cc: 0xc115d5a  jal         func_457568
label_3af0d0:
    if (ctx->pc == 0x3AF0D0u) {
        ctx->pc = 0x3AF0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0CCu;
        // 0x3af0d0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF0D4u;
        goto label_3af0d4;
    }
    ctx->pc = 0x3AF0CCu;
    SET_GPR_U32(ctx, 31, 0x3AF0D4u);
    ctx->pc = 0x3AF0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF0CCu;
    // 0x3af0d0: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AF0CCu, 0x3AF0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF0D4u;
label_3af0d4:
    // 0x3af0d4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3af0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3af0d8:
    // 0x3af0d8: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x3af0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3af0dc:
    // 0x3af0dc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3af0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3af0e0:
    // 0x3af0e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3af0e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3af0e4:
    // 0x3af0e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3af0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3af0e8:
    // 0x3af0e8: 0x60f809  jalr        $v1
label_3af0ec:
    if (ctx->pc == 0x3AF0ECu) {
        ctx->pc = 0x3AF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0E8u;
        // 0x3af0ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF0F0u;
        goto label_3af0f0;
    }
    ctx->pc = 0x3AF0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF0F0u);
        ctx->pc = 0x3AF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0E8u;
        // 0x3af0ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF0E8u, 0x3AF0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF0F0u;
label_3af0f0:
    // 0x3af0f0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3af0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3af0f4:
    // 0x3af0f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af0f8:
    // 0x3af0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af0fc:
    // 0x3af0fc: 0x3e00008  jr          $ra
label_3af100:
    if (ctx->pc == 0x3AF100u) {
        ctx->pc = 0x3AF100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0FCu;
        // 0x3af100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF104u;
        goto label_fallthrough_0x3af0fc;
    }
    ctx->pc = 0x3AF0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0FCu;
        // 0x3af100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af0fc:
    ctx->pc = 0x3AF104u;
}
