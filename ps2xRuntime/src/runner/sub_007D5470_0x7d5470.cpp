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

// Function: sub_007D5470
// Address: 0x7d5470 - 0x7d54c0
void sub_007D5470_0x7d5470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D5470_0x7d5470");
#endif

    switch (ctx->pc) {
        case 0x7d548cu: goto label_7d548c;
        case 0x7d54a0u: goto label_7d54a0;
        default: break;
    }

    ctx->pc = 0x7d5470u;

    // 0x7d5470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d5470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d5474: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d5474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d5478: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d5478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d547c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d547cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d5480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d5480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d5484: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x7D5484u;
    SET_GPR_U32(ctx, 31, 0x7D548Cu);
    ctx->pc = 0x7D5488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5484u;
    // 0x7d5488: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x7D5484u, 0x7D548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D548Cu;
label_7d548c:
    // 0x7d548c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7d548cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7d5490: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D5490u;
    {
        const bool branch_taken_0x7d5490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5490u;
        // 0x7d5494: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5490) {
            ctx->pc = 0x7D54A4u;
            goto label_7d54a4;
        }
    }
    ctx->pc = 0x7D5498u;
    // 0x7d5498: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D5498u;
    SET_GPR_U32(ctx, 31, 0x7D54A0u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D5498u, 0x7D54A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D54A0u;
label_7d54a0:
    // 0x7d54a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d54a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d54a4:
    // 0x7d54a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d54a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d54a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d54a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d54ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d54acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d54b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d54b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d54b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D54B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D54B4u;
        // 0x7d54b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D54B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D54BCu;
    // 0x7d54bc: 0x0  nop
    ctx->pc = 0x7d54bcu;
    // NOP
}
