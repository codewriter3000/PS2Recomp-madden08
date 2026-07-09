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

// Function: FUN_00457398
// Address: 0x457398 - 0x4573e8
void FUN_00457398_0x457398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457398_0x457398");
#endif

    switch (ctx->pc) {
        case 0x457398u: goto label_457398;
        case 0x45739cu: goto label_45739c;
        case 0x4573a0u: goto label_4573a0;
        case 0x4573a4u: goto label_4573a4;
        case 0x4573a8u: goto label_4573a8;
        case 0x4573acu: goto label_4573ac;
        case 0x4573b0u: goto label_4573b0;
        case 0x4573b4u: goto label_4573b4;
        case 0x4573b8u: goto label_4573b8;
        case 0x4573bcu: goto label_4573bc;
        case 0x4573c0u: goto label_4573c0;
        case 0x4573c4u: goto label_4573c4;
        case 0x4573c8u: goto label_4573c8;
        case 0x4573ccu: goto label_4573cc;
        case 0x4573d0u: goto label_4573d0;
        case 0x4573d4u: goto label_4573d4;
        case 0x4573d8u: goto label_4573d8;
        case 0x4573dcu: goto label_4573dc;
        case 0x4573e0u: goto label_4573e0;
        case 0x4573e4u: goto label_4573e4;
        default: break;
    }

    ctx->pc = 0x457398u;

label_457398:
    // 0x457398: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x457398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45739c:
    // 0x45739c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x45739cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4573a0:
    // 0x4573a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4573a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4573a4:
    // 0x4573a4: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x4573a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_4573a8:
    // 0x4573a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4573a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4573ac:
    // 0x4573ac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4573acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4573b0:
    // 0x4573b0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x4573b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4573b4:
    // 0x4573b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4573b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4573b8:
    // 0x4573b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4573b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4573bc:
    // 0x4573bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4573bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4573c0:
    // 0x4573c0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x4573c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_4573c4:
    // 0x4573c4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4573c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4573c8:
    // 0x4573c8: 0x40f809  jalr        $v0
label_4573cc:
    if (ctx->pc == 0x4573CCu) {
        ctx->pc = 0x4573CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4573C8u;
        // 0x4573cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4573D0u;
        goto label_4573d0;
    }
    ctx->pc = 0x4573C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4573D0u);
        ctx->pc = 0x4573CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4573C8u;
        // 0x4573cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4573C8u, 0x4573D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4573D0u;
label_4573d0:
    // 0x4573d0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x4573d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_4573d4:
    // 0x4573d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4573d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4573d8:
    // 0x4573d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x4573d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_4573dc:
    // 0x4573dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4573dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4573e0:
    // 0x4573e0: 0x3e00008  jr          $ra
label_4573e4:
    if (ctx->pc == 0x4573E4u) {
        ctx->pc = 0x4573E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4573E0u;
        // 0x4573e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4573E8u;
        goto label_fallthrough_0x4573e0;
    }
    ctx->pc = 0x4573E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4573E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4573E0u;
        // 0x4573e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4573E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4573e0:
    ctx->pc = 0x4573E8u;
}
