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

// Function: FUN_0036f5a0
// Address: 0x36f5a0 - 0x36f5e0
void FUN_0036f5a0_0x36f5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f5a0_0x36f5a0");
#endif

    switch (ctx->pc) {
        case 0x36f5a0u: goto label_36f5a0;
        case 0x36f5a4u: goto label_36f5a4;
        case 0x36f5a8u: goto label_36f5a8;
        case 0x36f5acu: goto label_36f5ac;
        case 0x36f5b0u: goto label_36f5b0;
        case 0x36f5b4u: goto label_36f5b4;
        case 0x36f5b8u: goto label_36f5b8;
        case 0x36f5bcu: goto label_36f5bc;
        case 0x36f5c0u: goto label_36f5c0;
        case 0x36f5c4u: goto label_36f5c4;
        case 0x36f5c8u: goto label_36f5c8;
        case 0x36f5ccu: goto label_36f5cc;
        case 0x36f5d0u: goto label_36f5d0;
        case 0x36f5d4u: goto label_36f5d4;
        case 0x36f5d8u: goto label_36f5d8;
        case 0x36f5dcu: goto label_36f5dc;
        default: break;
    }

    ctx->pc = 0x36f5a0u;

label_36f5a0:
    // 0x36f5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36f5a4:
    // 0x36f5a4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x36f5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36f5a8:
    // 0x36f5a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36f5ac:
    // 0x36f5ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f5b0:
    // 0x36f5b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f5b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f5b4:
    // 0x36f5b4: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x36f5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36f5b8:
    // 0x36f5b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f5bc:
    // 0x36f5bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36f5bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f5c0:
    // 0x36f5c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36f5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36f5c4:
    // 0x36f5c4: 0x60f809  jalr        $v1
label_36f5c8:
    if (ctx->pc == 0x36F5C8u) {
        ctx->pc = 0x36F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F5C4u;
        // 0x36f5c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F5CCu;
        goto label_36f5cc;
    }
    ctx->pc = 0x36F5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F5CCu);
        ctx->pc = 0x36F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F5C4u;
        // 0x36f5c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F5C4u, 0x36F5CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F5CCu;
label_36f5cc:
    // 0x36f5cc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36f5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36f5d0:
    // 0x36f5d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f5d4:
    // 0x36f5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f5d8:
    // 0x36f5d8: 0x3e00008  jr          $ra
label_36f5dc:
    if (ctx->pc == 0x36F5DCu) {
        ctx->pc = 0x36F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F5D8u;
        // 0x36f5dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F5E0u;
        goto label_fallthrough_0x36f5d8;
    }
    ctx->pc = 0x36F5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F5D8u;
        // 0x36f5dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f5d8:
    ctx->pc = 0x36F5E0u;
}
