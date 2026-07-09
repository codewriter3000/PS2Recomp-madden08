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

// Function: sub_0033A368
// Address: 0x33a368 - 0x33a3f0
void sub_0033A368_0x33a368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A368_0x33a368");
#endif

    switch (ctx->pc) {
        case 0x33a390u: goto label_33a390;
        case 0x33a3d0u: goto label_33a3d0;
        default: break;
    }

    ctx->pc = 0x33a368u;

    // 0x33a368: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33a368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x33a36c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33a36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x33a370: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33a370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33a374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a378: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33a378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x33a37c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33a37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33a380: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33a380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a384: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x33a384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x33a388: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x33A388u;
    SET_GPR_U32(ctx, 31, 0x33A390u);
    ctx->pc = 0x33A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A388u;
    // 0x33a38c: 0x26060f38  addiu       $a2, $s0, 0xF38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x33A388u, 0x33A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A390u;
label_33a390:
    // 0x33a390: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x33a390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33a394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a398: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33A398u;
    {
        const bool branch_taken_0x33a398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A398u;
        // 0x33a39c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a398) {
            ctx->pc = 0x33A3C0u;
            goto label_33a3c0;
        }
    }
    ctx->pc = 0x33A3A0u;
    // 0x33a3a0: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x33A3A0u;
    {
        const bool branch_taken_0x33a3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x33a3a0) {
            ctx->pc = 0x33A3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A3A0u;
            // 0x33a3a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A3D8u;
            goto label_33a3d8;
        }
    }
    ctx->pc = 0x33A3A8u;
    // 0x33a3a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33a3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x33a3ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x33a3acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a3b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33a3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x33a3b4: 0xae020f3c  sw          $v0, 0xF3C($s0)
    ctx->pc = 0x33a3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 2));
    // 0x33a3b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x33A3B8u;
    {
        const bool branch_taken_0x33a3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A3B8u;
        // 0x33a3bc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a3b8) {
            ctx->pc = 0x33A3D8u;
            goto label_33a3d8;
        }
    }
    ctx->pc = 0x33A3C0u;
label_33a3c0:
    // 0x33a3c0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x33a3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a3c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a3c8: 0xc0ce8fe  jal         func_33A3F8
    ctx->pc = 0x33A3C8u;
    SET_GPR_U32(ctx, 31, 0x33A3D0u);
    ctx->pc = 0x33A3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A3C8u;
    // 0x33a3cc: 0x8e060f38  lw          $a2, 0xF38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3896)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F8u, 0x33A3C8u, 0x33A3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A3D0u;
label_33a3d0:
    // 0x33a3d0: 0xae020f3c  sw          $v0, 0xF3C($s0)
    ctx->pc = 0x33a3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 2));
    // 0x33a3d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x33a3d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a3d8:
    // 0x33a3d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33a3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33a3dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33a3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33a3e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33a3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x33A3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A3E4u;
        // 0x33a3e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A3ECu;
    // 0x33a3ec: 0x0  nop
    ctx->pc = 0x33a3ecu;
    // NOP
}
