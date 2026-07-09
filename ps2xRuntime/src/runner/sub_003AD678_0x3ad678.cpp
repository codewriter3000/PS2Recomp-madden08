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

// Function: sub_003AD678
// Address: 0x3ad678 - 0x3ad6b0
void sub_003AD678_0x3ad678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AD678_0x3ad678");
#endif

    switch (ctx->pc) {
        case 0x3ad678u: goto label_3ad678;
        case 0x3ad67cu: goto label_3ad67c;
        case 0x3ad680u: goto label_3ad680;
        case 0x3ad684u: goto label_3ad684;
        case 0x3ad688u: goto label_3ad688;
        case 0x3ad68cu: goto label_3ad68c;
        case 0x3ad690u: goto label_3ad690;
        case 0x3ad694u: goto label_3ad694;
        case 0x3ad698u: goto label_3ad698;
        case 0x3ad69cu: goto label_3ad69c;
        case 0x3ad6a0u: goto label_3ad6a0;
        case 0x3ad6a4u: goto label_3ad6a4;
        case 0x3ad6a8u: goto label_3ad6a8;
        case 0x3ad6acu: goto label_3ad6ac;
        default: break;
    }

    ctx->pc = 0x3ad678u;

label_3ad678:
    // 0x3ad678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ad67c:
    // 0x3ad67c: 0x8f8642f4  lw          $a2, 0x42F4($gp)
    ctx->pc = 0x3ad67cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17140)));
label_3ad680:
    // 0x3ad680: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3ad684:
    if (ctx->pc == 0x3AD684u) {
        ctx->pc = 0x3AD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD680u;
        // 0x3ad684: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD688u;
        goto label_3ad688;
    }
    ctx->pc = 0x3AD680u;
    {
        const bool branch_taken_0x3ad680 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD680u;
        // 0x3ad684: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad680) {
            ctx->pc = 0x3AD6A0u;
            goto label_3ad6a0;
        }
    }
    ctx->pc = 0x3AD688u;
label_3ad688:
    // 0x3ad688: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ad688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ad68c:
    // 0x3ad68c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3ad68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ad690:
    // 0x3ad690: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ad690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ad694:
    // 0x3ad694: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ad694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ad698:
    // 0x3ad698: 0x60f809  jalr        $v1
label_3ad69c:
    if (ctx->pc == 0x3AD69Cu) {
        ctx->pc = 0x3AD69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD698u;
        // 0x3ad69c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD6A0u;
        goto label_3ad6a0;
    }
    ctx->pc = 0x3AD698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD6A0u);
        ctx->pc = 0x3AD69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD698u;
        // 0x3ad69c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD698u, 0x3AD6A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD6A0u;
label_3ad6a0:
    // 0x3ad6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ad6a4:
    // 0x3ad6a4: 0x3e00008  jr          $ra
label_3ad6a8:
    if (ctx->pc == 0x3AD6A8u) {
        ctx->pc = 0x3AD6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD6A4u;
        // 0x3ad6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD6ACu;
        goto label_3ad6ac;
    }
    ctx->pc = 0x3AD6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD6A4u;
        // 0x3ad6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD6ACu;
label_3ad6ac:
    // 0x3ad6ac: 0x0  nop
    ctx->pc = 0x3ad6acu;
    // NOP
}
