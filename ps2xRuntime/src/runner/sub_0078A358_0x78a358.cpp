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

// Function: sub_0078A358
// Address: 0x78a358 - 0x78a3d8
void sub_0078A358_0x78a358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078A358_0x78a358");
#endif

    switch (ctx->pc) {
        case 0x78a374u: goto label_78a374;
        default: break;
    }

    ctx->pc = 0x78a358u;

    // 0x78a358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78a358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78a35c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78a35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78a360: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78a360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a364: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78a364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78a368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78a36c: 0xc1e25a0  jal         func_789680
    ctx->pc = 0x78A36Cu;
    SET_GPR_U32(ctx, 31, 0x78A374u);
    ctx->pc = 0x78A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A36Cu;
    // 0x78a370: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789680u, 0x78A36Cu, 0x78A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A374u;
label_78a374:
    // 0x78a374: 0x4420013  bltzl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x78A374u;
    {
        const bool branch_taken_0x78a374 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x78a374) {
            ctx->pc = 0x78A378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A374u;
            // 0x78a378: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A3C4u;
            goto label_78a3c4;
        }
    }
    ctx->pc = 0x78A37Cu;
    // 0x78a37c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x78a37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78a380: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78a380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78a384: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A384u;
    {
        const bool branch_taken_0x78a384 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x78a384) {
            ctx->pc = 0x78A388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A384u;
            // 0x78a388: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A398u;
            goto label_78a398;
        }
    }
    ctx->pc = 0x78A38Cu;
    // 0x78a38c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78a390: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x78a390u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x78a394: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x78a394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_78a398:
    // 0x78a398: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A398u;
    {
        const bool branch_taken_0x78a398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78a398) {
            ctx->pc = 0x78A39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A398u;
            // 0x78a39c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A3ACu;
            goto label_78a3ac;
        }
    }
    ctx->pc = 0x78A3A0u;
    // 0x78a3a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78a3a4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78a3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x78a3a8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x78a3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78a3ac:
    // 0x78a3ac: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A3ACu;
    {
        const bool branch_taken_0x78a3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A3ACu;
        // 0x78a3b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a3ac) {
            ctx->pc = 0x78A3C0u;
            goto label_78a3c0;
        }
    }
    ctx->pc = 0x78A3B4u;
    // 0x78a3b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x78a3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78a3b8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x78a3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x78a3bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a3bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78a3c0:
    // 0x78a3c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78a3c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78a3c4:
    // 0x78a3c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78a3c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78a3c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78a3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x78A3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A3CCu;
        // 0x78a3d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A3D4u;
    // 0x78a3d4: 0x0  nop
    ctx->pc = 0x78a3d4u;
    // NOP
}
