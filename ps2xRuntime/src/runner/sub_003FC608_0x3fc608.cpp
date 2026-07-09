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

// Function: sub_003FC608
// Address: 0x3fc608 - 0x3fc670
void sub_003FC608_0x3fc608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC608_0x3fc608");
#endif

    switch (ctx->pc) {
        case 0x3fc640u: goto label_3fc640;
        default: break;
    }

    ctx->pc = 0x3fc608u;

    // 0x3fc608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fc608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fc60c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fc60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fc610: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fc610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fc614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc618: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x3fc618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3fc61c: 0x8e034e64  lw          $v1, 0x4E64($s0)
    ctx->pc = 0x3fc61cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20068)));
    // 0x3fc620: 0x8e024e68  lw          $v0, 0x4E68($s0)
    ctx->pc = 0x3fc620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20072)));
    // 0x3fc624: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3fc624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3fc628: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3fc628u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3fc62c: 0x46382a  slt         $a3, $v0, $a2
    ctx->pc = 0x3fc62cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3fc630: 0xc7100a  movz        $v0, $a2, $a3
    ctx->pc = 0x3fc630u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x3fc634: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3fc634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc638: 0xc0fe402  jal         func_3F9008
    ctx->pc = 0x3FC638u;
    SET_GPR_U32(ctx, 31, 0x3FC640u);
    ctx->pc = 0x3FC63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC638u;
    // 0x3fc63c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9008u, 0x3FC638u, 0x3FC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC640u;
label_3fc640:
    // 0x3fc640: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3fc640u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc644: 0x58600005  blezl       $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FC644u;
    {
        const bool branch_taken_0x3fc644 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x3fc644) {
            ctx->pc = 0x3FC648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FC644u;
            // 0x3fc648: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FC65Cu;
            goto label_3fc65c;
        }
    }
    ctx->pc = 0x3FC64Cu;
    // 0x3fc64c: 0x8e024e64  lw          $v0, 0x4E64($s0)
    ctx->pc = 0x3fc64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20068)));
    // 0x3fc650: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3fc650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3fc654: 0xae024e64  sw          $v0, 0x4E64($s0)
    ctx->pc = 0x3fc654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20068), GPR_U32(ctx, 2));
    // 0x3fc658: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fc658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fc65c:
    // 0x3fc65c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3fc65cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fc660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fc664: 0x3e00008  jr          $ra
    ctx->pc = 0x3FC664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FC668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FC664u;
        // 0x3fc668: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FC664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FC66Cu;
    // 0x3fc66c: 0x0  nop
    ctx->pc = 0x3fc66cu;
    // NOP
}
