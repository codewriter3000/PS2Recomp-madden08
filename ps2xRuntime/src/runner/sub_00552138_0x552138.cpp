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

// Function: sub_00552138
// Address: 0x552138 - 0x5521a8
void sub_00552138_0x552138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00552138_0x552138");
#endif

    switch (ctx->pc) {
        case 0x552160u: goto label_552160;
        case 0x552170u: goto label_552170;
        case 0x55218cu: goto label_55218c;
        default: break;
    }

    ctx->pc = 0x552138u;

    // 0x552138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x552138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55213c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x55213cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x552140: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x552140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x552144: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x552144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x552148: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x552148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55214c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55214cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x552150: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x552150u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x552154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x552158: 0x2452c448  addiu       $s2, $v0, -0x3BB8
    ctx->pc = 0x552158u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952008));
    // 0x55215c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x55215cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_552160:
    // 0x552160: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x552160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552164: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x552164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x552168: 0xc163aaa  jal         func_58EAA8
    ctx->pc = 0x552168u;
    SET_GPR_U32(ctx, 31, 0x552170u);
    ctx->pc = 0x55216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552168u;
    // 0x55216c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58EAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EAA8u, 0x552168u, 0x552170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552170u;
label_552170:
    // 0x552170: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x552170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x552174: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x552174u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x552178: 0x2e030008  sltiu       $v1, $s0, 0x8
    ctx->pc = 0x552178u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x55217c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x55217Cu;
    {
        const bool branch_taken_0x55217c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x552180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55217Cu;
        // 0x552180: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55217c) {
            ctx->pc = 0x552160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_552160;
        }
    }
    ctx->pc = 0x552184u;
    // 0x552184: 0xc163a90  jal         func_58EA40
    ctx->pc = 0x552184u;
    SET_GPR_U32(ctx, 31, 0x55218Cu);
    ctx->pc = 0x58EA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58EA40u, 0x552184u, 0x55218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55218Cu;
label_55218c:
    // 0x55218c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55218cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x552190: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x552190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x552194: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x552194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x552198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x552198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55219c: 0x3e00008  jr          $ra
    ctx->pc = 0x55219Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5521A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55219Cu;
        // 0x5521a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55219Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5521A4u;
    // 0x5521a4: 0x0  nop
    ctx->pc = 0x5521a4u;
    // NOP
}
