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

// Function: sub_00249650
// Address: 0x249650 - 0x249698
void sub_00249650_0x249650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249650_0x249650");
#endif

    switch (ctx->pc) {
        case 0x249674u: goto label_249674;
        default: break;
    }

    ctx->pc = 0x249650u;

    // 0x249650: 0x9782e49a  lhu         $v0, -0x1B66($gp)
    ctx->pc = 0x249650u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960282)));
    // 0x249654: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x249654u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x249658: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x249658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24965c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x24965cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x249660: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x249660u;
    {
        const bool branch_taken_0x249660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x249664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249660u;
        // 0x249664: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249660) {
            ctx->pc = 0x24967Cu;
            goto label_24967c;
        }
    }
    ctx->pc = 0x249668u;
    // 0x249668: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x249668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24966c: 0xc09285a  jal         func_24A168
    ctx->pc = 0x24966Cu;
    SET_GPR_U32(ctx, 31, 0x249674u);
    ctx->pc = 0x249670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24966Cu;
    // 0x249670: 0xa783e49c  sh          $v1, -0x1B64($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960284), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A168u, 0x24966Cu, 0x249674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249674u;
label_249674:
    // 0x249674: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x249674u;
    {
        const bool branch_taken_0x249674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249674u;
        // 0x249678: 0xaf82e4a0  sw          $v0, -0x1B60($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960288), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249674) {
            ctx->pc = 0x249684u;
            goto label_249684;
        }
    }
    ctx->pc = 0x24967Cu;
label_24967c:
    // 0x24967c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x249680: 0xaf82e4a0  sw          $v0, -0x1B60($gp)
    ctx->pc = 0x249680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960288), GPR_U32(ctx, 2));
label_249684:
    // 0x249684: 0x8f82e4a0  lw          $v0, -0x1B60($gp)
    ctx->pc = 0x249684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960288)));
    // 0x249688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24968c: 0x3e00008  jr          $ra
    ctx->pc = 0x24968Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24968Cu;
        // 0x249690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24968Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249694u;
    // 0x249694: 0x0  nop
    ctx->pc = 0x249694u;
    // NOP
}
