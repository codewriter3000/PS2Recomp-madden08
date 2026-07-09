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

// Function: sub_007F75E0
// Address: 0x7f75e0 - 0x7f7658
void sub_007F75E0_0x7f75e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F75E0_0x7f75e0");
#endif

    switch (ctx->pc) {
        case 0x7f7634u: goto label_7f7634;
        default: break;
    }

    ctx->pc = 0x7f75e0u;

    // 0x7f75e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f75e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f75e4: 0x8f872034  lw          $a3, 0x2034($gp)
    ctx->pc = 0x7f75e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8244)));
    // 0x7f75e8: 0x8f82202c  lw          $v0, 0x202C($gp)
    ctx->pc = 0x7f75e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8236)));
    // 0x7f75ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f75ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f75f0: 0x30e30004  andi        $v1, $a3, 0x4
    ctx->pc = 0x7f75f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)4);
    // 0x7f75f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f75f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f75f8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f75f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f75fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F75FCu;
    {
        const bool branch_taken_0x7f75fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F75FCu;
        // 0x7f7600: 0x42200b  movn        $a0, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f75fc) {
            ctx->pc = 0x7F7618u;
            goto label_7f7618;
        }
    }
    ctx->pc = 0x7F7604u;
    // 0x7f7604: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f7604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f7608: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x7f7608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x7f760c: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x7f760cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x7f7610: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7F7610u;
    {
        const bool branch_taken_0x7f7610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7610u;
        // 0x7f7614: 0x34470002  ori         $a3, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7610) {
            ctx->pc = 0x7F7628u;
            goto label_7f7628;
        }
    }
    ctx->pc = 0x7F7618u;
label_7f7618:
    // 0x7f7618: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f7618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f761c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7f761cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x7f7620: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x7f7620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x7f7624: 0x34470004  ori         $a3, $v0, 0x4
    ctx->pc = 0x7f7624u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_7f7628:
    // 0x7f7628: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7f7628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f762c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7F762Cu;
    SET_GPR_U32(ctx, 31, 0x7F7634u);
    ctx->pc = 0x7F7630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F762Cu;
    // 0x7f7630: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7F762Cu, 0x7F7634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7634u;
label_7f7634:
    // 0x7f7634: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f7634u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f763c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7f763cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7f7640: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7f7640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f7644: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f7644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7648: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7f7648u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x7f764c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F764Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F764Cu;
        // 0x7f7650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F764Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7654u;
    // 0x7f7654: 0x0  nop
    ctx->pc = 0x7f7654u;
    // NOP
}
