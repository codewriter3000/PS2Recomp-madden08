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

// Function: sub_007C4120
// Address: 0x7c4120 - 0x7c4190
void sub_007C4120_0x7c4120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4120_0x7c4120");
#endif

    switch (ctx->pc) {
        case 0x7c4158u: goto label_7c4158;
        default: break;
    }

    ctx->pc = 0x7c4120u;

    // 0x7c4120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c4120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c4124: 0x8f851c6c  lw          $a1, 0x1C6C($gp)
    ctx->pc = 0x7c4124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7276)));
    // 0x7c4128: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C4128u;
    {
        const bool branch_taken_0x7c4128 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4128u;
        // 0x7c412c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4128) {
            ctx->pc = 0x7C4150u;
            goto label_7c4150;
        }
    }
    ctx->pc = 0x7C4130u;
    // 0x7c4130: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7c4130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7c4134: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7c4134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7c4138: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x7c4138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x7c413c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c413cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c4140: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x7c4140u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7c4144: 0xf8450010  sqc2        $vf5, 0x10($v0)
    ctx->pc = 0x7c4144u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7c4148: 0xf8460020  sqc2        $vf6, 0x20($v0)
    ctx->pc = 0x7c4148u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7c414c: 0xf8470030  sqc2        $vf7, 0x30($v0)
    ctx->pc = 0x7c414cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), _mm_castps_si128(ctx->vu0_vf[7]));
label_7c4150:
    // 0x7c4150: 0xc1f0f7c  jal         func_7C3DF0
    ctx->pc = 0x7C4150u;
    SET_GPR_U32(ctx, 31, 0x7C4158u);
    ctx->pc = 0x7C3DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3DF0u, 0x7C4150u, 0x7C4158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4158u;
label_7c4158:
    // 0x7c4158: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c4158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c415c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7c415cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7c4160: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x7c4160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7c4164: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x7c4164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x7c4168: 0xaf851c6c  sw          $a1, 0x1C6C($gp)
    ctx->pc = 0x7c4168u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7276), GPR_U32(ctx, 5));
    // 0x7c416c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7c416cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c4170: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x7c4170u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c4174: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x7c4174u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7c4178: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x7c4178u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x7c417c: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x7c417cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x7c4180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c4180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c4184: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4184u;
        // 0x7c4188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C418Cu;
    // 0x7c418c: 0x0  nop
    ctx->pc = 0x7c418cu;
    // NOP
}
