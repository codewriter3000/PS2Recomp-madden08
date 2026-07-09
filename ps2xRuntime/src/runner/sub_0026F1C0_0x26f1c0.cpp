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

// Function: sub_0026F1C0
// Address: 0x26f1c0 - 0x26f238
void sub_0026F1C0_0x26f1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F1C0_0x26f1c0");
#endif

    switch (ctx->pc) {
        case 0x26f1f0u: goto label_26f1f0;
        case 0x26f1f8u: goto label_26f1f8;
        case 0x26f204u: goto label_26f204;
        default: break;
    }

    ctx->pc = 0x26f1c0u;

    // 0x26f1c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26f1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26f1c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x26f1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x26f1c8: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x26f1c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x26f1cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26f1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26f1d0: 0x8e425548  lw          $v0, 0x5548($s2)
    ctx->pc = 0x26f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885548u));
    // 0x26f1d4: 0x26515548  addiu       $s1, $s2, 0x5548
    ctx->pc = 0x26f1d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 21832));
    // 0x26f1d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x26f1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x26f1dc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x26F1DCu;
    {
        const bool branch_taken_0x26f1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F1DCu;
        // 0x26f1e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f1dc) {
            ctx->pc = 0x26F21Cu;
            goto label_26f21c;
        }
    }
    ctx->pc = 0x26F1E4u;
    // 0x26f1e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26f1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f1e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26F1E8u;
    SET_GPR_U32(ctx, 31, 0x26F1F0u);
    ctx->pc = 0x26F1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F1E8u;
    // 0x26f1ec: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26F1E8u, 0x26F1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F1F0u;
label_26f1f0:
    // 0x26f1f0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26F1F0u;
    SET_GPR_U32(ctx, 31, 0x26F1F8u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26F1F0u, 0x26F1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F1F8u;
label_26f1f8:
    // 0x26f1f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26f1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f1fc: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x26F1FCu;
    SET_GPR_U32(ctx, 31, 0x26F204u);
    ctx->pc = 0x26F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F1FCu;
    // 0x26f200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x26F1FCu, 0x26F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F204u;
label_26f204:
    // 0x26f204: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x26f204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x26f208: 0xae405548  sw          $zero, 0x5548($s2)
    ctx->pc = 0x26f208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 21832), GPR_U32(ctx, 0));
    // 0x26f20c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x26f20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x26f210: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26f210u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26f214: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x26f214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x26f218: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x26f218u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_26f21c:
    // 0x26f21c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x26f21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26f220: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26f220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26f224: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x26f224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f22c: 0x3e00008  jr          $ra
    ctx->pc = 0x26F22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F22Cu;
        // 0x26f230: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F234u;
    // 0x26f234: 0x0  nop
    ctx->pc = 0x26f234u;
    // NOP
}
