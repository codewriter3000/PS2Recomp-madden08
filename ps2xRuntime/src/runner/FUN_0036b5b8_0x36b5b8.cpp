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

// Function: FUN_0036b5b8
// Address: 0x36b5b8 - 0x36b5fc
void FUN_0036b5b8_0x36b5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b5b8_0x36b5b8");
#endif

    switch (ctx->pc) {
        case 0x36b5b8u: goto label_36b5b8;
        case 0x36b5bcu: goto label_36b5bc;
        case 0x36b5c0u: goto label_36b5c0;
        case 0x36b5c4u: goto label_36b5c4;
        case 0x36b5c8u: goto label_36b5c8;
        case 0x36b5ccu: goto label_36b5cc;
        case 0x36b5d0u: goto label_36b5d0;
        case 0x36b5d4u: goto label_36b5d4;
        case 0x36b5d8u: goto label_36b5d8;
        case 0x36b5dcu: goto label_36b5dc;
        case 0x36b5e0u: goto label_36b5e0;
        case 0x36b5e4u: goto label_36b5e4;
        case 0x36b5e8u: goto label_36b5e8;
        case 0x36b5ecu: goto label_36b5ec;
        case 0x36b5f0u: goto label_36b5f0;
        case 0x36b5f4u: goto label_36b5f4;
        case 0x36b5f8u: goto label_36b5f8;
        default: break;
    }

    ctx->pc = 0x36b5b8u;

label_36b5b8:
    // 0x36b5b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36b5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36b5bc:
    // 0x36b5bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36b5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36b5c0:
    // 0x36b5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b5c4:
    // 0x36b5c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b5c8:
    // 0x36b5c8: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x36b5c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36b5cc:
    // 0x36b5cc: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_36b5d0:
    if (ctx->pc == 0x36B5D0u) {
        ctx->pc = 0x36B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B5CCu;
        // 0x36b5d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B5D4u;
        goto label_36b5d4;
    }
    ctx->pc = 0x36B5CCu;
    {
        const bool branch_taken_0x36b5cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B5CCu;
        // 0x36b5d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b5cc) {
            ctx->pc = 0x36B5ECu;
            goto label_36b5ec;
        }
    }
    ctx->pc = 0x36B5D4u;
label_36b5d4:
    // 0x36b5d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36b5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36b5d8:
    // 0x36b5d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36b5d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36b5dc:
    // 0x36b5dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36b5e0:
    // 0x36b5e0: 0x60f809  jalr        $v1
label_36b5e4:
    if (ctx->pc == 0x36B5E4u) {
        ctx->pc = 0x36B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B5E0u;
        // 0x36b5e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B5E8u;
        goto label_36b5e8;
    }
    ctx->pc = 0x36B5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36B5E8u);
        ctx->pc = 0x36B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B5E0u;
        // 0x36b5e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B5E0u, 0x36B5E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B5E8u;
label_36b5e8:
    // 0x36b5e8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36b5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36b5ec:
    // 0x36b5ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36b5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36b5f0:
    // 0x36b5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b5f4:
    // 0x36b5f4: 0x3e00008  jr          $ra
label_36b5f8:
    if (ctx->pc == 0x36B5F8u) {
        ctx->pc = 0x36B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B5F4u;
        // 0x36b5f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B5FCu;
        goto label_fallthrough_0x36b5f4;
    }
    ctx->pc = 0x36B5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B5F4u;
        // 0x36b5f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b5f4:
    ctx->pc = 0x36B5FCu;
}
