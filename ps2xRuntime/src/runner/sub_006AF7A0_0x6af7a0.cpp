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

// Function: sub_006AF7A0
// Address: 0x6af7a0 - 0x6af838
void sub_006AF7A0_0x6af7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AF7A0_0x6af7a0");
#endif

    switch (ctx->pc) {
        case 0x6af7b8u: goto label_6af7b8;
        case 0x6af7f0u: goto label_6af7f0;
        case 0x6af810u: goto label_6af810;
        default: break;
    }

    ctx->pc = 0x6af7a0u;

    // 0x6af7a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6af7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6af7a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6af7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6af7a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6af7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6af7ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6af7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6af7b0: 0xc1ababa  jal         func_6AEAE8
    ctx->pc = 0x6AF7B0u;
    SET_GPR_U32(ctx, 31, 0x6AF7B8u);
    ctx->pc = 0x6AF7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF7B0u;
    // 0x6af7b4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AEAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEAE8u, 0x6AF7B0u, 0x6AF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF7B8u;
label_6af7b8:
    // 0x6af7b8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6af7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6af7bc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af7c0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6af7c0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6af7c4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AF7C4u;
    {
        const bool branch_taken_0x6af7c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6af7c4) {
            ctx->pc = 0x6AF7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AF7C4u;
            // 0x6af7c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AF7CCu;
            goto label_6af7cc;
        }
    }
    ctx->pc = 0x6AF7CCu;
label_6af7cc:
    // 0x6af7cc: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af7d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6af7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af7d4: 0x24a53d10  addiu       $a1, $a1, 0x3D10
    ctx->pc = 0x6af7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15632));
    // 0x6af7d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af7dc: 0x8c4700c0  lw          $a3, 0xC0($v0)
    ctx->pc = 0x6af7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x6af7e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6af7e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af7e4: 0x8012  mflo        $s0
    ctx->pc = 0x6af7e4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x6af7e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF7E8u;
    SET_GPR_U32(ctx, 31, 0x6AF7F0u);
    ctx->pc = 0x6AF7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF7E8u;
    // 0x6af7ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF7E8u, 0x6AF7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF7F0u;
label_6af7f0:
    // 0x6af7f0: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6af7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af7f4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af7f8: 0x24a53d58  addiu       $a1, $a1, 0x3D58
    ctx->pc = 0x6af7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15704));
    // 0x6af7fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af800: 0x8c6700c0  lw          $a3, 0xC0($v1)
    ctx->pc = 0x6af800u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x6af804: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6af804u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6af808: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF808u;
    SET_GPR_U32(ctx, 31, 0x6AF810u);
    ctx->pc = 0x6AF80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF808u;
    // 0x6af80c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF808u, 0x6AF810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF810u;
label_6af810:
    // 0x6af810: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6af810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6af814: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6af814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6af818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af81c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x6af81cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6af820: 0x2031023  subu        $v0, $s0, $v1
    ctx->pc = 0x6af820u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6af824: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x6af824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x6af828: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6af828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af82c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF82Cu;
        // 0x6af830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF834u;
    // 0x6af834: 0x0  nop
    ctx->pc = 0x6af834u;
    // NOP
}
