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

// Function: sub_00244208
// Address: 0x244208 - 0x244268
void sub_00244208_0x244208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244208_0x244208");
#endif

    switch (ctx->pc) {
        case 0x244230u: goto label_244230;
        default: break;
    }

    ctx->pc = 0x244208u;

    // 0x244208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24420c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24420cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x244210: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x244210u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x244214: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244218: 0x8e024be0  lw          $v0, 0x4BE0($s0)
    ctx->pc = 0x244218u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884BE0u));
    // 0x24421c: 0x26114be0  addiu       $s1, $s0, 0x4BE0
    ctx->pc = 0x24421cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19424));
    // 0x244220: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x244220u;
    {
        const bool branch_taken_0x244220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244220u;
        // 0x244224: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244220) {
            ctx->pc = 0x24424Cu;
            goto label_24424c;
        }
    }
    ctx->pc = 0x244228u;
    // 0x244228: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x244228u;
    SET_GPR_U32(ctx, 31, 0x244230u);
    ctx->pc = 0x24422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244228u;
    // 0x24422c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x244228u, 0x244230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244230u;
label_244230:
    // 0x244230: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x244230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x244234: 0xae004be0  sw          $zero, 0x4BE0($s0)
    ctx->pc = 0x244234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19424), GPR_U32(ctx, 0));
    // 0x244238: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x244238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x24423c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24423cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x244240: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x244240u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x244244: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x244244u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x244248: 0xa780e1e6  sh          $zero, -0x1E1A($gp)
    ctx->pc = 0x244248u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959590), (uint16_t)GPR_U32(ctx, 0));
label_24424c:
    // 0x24424c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24424cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244250: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244258: 0xa380e1ec  sb          $zero, -0x1E14($gp)
    ctx->pc = 0x244258u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959596), (uint8_t)GPR_U32(ctx, 0));
    // 0x24425c: 0x3e00008  jr          $ra
    ctx->pc = 0x24425Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24425Cu;
        // 0x244260: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24425Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244264u;
    // 0x244264: 0x0  nop
    ctx->pc = 0x244264u;
    // NOP
}
