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

// Function: FUN_0037a598
// Address: 0x37a598 - 0x37a600
void FUN_0037a598_0x37a598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a598_0x37a598");
#endif

    switch (ctx->pc) {
        case 0x37a598u: goto label_37a598;
        case 0x37a59cu: goto label_37a59c;
        case 0x37a5a0u: goto label_37a5a0;
        case 0x37a5a4u: goto label_37a5a4;
        case 0x37a5a8u: goto label_37a5a8;
        case 0x37a5acu: goto label_37a5ac;
        case 0x37a5b0u: goto label_37a5b0;
        case 0x37a5b4u: goto label_37a5b4;
        case 0x37a5b8u: goto label_37a5b8;
        case 0x37a5bcu: goto label_37a5bc;
        case 0x37a5c0u: goto label_37a5c0;
        case 0x37a5c4u: goto label_37a5c4;
        case 0x37a5c8u: goto label_37a5c8;
        case 0x37a5ccu: goto label_37a5cc;
        case 0x37a5d0u: goto label_37a5d0;
        case 0x37a5d4u: goto label_37a5d4;
        case 0x37a5d8u: goto label_37a5d8;
        case 0x37a5dcu: goto label_37a5dc;
        case 0x37a5e0u: goto label_37a5e0;
        case 0x37a5e4u: goto label_37a5e4;
        case 0x37a5e8u: goto label_37a5e8;
        case 0x37a5ecu: goto label_37a5ec;
        case 0x37a5f0u: goto label_37a5f0;
        case 0x37a5f4u: goto label_37a5f4;
        case 0x37a5f8u: goto label_37a5f8;
        case 0x37a5fcu: goto label_37a5fc;
        default: break;
    }

    ctx->pc = 0x37a598u;

label_37a598:
    // 0x37a598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37a59c:
    // 0x37a59c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37a5a0:
    // 0x37a5a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37a5a4:
    // 0x37a5a4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_37a5a8:
    if (ctx->pc == 0x37A5A8u) {
        ctx->pc = 0x37A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5A4u;
        // 0x37a5a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A5ACu;
        goto label_37a5ac;
    }
    ctx->pc = 0x37A5A4u;
    {
        const bool branch_taken_0x37a5a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5A4u;
        // 0x37a5a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a5a4) {
            ctx->pc = 0x37A5D0u;
            goto label_37a5d0;
        }
    }
    ctx->pc = 0x37A5ACu;
label_37a5ac:
    // 0x37a5ac: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a5acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a5b0:
    // 0x37a5b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37a5b4:
    // 0x37a5b4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a5b8:
    // 0x37a5b8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a5b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a5bc:
    // 0x37a5bc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a5c0:
    // 0x37a5c0: 0x60f809  jalr        $v1
label_37a5c4:
    if (ctx->pc == 0x37A5C4u) {
        ctx->pc = 0x37A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5C0u;
        // 0x37a5c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A5C8u;
        goto label_37a5c8;
    }
    ctx->pc = 0x37A5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A5C8u);
        ctx->pc = 0x37A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5C0u;
        // 0x37a5c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A5C0u, 0x37A5C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A5C8u;
label_37a5c8:
    // 0x37a5c8: 0x10000009  b           . + 4 + (0x9 << 2)
label_37a5cc:
    if (ctx->pc == 0x37A5CCu) {
        ctx->pc = 0x37A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5C8u;
        // 0x37a5cc: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A5D0u;
        goto label_37a5d0;
    }
    ctx->pc = 0x37A5C8u;
    {
        const bool branch_taken_0x37a5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5C8u;
        // 0x37a5cc: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a5c8) {
            ctx->pc = 0x37A5F0u;
            goto label_37a5f0;
        }
    }
    ctx->pc = 0x37A5D0u;
label_37a5d0:
    // 0x37a5d0: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a5d4:
    // 0x37a5d4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x37a5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_37a5d8:
    // 0x37a5d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a5dc:
    // 0x37a5dc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a5dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a5e0:
    // 0x37a5e0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a5e4:
    // 0x37a5e4: 0x60f809  jalr        $v1
label_37a5e8:
    if (ctx->pc == 0x37A5E8u) {
        ctx->pc = 0x37A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5E4u;
        // 0x37a5e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A5ECu;
        goto label_37a5ec;
    }
    ctx->pc = 0x37A5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A5ECu);
        ctx->pc = 0x37A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5E4u;
        // 0x37a5e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A5E4u, 0x37A5ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A5ECu;
label_37a5ec:
    // 0x37a5ec: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x37a5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_37a5f0:
    // 0x37a5f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37a5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37a5f4:
    // 0x37a5f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37a5f8:
    // 0x37a5f8: 0x3e00008  jr          $ra
label_37a5fc:
    if (ctx->pc == 0x37A5FCu) {
        ctx->pc = 0x37A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5F8u;
        // 0x37a5fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A600u;
        goto label_fallthrough_0x37a5f8;
    }
    ctx->pc = 0x37A5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A5F8u;
        // 0x37a5fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37a5f8:
    ctx->pc = 0x37A600u;
}
