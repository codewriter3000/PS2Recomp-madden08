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

// Function: sub_006843A0
// Address: 0x6843a0 - 0x684448
void sub_006843A0_0x6843a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006843A0_0x6843a0");
#endif

    switch (ctx->pc) {
        case 0x6843d8u: goto label_6843d8;
        case 0x6843f8u: goto label_6843f8;
        case 0x684404u: goto label_684404;
        case 0x684418u: goto label_684418;
        default: break;
    }

    ctx->pc = 0x6843a0u;

    // 0x6843a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6843a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6843a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6843a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6843a8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6843a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6843ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6843acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6843b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6843b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6843b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6843b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6843b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6843b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6843bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6843bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6843c0: 0x12800018  beqz        $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x6843C0u;
    {
        const bool branch_taken_0x6843c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6843C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6843C0u;
        // 0x6843c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6843c0) {
            ctx->pc = 0x684424u;
            goto label_684424;
        }
    }
    ctx->pc = 0x6843C8u;
    // 0x6843c8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6843c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6843cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6843ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6843d0: 0x2453aea0  addiu       $s3, $v0, -0x5160
    ctx->pc = 0x6843d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946464));
    // 0x6843d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6843d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_6843d8:
    // 0x6843d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6843d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6843dc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6843dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6843e0: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x6843e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6843e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6843e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6843e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6843e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6843ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6843ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6843f0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6843F0u;
    SET_GPR_U32(ctx, 31, 0x6843F8u);
    ctx->pc = 0x6843F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6843F0u;
    // 0x6843f4: 0xa040ffff  sb          $zero, -0x1($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6843F0u, 0x6843F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6843F8u;
label_6843f8:
    // 0x6843f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6843f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6843fc: 0xc1a0e30  jal         func_6838C0
    ctx->pc = 0x6843FCu;
    SET_GPR_U32(ctx, 31, 0x684404u);
    ctx->pc = 0x684400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6843FCu;
    // 0x684400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6838C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6838C0u, 0x6843FCu, 0x684404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684404u;
label_684404:
    // 0x684404: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x684404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x684408: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x684408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68440c: 0x2406004b  addiu       $a2, $zero, 0x4B
    ctx->pc = 0x68440cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x684410: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x684410u;
    SET_GPR_U32(ctx, 31, 0x684418u);
    ctx->pc = 0x684414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684410u;
    // 0x684414: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x684410u, 0x684418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684418u;
label_684418:
    // 0x684418: 0x254182b  sltu        $v1, $s2, $s4
    ctx->pc = 0x684418u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x68441c: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x68441Cu;
    {
        const bool branch_taken_0x68441c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x68441c) {
            ctx->pc = 0x684420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68441Cu;
            // 0x684420: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6843D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6843d8;
        }
    }
    ctx->pc = 0x684424u;
label_684424:
    // 0x684424: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x684424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x684428: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x684428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68442c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x68442cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x684430: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x684430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x684434: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x684434u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x684438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x684438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68443c: 0x3e00008  jr          $ra
    ctx->pc = 0x68443Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68443Cu;
        // 0x684440: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68443Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684444u;
    // 0x684444: 0x0  nop
    ctx->pc = 0x684444u;
    // NOP
}
