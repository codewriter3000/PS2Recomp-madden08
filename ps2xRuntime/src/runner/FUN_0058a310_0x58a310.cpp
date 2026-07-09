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

// Function: FUN_0058a310
// Address: 0x58a310 - 0x58a420
void FUN_0058a310_0x58a310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058a310_0x58a310");
#endif

    switch (ctx->pc) {
        case 0x58a348u: goto label_58a348;
        case 0x58a35cu: goto label_58a35c;
        case 0x58a364u: goto label_58a364;
        case 0x58a384u: goto label_58a384;
        case 0x58a390u: goto label_58a390;
        case 0x58a39cu: goto label_58a39c;
        case 0x58a3b0u: goto label_58a3b0;
        case 0x58a3c8u: goto label_58a3c8;
        default: break;
    }

    ctx->pc = 0x58a310u;

    // 0x58a310: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x58a310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x58a314: 0xa78495c8  sh          $a0, -0x6A38($gp)
    ctx->pc = 0x58a314u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940104), (uint16_t)GPR_U32(ctx, 4));
    // 0x58a318: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x58a318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x58a31c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x58a31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x58a320: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x58a320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a324: 0x978695c8  lhu         $a2, -0x6A38($gp)
    ctx->pc = 0x58a324u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940104)));
    // 0x58a328: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x58a328u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x58a32c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x58a32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x58a330: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58a330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a334: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x58a334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x58a338: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x58a338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x58a33c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x58a33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x58a340: 0xc1629ea  jal         func_58A7A8
    ctx->pc = 0x58A340u;
    SET_GPR_U32(ctx, 31, 0x58A348u);
    ctx->pc = 0x58A344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A340u;
    // 0x58a344: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A7A8u, 0x58A340u, 0x58A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A348u;
label_58a348:
    // 0x58a348: 0x978495c8  lhu         $a0, -0x6A38($gp)
    ctx->pc = 0x58a348u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940104)));
    // 0x58a34c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58a34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a350: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58a350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a354: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x58A354u;
    SET_GPR_U32(ctx, 31, 0x58A35Cu);
    ctx->pc = 0x58A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A354u;
    // 0x58a358: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x58A354u, 0x58A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A35Cu;
label_58a35c:
    // 0x58a35c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x58A35Cu;
    SET_GPR_U32(ctx, 31, 0x58A364u);
    ctx->pc = 0x58A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A35Cu;
    // 0x58a360: 0xaf8295c4  sw          $v0, -0x6A3C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x58A35Cu, 0x58A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A364u;
label_58a364:
    // 0x58a364: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x58a364u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a368: 0x8f8295c4  lw          $v0, -0x6A3C($gp)
    ctx->pc = 0x58a368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940100)));
    // 0x58a36c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x58A36Cu;
    {
        const bool branch_taken_0x58a36c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A36Cu;
        // 0x58a370: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a36c) {
            ctx->pc = 0x58A3FCu;
            goto label_58a3fc;
        }
    }
    ctx->pc = 0x58A374u;
    // 0x58a374: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x58a374u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x58a378: 0xa7b00002  sh          $s0, 0x2($sp)
    ctx->pc = 0x58a378u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 16));
    // 0x58a37c: 0xc1629ba  jal         func_58A6E8
    ctx->pc = 0x58A37Cu;
    SET_GPR_U32(ctx, 31, 0x58A384u);
    ctx->pc = 0x58A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A37Cu;
    // 0x58a380: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A6E8u, 0x58A37Cu, 0x58A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A384u;
label_58a384:
    // 0x58a384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58a384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a388: 0xc1629bc  jal         func_58A6F0
    ctx->pc = 0x58A388u;
    SET_GPR_U32(ctx, 31, 0x58A390u);
    ctx->pc = 0x58A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A388u;
    // 0x58a38c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A6F0u, 0x58A388u, 0x58A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A390u;
label_58a390:
    // 0x58a390: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58a390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58a394: 0xc1629bc  jal         func_58A6F0
    ctx->pc = 0x58A394u;
    SET_GPR_U32(ctx, 31, 0x58A39Cu);
    ctx->pc = 0x58A398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A394u;
    // 0x58a398: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A6F0u, 0x58A394u, 0x58A39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A39Cu;
label_58a39c:
    // 0x58a39c: 0x978395c8  lhu         $v1, -0x6A38($gp)
    ctx->pc = 0x58a39cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940104)));
    // 0x58a3a0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x58a3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x58a3a4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x58A3A4u;
    {
        const bool branch_taken_0x58a3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A3A4u;
        // 0x58a3a8: 0xa3b00007  sb          $s0, 0x7($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a3a4) {
            ctx->pc = 0x58A3FCu;
            goto label_58a3fc;
        }
    }
    ctx->pc = 0x58A3ACu;
    // 0x58a3ac: 0xa3b10005  sb          $s1, 0x5($sp)
    ctx->pc = 0x58a3acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 17));
label_58a3b0:
    // 0x58a3b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58a3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a3b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x58a3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58a3b8: 0xa3b30004  sb          $s3, 0x4($sp)
    ctx->pc = 0x58a3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 19));
    // 0x58a3bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58a3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a3c0: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x58A3C0u;
    SET_GPR_U32(ctx, 31, 0x58A3C8u);
    ctx->pc = 0x58A3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A3C0u;
    // 0x58a3c4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x58A3C0u, 0x58A3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A3C8u;
label_58a3c8:
    // 0x58a3c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x58a3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x58a3cc: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x58a3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x58a3d0: 0x8f8595c4  lw          $a1, -0x6A3C($gp)
    ctx->pc = 0x58a3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940100)));
    // 0x58a3d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x58a3d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x58a3d8: 0x34631400  ori         $v1, $v1, 0x1400
    ctx->pc = 0x58a3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5120);
    // 0x58a3dc: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x58a3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x58a3e0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x58a3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x58a3e4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x58a3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x58a3e8: 0xac400f18  sw          $zero, 0xF18($v0)
    ctx->pc = 0x58a3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 3864), GPR_U32(ctx, 0));
    // 0x58a3ec: 0x978295c8  lhu         $v0, -0x6A38($gp)
    ctx->pc = 0x58a3ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940104)));
    // 0x58a3f0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x58a3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58a3f4: 0x5440ffee  bnel        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x58A3F4u;
    {
        const bool branch_taken_0x58a3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58a3f4) {
            ctx->pc = 0x58A3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58A3F4u;
            // 0x58a3f8: 0xa3b10005  sb          $s1, 0x5($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58A3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58a3b0;
        }
    }
    ctx->pc = 0x58A3FCu;
label_58a3fc:
    // 0x58a3fc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x58a3fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a400: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x58a400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58a404: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x58a404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58a408: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x58a408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58a40c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x58a40cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58a410: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x58a410u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58a414: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x58a414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58a418: 0x3e00008  jr          $ra
    ctx->pc = 0x58A418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A418u;
        // 0x58a41c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A420u;
}
