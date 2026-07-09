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

// Function: FUN_002d6490
// Address: 0x2d6490 - 0x2d6528
void FUN_002d6490_0x2d6490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d6490_0x2d6490");
#endif

    switch (ctx->pc) {
        case 0x2d64ccu: goto label_2d64cc;
        case 0x2d64e8u: goto label_2d64e8;
        case 0x2d64fcu: goto label_2d64fc;
        case 0x2d650cu: goto label_2d650c;
        default: break;
    }

    ctx->pc = 0x2d6490u;

    // 0x2d6490: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d6490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d6494: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2d6494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2d6498: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2d6498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2d649c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d649cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d64a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d64a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d64a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2d64a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d64a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2d64a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2d64ac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d64acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d64b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d64b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d64b4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2d64b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d64b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d64b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d64bc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D64BCu;
    {
        const bool branch_taken_0x2d64bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D64BCu;
        // 0x2d64c0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d64bc) {
            ctx->pc = 0x2D64CCu;
            goto label_2d64cc;
        }
    }
    ctx->pc = 0x2D64C4u;
    // 0x2d64c4: 0xc0c26ea  jal         func_309BA8
    ctx->pc = 0x2D64C4u;
    SET_GPR_U32(ctx, 31, 0x2D64CCu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D64C4u, 0x2D64CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D64CCu;
label_2d64cc:
    // 0x2d64cc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d64ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d64d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2d64d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d64d4: 0x8c443130  lw          $a0, 0x3130($v0)
    ctx->pc = 0x2d64d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973130u));
    // 0x2d64d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2d64d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d64dc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2d64dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d64e0: 0xc0c1eea  jal         func_307BA8
    ctx->pc = 0x2D64E0u;
    SET_GPR_U32(ctx, 31, 0x2D64E8u);
    ctx->pc = 0x2D64E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D64E0u;
    // 0x2d64e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307BA8u, 0x2D64E0u, 0x2D64E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D64E8u;
label_2d64e8:
    // 0x2d64e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d64e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d64ec: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D64ECu;
    {
        const bool branch_taken_0x2d64ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d64ec) {
            ctx->pc = 0x2D64F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D64ECu;
            // 0x2d64f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6510u;
            goto label_2d6510;
        }
    }
    ctx->pc = 0x2D64F4u;
    // 0x2d64f4: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x2D64F4u;
    SET_GPR_U32(ctx, 31, 0x2D64FCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D64F4u, 0x2D64FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D64FCu;
label_2d64fc:
    // 0x2d64fc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D64FCu;
    {
        const bool branch_taken_0x2d64fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d64fc) {
            ctx->pc = 0x2D6500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D64FCu;
            // 0x2d6500: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D6510u;
            goto label_2d6510;
        }
    }
    ctx->pc = 0x2D6504u;
    // 0x2d6504: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x2D6504u;
    SET_GPR_U32(ctx, 31, 0x2D650Cu);
    ctx->pc = 0x2D6508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6504u;
    // 0x2d6508: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D6504u, 0x2D650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D650Cu;
label_2d650c:
    // 0x2d650c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2d650cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d6510:
    // 0x2d6510: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2d6510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d6514: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d6514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d6518: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2d6518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d651c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d651cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d6520: 0x3e00008  jr          $ra
    ctx->pc = 0x2D6520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6520u;
        // 0x2d6524: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D6528u;
}
