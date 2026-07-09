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

// Function: sub_007DD308
// Address: 0x7dd308 - 0x7dd400
void sub_007DD308_0x7dd308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD308_0x7dd308");
#endif

    switch (ctx->pc) {
        case 0x7dd364u: goto label_7dd364;
        case 0x7dd370u: goto label_7dd370;
        case 0x7dd380u: goto label_7dd380;
        case 0x7dd394u: goto label_7dd394;
        case 0x7dd39cu: goto label_7dd39c;
        case 0x7dd3acu: goto label_7dd3ac;
        case 0x7dd3bcu: goto label_7dd3bc;
        case 0x7dd3d0u: goto label_7dd3d0;
        case 0x7dd3d8u: goto label_7dd3d8;
        default: break;
    }

    ctx->pc = 0x7dd308u;

    // 0x7dd308: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7dd308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7dd30c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dd30cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dd310: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7dd310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7dd314: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7dd314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7dd318: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7dd318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7dd31c: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x7dd31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x7dd320: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7dd320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7dd324: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7dd324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd328: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7dd328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7dd32c: 0x24739880  addiu       $s3, $v1, -0x6780
    ctx->pc = 0x7dd32cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x7dd330: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7dd330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7dd334: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x7dd334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x7dd338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd33c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dd33cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd340: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7dd340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd344: 0x8e670038  lw          $a3, 0x38($s3)
    ctx->pc = 0x7dd344u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd348: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x7dd348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x7dd34c: 0xe23824  and         $a3, $a3, $v0
    ctx->pc = 0x7dd34cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x7dd350: 0x14e30021  bne         $a3, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x7DD350u;
    {
        const bool branch_taken_0x7dd350 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DD354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD350u;
        // 0x7dd354: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd350) {
            ctx->pc = 0x7DD3D8u;
            goto label_7dd3d8;
        }
    }
    ctx->pc = 0x7DD358u;
    // 0x7dd358: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x7dd358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x7dd35c: 0xc1f76ae  jal         func_7DDAB8
    ctx->pc = 0x7DD35Cu;
    SET_GPR_U32(ctx, 31, 0x7DD364u);
    ctx->pc = 0x7DD360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD35Cu;
    // 0x7dd360: 0x26300001  addiu       $s0, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDAB8u, 0x7DD35Cu, 0x7DD364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD364u;
label_7dd364:
    // 0x7dd364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dd364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd368: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7DD368u;
    SET_GPR_U32(ctx, 31, 0x7DD370u);
    ctx->pc = 0x7DD36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD368u;
    // 0x7dd36c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7DD368u, 0x7DD370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD370u;
label_7dd370:
    // 0x7dd370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7dd370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dd374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd378: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7DD378u;
    SET_GPR_U32(ctx, 31, 0x7DD380u);
    ctx->pc = 0x7DD37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD378u;
    // 0x7dd37c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7DD378u, 0x7DD380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD380u;
label_7dd380:
    // 0x7dd380: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7dd380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd384: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7dd384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd388: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dd388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd38c: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x7DD38Cu;
    SET_GPR_U32(ctx, 31, 0x7DD394u);
    ctx->pc = 0x7DD390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD38Cu;
    // 0x7dd390: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x7DD38Cu, 0x7DD394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD394u;
label_7dd394:
    // 0x7dd394: 0xc1e262a  jal         func_7898A8
    ctx->pc = 0x7DD394u;
    SET_GPR_U32(ctx, 31, 0x7DD39Cu);
    ctx->pc = 0x7DD398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD394u;
    // 0x7dd398: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7898A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7898A8u, 0x7DD394u, 0x7DD39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD39Cu;
label_7dd39c:
    // 0x7dd39c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dd39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd3a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7dd3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd3a4: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7DD3A4u;
    SET_GPR_U32(ctx, 31, 0x7DD3ACu);
    ctx->pc = 0x7DD3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD3A4u;
    // 0x7dd3a8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7DD3A4u, 0x7DD3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD3ACu;
label_7dd3ac:
    // 0x7dd3ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7dd3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd3b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dd3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd3b4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7DD3B4u;
    SET_GPR_U32(ctx, 31, 0x7DD3BCu);
    ctx->pc = 0x7DD3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD3B4u;
    // 0x7dd3b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7DD3B4u, 0x7DD3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD3BCu;
label_7dd3bc:
    // 0x7dd3bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dd3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd3c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7dd3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd3c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7dd3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd3c8: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x7DD3C8u;
    SET_GPR_U32(ctx, 31, 0x7DD3D0u);
    ctx->pc = 0x7DD3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD3C8u;
    // 0x7dd3cc: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x7DD3C8u, 0x7DD3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD3D0u;
label_7dd3d0:
    // 0x7dd3d0: 0xc20e892  jal         func_83A248
    ctx->pc = 0x7DD3D0u;
    SET_GPR_U32(ctx, 31, 0x7DD3D8u);
    ctx->pc = 0x7DD3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD3D0u;
    // 0x7dd3d4: 0x8e640024  lw          $a0, 0x24($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83A248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A248u, 0x7DD3D0u, 0x7DD3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD3D8u;
label_7dd3d8:
    // 0x7dd3d8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7dd3d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd3dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7dd3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dd3e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7dd3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dd3e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7dd3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dd3e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7dd3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dd3ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7dd3ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD3F4u;
        // 0x7dd3f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD3FCu;
    // 0x7dd3fc: 0x0  nop
    ctx->pc = 0x7dd3fcu;
    // NOP
}
