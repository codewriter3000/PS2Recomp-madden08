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

// Function: FUN_0037a660
// Address: 0x37a660 - 0x37a6c8
void FUN_0037a660_0x37a660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a660_0x37a660");
#endif

    switch (ctx->pc) {
        case 0x37a660u: goto label_37a660;
        case 0x37a664u: goto label_37a664;
        case 0x37a668u: goto label_37a668;
        case 0x37a66cu: goto label_37a66c;
        case 0x37a670u: goto label_37a670;
        case 0x37a674u: goto label_37a674;
        case 0x37a678u: goto label_37a678;
        case 0x37a67cu: goto label_37a67c;
        case 0x37a680u: goto label_37a680;
        case 0x37a684u: goto label_37a684;
        case 0x37a688u: goto label_37a688;
        case 0x37a68cu: goto label_37a68c;
        case 0x37a690u: goto label_37a690;
        case 0x37a694u: goto label_37a694;
        case 0x37a698u: goto label_37a698;
        case 0x37a69cu: goto label_37a69c;
        case 0x37a6a0u: goto label_37a6a0;
        case 0x37a6a4u: goto label_37a6a4;
        case 0x37a6a8u: goto label_37a6a8;
        case 0x37a6acu: goto label_37a6ac;
        case 0x37a6b0u: goto label_37a6b0;
        case 0x37a6b4u: goto label_37a6b4;
        case 0x37a6b8u: goto label_37a6b8;
        case 0x37a6bcu: goto label_37a6bc;
        case 0x37a6c0u: goto label_37a6c0;
        case 0x37a6c4u: goto label_37a6c4;
        default: break;
    }

    ctx->pc = 0x37a660u;

label_37a660:
    // 0x37a660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37a660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37a664:
    // 0x37a664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37a668:
    // 0x37a668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37a66c:
    // 0x37a66c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_37a670:
    if (ctx->pc == 0x37A670u) {
        ctx->pc = 0x37A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A66Cu;
        // 0x37a670: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A674u;
        goto label_37a674;
    }
    ctx->pc = 0x37A66Cu;
    {
        const bool branch_taken_0x37a66c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A66Cu;
        // 0x37a670: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a66c) {
            ctx->pc = 0x37A698u;
            goto label_37a698;
        }
    }
    ctx->pc = 0x37A674u;
label_37a674:
    // 0x37a674: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a678:
    // 0x37a678: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37a678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_37a67c:
    // 0x37a67c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a680:
    // 0x37a680: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a684:
    // 0x37a684: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a688:
    // 0x37a688: 0x60f809  jalr        $v1
label_37a68c:
    if (ctx->pc == 0x37A68Cu) {
        ctx->pc = 0x37A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A688u;
        // 0x37a68c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A690u;
        goto label_37a690;
    }
    ctx->pc = 0x37A688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A690u);
        ctx->pc = 0x37A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A688u;
        // 0x37a68c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A688u, 0x37A690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A690u;
label_37a690:
    // 0x37a690: 0x10000009  b           . + 4 + (0x9 << 2)
label_37a694:
    if (ctx->pc == 0x37A694u) {
        ctx->pc = 0x37A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A690u;
        // 0x37a694: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A698u;
        goto label_37a698;
    }
    ctx->pc = 0x37A690u;
    {
        const bool branch_taken_0x37a690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A690u;
        // 0x37a694: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a690) {
            ctx->pc = 0x37A6B8u;
            goto label_37a6b8;
        }
    }
    ctx->pc = 0x37A698u;
label_37a698:
    // 0x37a698: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x37a698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_37a69c:
    // 0x37a69c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x37a69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_37a6a0:
    // 0x37a6a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37a6a4:
    // 0x37a6a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37a6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37a6a8:
    // 0x37a6a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37a6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37a6ac:
    // 0x37a6ac: 0x60f809  jalr        $v1
label_37a6b0:
    if (ctx->pc == 0x37A6B0u) {
        ctx->pc = 0x37A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A6ACu;
        // 0x37a6b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A6B4u;
        goto label_37a6b4;
    }
    ctx->pc = 0x37A6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37A6B4u);
        ctx->pc = 0x37A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A6ACu;
        // 0x37a6b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A6ACu, 0x37A6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37A6B4u;
label_37a6b4:
    // 0x37a6b4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x37a6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_37a6b8:
    // 0x37a6b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37a6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37a6bc:
    // 0x37a6bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37a6c0:
    // 0x37a6c0: 0x3e00008  jr          $ra
label_37a6c4:
    if (ctx->pc == 0x37A6C4u) {
        ctx->pc = 0x37A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A6C0u;
        // 0x37a6c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37A6C8u;
        goto label_fallthrough_0x37a6c0;
    }
    ctx->pc = 0x37A6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A6C0u;
        // 0x37a6c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37a6c0:
    ctx->pc = 0x37A6C8u;
}
