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

// Function: FUN_0077b2c8
// Address: 0x77b2c8 - 0x77b3e4
void FUN_0077b2c8_0x77b2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077b2c8_0x77b2c8");
#endif

    switch (ctx->pc) {
        case 0x77b304u: goto label_77b304;
        case 0x77b308u: goto label_77b308;
        case 0x77b31cu: goto label_77b31c;
        case 0x77b358u: goto label_77b358;
        case 0x77b370u: goto label_77b370;
        case 0x77b388u: goto label_77b388;
        case 0x77b3b0u: goto label_77b3b0;
        case 0x77b3b8u: goto label_77b3b8;
        default: break;
    }

    ctx->pc = 0x77b2c8u;

    // 0x77b2c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x77b2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x77b2cc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x77b2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x77b2d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x77b2d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b2d4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x77b2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x77b2d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x77b2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x77b2dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x77b2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x77b2e0: 0x26710050  addiu       $s1, $s3, 0x50
    ctx->pc = 0x77b2e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    // 0x77b2e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x77b2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x77b2e8: 0x267005d0  addiu       $s0, $s3, 0x5D0
    ctx->pc = 0x77b2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1488));
    // 0x77b2ec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x77b2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x77b2f0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x77b2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x77b2f4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x77b2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x77b2f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77b2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77b2fc: 0xc1de78c  jal         func_779E30
    ctx->pc = 0x77B2FCu;
    SET_GPR_U32(ctx, 31, 0x77B304u);
    ctx->pc = 0x77B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B2FCu;
    // 0x77b300: 0x2412000a  addiu       $s2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779E30u, 0x77B2FCu, 0x77B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B304u;
label_77b304:
    // 0x77b304: 0x0  nop
    ctx->pc = 0x77b304u;
    // NOP
label_77b308:
    // 0x77b308: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77b308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77b30c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x77B30Cu;
    {
        const bool branch_taken_0x77b30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77b30c) {
            ctx->pc = 0x77B310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77B30Cu;
            // 0x77b310: 0x26310080  addiu       $s1, $s1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77B320u;
            goto label_77b320;
        }
    }
    ctx->pc = 0x77B314u;
    // 0x77b314: 0xc205f86  jal         func_817E18
    ctx->pc = 0x77B314u;
    SET_GPR_U32(ctx, 31, 0x77B31Cu);
    ctx->pc = 0x77B318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B314u;
    // 0x77b318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x77B314u, 0x77B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B31Cu;
label_77b31c:
    // 0x77b31c: 0x26310080  addiu       $s1, $s1, 0x80
    ctx->pc = 0x77b31cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_77b320:
    // 0x77b320: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x77b320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x77b324: 0x641fff8  bgez        $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x77B324u;
    {
        const bool branch_taken_0x77b324 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x77B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B324u;
        // 0x77b328: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b324) {
            ctx->pc = 0x77B308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77b308;
        }
    }
    ctx->pc = 0x77B32Cu;
    // 0x77b32c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77b330: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x77b330u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x77b334: 0x24422998  addiu       $v0, $v0, 0x2998
    ctx->pc = 0x77b334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10648));
    // 0x77b338: 0x26770614  addiu       $s7, $s3, 0x614
    ctx->pc = 0x77b338u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1556));
    // 0x77b33c: 0x2452001d  addiu       $s2, $v0, 0x1D
    ctx->pc = 0x77b33cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
    // 0x77b340: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x77b340u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x77b344: 0x26760014  addiu       $s6, $s3, 0x14
    ctx->pc = 0x77b344u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x77b348: 0x267105fc  addiu       $s1, $s3, 0x5FC
    ctx->pc = 0x77b348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1532));
    // 0x77b34c: 0x2670001c  addiu       $s0, $s3, 0x1C
    ctx->pc = 0x77b34cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x77b350: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x77b350u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77b354: 0x0  nop
    ctx->pc = 0x77b354u;
    // NOP
label_77b358:
    // 0x77b358: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77b358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77b35c: 0x5055000b  beql        $v0, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x77B35Cu;
    {
        const bool branch_taken_0x77b35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x77b35c) {
            ctx->pc = 0x77B360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77B35Cu;
            // 0x77b360: 0x26520020  addiu       $s2, $s2, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77B38Cu;
            goto label_77b38c;
        }
    }
    ctx->pc = 0x77B364u;
    // 0x77b364: 0x8e45ffe7  lw          $a1, -0x19($s2)
    ctx->pc = 0x77b364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294967271)));
    // 0x77b368: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x77B368u;
    SET_GPR_U32(ctx, 31, 0x77B370u);
    ctx->pc = 0x77B36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B368u;
    // 0x77b36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x77B368u, 0x77B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B370u;
label_77b370:
    // 0x77b370: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x77b370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x77b374: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x77b374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77b378: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77b378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77b37c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x77b37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x77b380: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77B380u;
    SET_GPR_U32(ctx, 31, 0x77B388u);
    ctx->pc = 0x77B384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B380u;
    // 0x77b384: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77B380u, 0x77B388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B388u;
label_77b388:
    // 0x77b388: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x77b388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_77b38c:
    // 0x77b38c: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x77b38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x77b390: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x77b390u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x77b394: 0x681fff0  bgez        $s4, . + 4 + (-0x10 << 2)
    ctx->pc = 0x77B394u;
    {
        const bool branch_taken_0x77b394 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x77B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B394u;
        // 0x77b398: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b394) {
            ctx->pc = 0x77B358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77b358;
        }
    }
    ctx->pc = 0x77B39Cu;
    // 0x77b39c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77b3a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x77b3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b3a4: 0x24422998  addiu       $v0, $v0, 0x2998
    ctx->pc = 0x77b3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10648));
    // 0x77b3a8: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x77B3A8u;
    SET_GPR_U32(ctx, 31, 0x77B3B0u);
    ctx->pc = 0x77B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B3A8u;
    // 0x77b3ac: 0x8c450024  lw          $a1, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x77B3A8u, 0x77B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B3B0u;
label_77b3b0:
    // 0x77b3b0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77B3B0u;
    SET_GPR_U32(ctx, 31, 0x77B3B8u);
    ctx->pc = 0x77B3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B3B0u;
    // 0x77b3b4: 0x8e6405d4  lw          $a0, 0x5D4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77B3B0u, 0x77B3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B3B8u;
label_77b3b8:
    // 0x77b3b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x77b3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77b3bc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x77b3bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77b3c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x77b3c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77b3c4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x77b3c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77b3c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x77b3c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77b3cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x77b3ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77b3d0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x77b3d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77b3d4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x77b3d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77b3d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77b3d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77b3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x77B3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B3DCu;
        // 0x77b3e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B3E4u;
}
