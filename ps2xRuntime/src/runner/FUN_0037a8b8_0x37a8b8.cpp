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

// Function: FUN_0037a8b8
// Address: 0x37a8b8 - 0x37a924
void FUN_0037a8b8_0x37a8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a8b8_0x37a8b8");
#endif

    switch (ctx->pc) {
        case 0x37a8b8u: goto label_37a8b8;
        case 0x37a8bcu: goto label_37a8bc;
        case 0x37a8c0u: goto label_37a8c0;
        case 0x37a8c4u: goto label_37a8c4;
        case 0x37a8c8u: goto label_37a8c8;
        case 0x37a8ccu: goto label_37a8cc;
        case 0x37a8d0u: goto label_37a8d0;
        case 0x37a8d4u: goto label_37a8d4;
        case 0x37a8d8u: goto label_37a8d8;
        case 0x37a8dcu: goto label_37a8dc;
        case 0x37a8e0u: goto label_37a8e0;
        case 0x37a8e4u: goto label_37a8e4;
        case 0x37a8e8u: goto label_37a8e8;
        case 0x37a8ecu: goto label_37a8ec;
        case 0x37a8f0u: goto label_37a8f0;
        case 0x37a8f4u: goto label_37a8f4;
        case 0x37a8f8u: goto label_37a8f8;
        case 0x37a8fcu: goto label_37a8fc;
        case 0x37a900u: goto label_37a900;
        case 0x37a904u: goto label_37a904;
        case 0x37a908u: goto label_37a908;
        case 0x37a90cu: goto label_37a90c;
        case 0x37a910u: goto label_37a910;
        case 0x37a914u: goto label_37a914;
        case 0x37a918u: goto label_37a918;
        case 0x37a91cu: goto label_37a91c;
        case 0x37a920u: goto label_37a920;
        default: break;
    }

    ctx->pc = 0x37a8b8u;

label_37a8b8:
    // 0x37a8b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37a8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37a8bc:
    // 0x37a8bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37a8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37a8c0:
    // 0x37a8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37a8c4:
    // 0x37a8c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37a8c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37a8c8:
    // 0x37a8c8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a8cc:
    // 0x37a8cc: 0x50c00012  beql        $a2, $zero, . + 4 + (0x12 << 2)
label_37a8d0:
    if (ctx->pc == 0x37A8D0u) {
        ctx->pc = 0x37A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A8CCu;
        // 0x37a8d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A8D4u;
        goto label_37a8d4;
    }
    ctx->pc = 0x37A8CCu;
    {
        const bool branch_taken_0x37a8cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x37a8cc) {
            ctx->pc = 0x37A8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37A8CCu;
            // 0x37a8d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37A918u;
            goto label_37a918;
        }
    }
    ctx->pc = 0x37A8D4u;
label_37a8d4:
    // 0x37a8d4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_37a8d8:
    if (ctx->pc == 0x37A8D8u) {
        ctx->pc = 0x37A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A8D4u;
        // 0x37a8d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A8DCu;
        goto label_37a8dc;
    }
    ctx->pc = 0x37A8D4u;
    {
        const bool branch_taken_0x37a8d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A8D4u;
        // 0x37a8d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a8d4) {
            ctx->pc = 0x37A8F8u;
            goto label_37a8f8;
        }
    }
    ctx->pc = 0x37A8DCu;
label_37a8dc:
    // 0x37a8dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a8e0:
    // 0x37a8e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a8e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a8e4:
    // 0x37a8e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a8e8:
    // 0x37a8e8: 0x60f809  jalr        $v1
label_37a8ec:
    if (ctx->pc == 0x37A8ECu) {
        ctx->pc = 0x37A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A8E8u;
        // 0x37a8ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A8F0u;
        goto label_37a8f0;
    }
    ctx->pc = 0x37A8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A8F0u);
        ctx->pc = 0x37A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A8E8u;
        // 0x37a8ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A8E8u, 0x37A8F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A8F0u;
label_37a8f0:
    // 0x37a8f0: 0x10000008  b           . + 4 + (0x8 << 2)
label_37a8f4:
    if (ctx->pc == 0x37A8F4u) {
        ctx->pc = 0x37A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A8F0u;
        // 0x37a8f4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A8F8u;
        goto label_37a8f8;
    }
    ctx->pc = 0x37A8F0u;
    {
        const bool branch_taken_0x37a8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A8F0u;
        // 0x37a8f4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a8f0) {
            ctx->pc = 0x37A914u;
            goto label_37a914;
        }
    }
    ctx->pc = 0x37A8F8u;
label_37a8f8:
    // 0x37a8f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a8fc:
    // 0x37a8fc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x37a8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_37a900:
    // 0x37a900: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a904:
    // 0x37a904: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a908:
    // 0x37a908: 0x60f809  jalr        $v1
label_37a90c:
    if (ctx->pc == 0x37A90Cu) {
        ctx->pc = 0x37A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A908u;
        // 0x37a90c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A910u;
        goto label_37a910;
    }
    ctx->pc = 0x37A908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A910u);
        ctx->pc = 0x37A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A908u;
        // 0x37a90c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A908u, 0x37A910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A910u;
label_37a910:
    // 0x37a910: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x37a910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_37a914:
    // 0x37a914: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37a914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37a918:
    // 0x37a918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37a91c:
    // 0x37a91c: 0x3e00008  jr          $ra
label_37a920:
    if (ctx->pc == 0x37A920u) {
        ctx->pc = 0x37A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A91Cu;
        // 0x37a920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A924u;
        goto label_fallthrough_0x37a91c;
    }
    ctx->pc = 0x37A91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A91Cu;
        // 0x37a920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37a91c:
    ctx->pc = 0x37A924u;
}
