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

// Function: sub_0022A658
// Address: 0x22a658 - 0x22a740
void sub_0022A658_0x22a658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A658_0x22a658");
#endif

    switch (ctx->pc) {
        case 0x22a684u: goto label_22a684;
        case 0x22a6a8u: goto label_22a6a8;
        case 0x22a6c8u: goto label_22a6c8;
        case 0x22a6e0u: goto label_22a6e0;
        case 0x22a71cu: goto label_22a71c;
        default: break;
    }

    ctx->pc = 0x22a658u;

    // 0x22a658: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22a658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x22a65c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x22a65cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a660: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x22a660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x22a664: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x22a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x22a668: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22a668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a66c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x22a66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x22a670: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x22a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x22a674: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22a674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22a678: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22a67c: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22A67Cu;
    SET_GPR_U32(ctx, 31, 0x22A684u);
    ctx->pc = 0x22A680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A67Cu;
    // 0x22a680: 0xaf8256f8  sw          $v0, 0x56F8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22A67Cu, 0x22A684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A684u;
label_22a684:
    // 0x22a684: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x22a684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22a688: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x22a688u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a68c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22a68cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22a690: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x22a690u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a694: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22a694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a698: 0x24a564a0  addiu       $a1, $a1, 0x64A0
    ctx->pc = 0x22a698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25760));
    // 0x22a69c: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x22a69cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x22a6a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22A6A0u;
    SET_GPR_U32(ctx, 31, 0x22A6A8u);
    ctx->pc = 0x22A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A6A0u;
    // 0x22a6a4: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22A6A0u, 0x22A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A6A8u;
label_22a6a8:
    // 0x22a6a8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x22a6a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a6ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x22a6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6b0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x22A6B0u;
    {
        const bool branch_taken_0x22a6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6B0u;
        // 0x22a6b4: 0xa7835708  sh          $v1, 0x5708($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 22280), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a6b0) {
            ctx->pc = 0x22A714u;
            goto label_22a714;
        }
    }
    ctx->pc = 0x22A6B8u;
    // 0x22a6b8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22a6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22a6bc: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x22a6bcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x22a6c0: 0x24510438  addiu       $s1, $v0, 0x438
    ctx->pc = 0x22a6c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1080));
    // 0x22a6c4: 0x26330004  addiu       $s3, $s1, 0x4
    ctx->pc = 0x22a6c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_22a6c8:
    // 0x22a6c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22a6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6cc: 0x26856520  addiu       $a1, $s4, 0x6520
    ctx->pc = 0x22a6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 25888));
    // 0x22a6d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22a6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a6d4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x22a6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22a6d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22A6D8u;
    SET_GPR_U32(ctx, 31, 0x22A6E0u);
    ctx->pc = 0x22A6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A6D8u;
    // 0x22a6dc: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22A6D8u, 0x22A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A6E0u;
label_22a6e0:
    // 0x22a6e0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x22a6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x22a6e4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x22a6e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a6e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22a6ec: 0x94422e78  lhu         $v0, 0x2E78($v0)
    ctx->pc = 0x22a6ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912E78u));
    // 0x22a6f0: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x22a6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x22a6f4: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x22a6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x22a6f8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x22a6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22a6fc: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x22a6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x22a700: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x22a700u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22a704: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x22a704u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x22a708: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x22a708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22a70c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x22A70Cu;
    {
        const bool branch_taken_0x22a70c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A70Cu;
        // 0x22a710: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a70c) {
            ctx->pc = 0x22A6C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22a6c8;
        }
    }
    ctx->pc = 0x22A714u;
label_22a714:
    // 0x22a714: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22A714u;
    SET_GPR_U32(ctx, 31, 0x22A71Cu);
    ctx->pc = 0x22A718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A714u;
    // 0x22a718: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22A714u, 0x22A71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A71Cu;
label_22a71c:
    // 0x22a71c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x22a71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22a720: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x22a720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22a724: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x22a724u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22a728: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x22a728u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22a72c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22a72cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22a730: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22a730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22a734: 0x3e00008  jr          $ra
    ctx->pc = 0x22A734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A734u;
        // 0x22a738: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A73Cu;
    // 0x22a73c: 0x0  nop
    ctx->pc = 0x22a73cu;
    // NOP
}
