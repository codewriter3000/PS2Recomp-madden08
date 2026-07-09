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

// Function: sub_0045F468
// Address: 0x45f468 - 0x45f4c0
void sub_0045F468_0x45f468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045F468_0x45f468");
#endif

    switch (ctx->pc) {
        case 0x45f494u: goto label_45f494;
        case 0x45f4a8u: goto label_45f4a8;
        default: break;
    }

    ctx->pc = 0x45f468u;

    // 0x45f468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45f468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45f46c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45f46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45f470: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45f470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45f474: 0x24426020  addiu       $v0, $v0, 0x6020
    ctx->pc = 0x45f474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24608));
    // 0x45f478: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45f478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45f47c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45f47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f480: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45f484: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45f484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f488: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45f488u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x45f48c: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x45F48Cu;
    SET_GPR_U32(ctx, 31, 0x45F494u);
    ctx->pc = 0x45F490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F48Cu;
    // 0x45f490: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45F48Cu, 0x45F494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F494u;
label_45f494:
    // 0x45f494: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45f494u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x45f498: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45F498u;
    {
        const bool branch_taken_0x45f498 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F498u;
        // 0x45f49c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f498) {
            ctx->pc = 0x45F4ACu;
            goto label_45f4ac;
        }
    }
    ctx->pc = 0x45F4A0u;
    // 0x45f4a0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45F4A0u;
    SET_GPR_U32(ctx, 31, 0x45F4A8u);
    ctx->pc = 0x45F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F4A0u;
    // 0x45f4a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45F4A0u, 0x45F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F4A8u;
label_45f4a8:
    // 0x45f4a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45f4a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f4ac:
    // 0x45f4ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45f4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45f4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45f4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x45F4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F4B4u;
        // 0x45f4b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F4BCu;
    // 0x45f4bc: 0x0  nop
    ctx->pc = 0x45f4bcu;
    // NOP
}
