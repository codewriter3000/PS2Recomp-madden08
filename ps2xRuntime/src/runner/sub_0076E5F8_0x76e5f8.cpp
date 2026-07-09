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

// Function: sub_0076E5F8
// Address: 0x76e5f8 - 0x76e678
void sub_0076E5F8_0x76e5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076E5F8_0x76e5f8");
#endif

    switch (ctx->pc) {
        case 0x76e618u: goto label_76e618;
        default: break;
    }

    ctx->pc = 0x76e5f8u;

    // 0x76e5f8: 0x8f87d298  lw          $a3, -0x2D68($gp)
    ctx->pc = 0x76e5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
    // 0x76e5fc: 0x10e0001b  beqz        $a3, . + 4 + (0x1B << 2)
    ctx->pc = 0x76E5FCu;
    {
        const bool branch_taken_0x76e5fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E5FCu;
        // 0x76e600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e5fc) {
            ctx->pc = 0x76E66Cu;
            goto label_76e66c;
        }
    }
    ctx->pc = 0x76E604u;
    // 0x76e604: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76e604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76e608: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x76e608u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76e60c: 0x2446d5c8  addiu       $a2, $v0, -0x2A38
    ctx->pc = 0x76e60cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956488));
    // 0x76e610: 0x2409203f  addiu       $t1, $zero, 0x203F
    ctx->pc = 0x76e610u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8255));
    // 0x76e614: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x76e614u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_76e618:
    // 0x76e618: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x76e618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x76e61c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x76e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x76e620: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x76e620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x76e624: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x76E624u;
    {
        const bool branch_taken_0x76e624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E624u;
        // 0x76e628: 0x24640eb0  addiu       $a0, $v1, 0xEB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e624) {
            ctx->pc = 0x76E638u;
            goto label_76e638;
        }
    }
    ctx->pc = 0x76E62Cu;
    // 0x76e62c: 0xac600eb0  sw          $zero, 0xEB0($v1)
    ctx->pc = 0x76e62cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3760), GPR_U32(ctx, 0));
    // 0x76e630: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x76E630u;
    {
        const bool branch_taken_0x76e630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E630u;
        // 0x76e634: 0xa08a0028  sb          $t2, 0x28($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e630) {
            ctx->pc = 0x76E63Cu;
            goto label_76e63c;
        }
    }
    ctx->pc = 0x76E638u;
label_76e638:
    // 0x76e638: 0xa0800028  sb          $zero, 0x28($a0)
    ctx->pc = 0x76e638u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 0));
label_76e63c:
    // 0x76e63c: 0x9382d279  lbu         $v0, -0x2D87($gp)
    ctx->pc = 0x76e63cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955641)));
    // 0x76e640: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x76E640u;
    {
        const bool branch_taken_0x76e640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76e640) {
            ctx->pc = 0x76E644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E640u;
            // 0x76e644: 0xac880014  sw          $t0, 0x14($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E65Cu;
            goto label_76e65c;
        }
    }
    ctx->pc = 0x76E648u;
    // 0x76e648: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x76e648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x76e64c: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x76e64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x76e650: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x76E650u;
    {
        const bool branch_taken_0x76e650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e650) {
            ctx->pc = 0x76E654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E650u;
            // 0x76e654: 0xac880014  sw          $t0, 0x14($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E65Cu;
            goto label_76e65c;
        }
    }
    ctx->pc = 0x76E658u;
    // 0x76e658: 0xac890014  sw          $t1, 0x14($a0)
    ctx->pc = 0x76e658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 9));
label_76e65c:
    // 0x76e65c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x76e65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x76e660: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x76e660u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x76e664: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x76E664u;
    {
        const bool branch_taken_0x76e664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E664u;
        // 0x76e668: 0x24c60034  addiu       $a2, $a2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e664) {
            ctx->pc = 0x76E618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76e618;
        }
    }
    ctx->pc = 0x76E66Cu;
label_76e66c:
    // 0x76e66c: 0x3e00008  jr          $ra
    ctx->pc = 0x76E66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76E66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76E674u;
    // 0x76e674: 0x0  nop
    ctx->pc = 0x76e674u;
    // NOP
}
