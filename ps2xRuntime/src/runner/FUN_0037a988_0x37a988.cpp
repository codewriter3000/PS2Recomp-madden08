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

// Function: FUN_0037a988
// Address: 0x37a988 - 0x37a9f4
void FUN_0037a988_0x37a988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a988_0x37a988");
#endif

    switch (ctx->pc) {
        case 0x37a988u: goto label_37a988;
        case 0x37a98cu: goto label_37a98c;
        case 0x37a990u: goto label_37a990;
        case 0x37a994u: goto label_37a994;
        case 0x37a998u: goto label_37a998;
        case 0x37a99cu: goto label_37a99c;
        case 0x37a9a0u: goto label_37a9a0;
        case 0x37a9a4u: goto label_37a9a4;
        case 0x37a9a8u: goto label_37a9a8;
        case 0x37a9acu: goto label_37a9ac;
        case 0x37a9b0u: goto label_37a9b0;
        case 0x37a9b4u: goto label_37a9b4;
        case 0x37a9b8u: goto label_37a9b8;
        case 0x37a9bcu: goto label_37a9bc;
        case 0x37a9c0u: goto label_37a9c0;
        case 0x37a9c4u: goto label_37a9c4;
        case 0x37a9c8u: goto label_37a9c8;
        case 0x37a9ccu: goto label_37a9cc;
        case 0x37a9d0u: goto label_37a9d0;
        case 0x37a9d4u: goto label_37a9d4;
        case 0x37a9d8u: goto label_37a9d8;
        case 0x37a9dcu: goto label_37a9dc;
        case 0x37a9e0u: goto label_37a9e0;
        case 0x37a9e4u: goto label_37a9e4;
        case 0x37a9e8u: goto label_37a9e8;
        case 0x37a9ecu: goto label_37a9ec;
        case 0x37a9f0u: goto label_37a9f0;
        default: break;
    }

    ctx->pc = 0x37a988u;

label_37a988:
    // 0x37a988: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37a988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37a98c:
    // 0x37a98c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37a98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37a990:
    // 0x37a990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37a994:
    // 0x37a994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37a994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37a998:
    // 0x37a998: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a99c:
    // 0x37a99c: 0x50c00012  beql        $a2, $zero, . + 4 + (0x12 << 2)
label_37a9a0:
    if (ctx->pc == 0x37A9A0u) {
        ctx->pc = 0x37A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A99Cu;
        // 0x37a9a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A9A4u;
        goto label_37a9a4;
    }
    ctx->pc = 0x37A99Cu;
    {
        const bool branch_taken_0x37a99c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x37a99c) {
            ctx->pc = 0x37A9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37A99Cu;
            // 0x37a9a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37A9E8u;
            goto label_37a9e8;
        }
    }
    ctx->pc = 0x37A9A4u;
label_37a9a4:
    // 0x37a9a4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_37a9a8:
    if (ctx->pc == 0x37A9A8u) {
        ctx->pc = 0x37A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9A4u;
        // 0x37a9a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A9ACu;
        goto label_37a9ac;
    }
    ctx->pc = 0x37A9A4u;
    {
        const bool branch_taken_0x37a9a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9A4u;
        // 0x37a9a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a9a4) {
            ctx->pc = 0x37A9C8u;
            goto label_37a9c8;
        }
    }
    ctx->pc = 0x37A9ACu;
label_37a9ac:
    // 0x37a9ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a9b0:
    // 0x37a9b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a9b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a9b4:
    // 0x37a9b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a9b8:
    // 0x37a9b8: 0x60f809  jalr        $v1
label_37a9bc:
    if (ctx->pc == 0x37A9BCu) {
        ctx->pc = 0x37A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9B8u;
        // 0x37a9bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A9C0u;
        goto label_37a9c0;
    }
    ctx->pc = 0x37A9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A9C0u);
        ctx->pc = 0x37A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9B8u;
        // 0x37a9bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A9B8u, 0x37A9C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A9C0u;
label_37a9c0:
    // 0x37a9c0: 0x10000008  b           . + 4 + (0x8 << 2)
label_37a9c4:
    if (ctx->pc == 0x37A9C4u) {
        ctx->pc = 0x37A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9C0u;
        // 0x37a9c4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A9C8u;
        goto label_37a9c8;
    }
    ctx->pc = 0x37A9C0u;
    {
        const bool branch_taken_0x37a9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9C0u;
        // 0x37a9c4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a9c0) {
            ctx->pc = 0x37A9E4u;
            goto label_37a9e4;
        }
    }
    ctx->pc = 0x37A9C8u;
label_37a9c8:
    // 0x37a9c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a9cc:
    // 0x37a9cc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x37a9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_37a9d0:
    // 0x37a9d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a9d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a9d4:
    // 0x37a9d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a9d8:
    // 0x37a9d8: 0x60f809  jalr        $v1
label_37a9dc:
    if (ctx->pc == 0x37A9DCu) {
        ctx->pc = 0x37A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9D8u;
        // 0x37a9dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A9E0u;
        goto label_37a9e0;
    }
    ctx->pc = 0x37A9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A9E0u);
        ctx->pc = 0x37A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9D8u;
        // 0x37a9dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A9D8u, 0x37A9E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A9E0u;
label_37a9e0:
    // 0x37a9e0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x37a9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_37a9e4:
    // 0x37a9e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37a9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37a9e8:
    // 0x37a9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37a9ec:
    // 0x37a9ec: 0x3e00008  jr          $ra
label_37a9f0:
    if (ctx->pc == 0x37A9F0u) {
        ctx->pc = 0x37A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9ECu;
        // 0x37a9f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A9F4u;
        goto label_fallthrough_0x37a9ec;
    }
    ctx->pc = 0x37A9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A9ECu;
        // 0x37a9f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37a9ec:
    ctx->pc = 0x37A9F4u;
}
