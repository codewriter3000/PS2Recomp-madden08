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

// Function: FUN_001f5538
// Address: 0x1f5538 - 0x1f5810
void FUN_001f5538_0x1f5538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f5538_0x1f5538");
#endif

    switch (ctx->pc) {
        case 0x1f5584u: goto label_1f5584;
        case 0x1f559cu: goto label_1f559c;
        case 0x1f55e4u: goto label_1f55e4;
        case 0x1f55f8u: goto label_1f55f8;
        case 0x1f5614u: goto label_1f5614;
        case 0x1f5640u: goto label_1f5640;
        case 0x1f5658u: goto label_1f5658;
        case 0x1f566cu: goto label_1f566c;
        case 0x1f568cu: goto label_1f568c;
        case 0x1f56fcu: goto label_1f56fc;
        case 0x1f5714u: goto label_1f5714;
        case 0x1f573cu: goto label_1f573c;
        case 0x1f574cu: goto label_1f574c;
        case 0x1f575cu: goto label_1f575c;
        case 0x1f57c4u: goto label_1f57c4;
        case 0x1f57dcu: goto label_1f57dc;
        default: break;
    }

    ctx->pc = 0x1f5538u;

    // 0x1f5538: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1f5538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1f553c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f553cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5540: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1f5540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1f5544: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f5544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5548: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1f5548u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f554c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1f554cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1f5550: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1f5550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1f5554: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f5554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5558: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1f5558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1f555c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1f555cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1f5560: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1f5560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1f5564: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1f5564u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1f5568: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1f5568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1f556c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1f556cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1f5570: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1f5570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1f5574: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1f5574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1f5578: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f5578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f557c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F557Cu;
    SET_GPR_U32(ctx, 31, 0x1F5584u);
    ctx->pc = 0x1F5580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F557Cu;
    // 0x1f5580: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F557Cu, 0x1F5584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5584u;
label_1f5584:
    // 0x1f5584: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f5584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f5588: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1f5588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1f558c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f558cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5590: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1f5590u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5594: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F5594u;
    SET_GPR_U32(ctx, 31, 0x1F559Cu);
    ctx->pc = 0x1F5598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5594u;
    // 0x1f5598: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F5594u, 0x1F559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F559Cu;
label_1f559c:
    // 0x1f559c: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x1f559cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f55a0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f55a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f55a4: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1f55a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f55a8: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1f55a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1f55ac: 0xafa8002c  sw          $t0, 0x2C($sp)
    ctx->pc = 0x1f55acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 8));
    // 0x1f55b0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f55b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f55b4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1f55b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1f55b8: 0x24a50ba8  addiu       $a1, $a1, 0xBA8
    ctx->pc = 0x1f55b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2984));
    // 0x1f55bc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1f55bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1f55c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f55c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f55c4: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x1f55c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x1f55c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f55c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f55cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f55ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f55d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f55d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f55d4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1f55d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1f55d8: 0x240903f1  addiu       $t1, $zero, 0x3F1
    ctx->pc = 0x1f55d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f55dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F55DCu;
    SET_GPR_U32(ctx, 31, 0x1F55E4u);
    ctx->pc = 0x1F55E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F55DCu;
    // 0x1f55e0: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F55DCu, 0x1F55E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F55E4u;
label_1f55e4:
    // 0x1f55e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f55e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f55e8: 0x16000065  bnez        $s0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1F55E8u;
    {
        const bool branch_taken_0x1f55e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f55e8) {
            ctx->pc = 0x1F5780u;
            goto label_1f5780;
        }
    }
    ctx->pc = 0x1F55F0u;
    // 0x1f55f0: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1f55f0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1f55f4: 0x0  nop
    ctx->pc = 0x1f55f4u;
    // NOP
label_1f55f8:
    // 0x1f55f8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f55f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f55fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f55fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5600: 0x244508f8  addiu       $a1, $v0, 0x8F8
    ctx->pc = 0x1f5600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2296));
    // 0x1f5604: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5608: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1f5608u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f560c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F560Cu;
    SET_GPR_U32(ctx, 31, 0x1F5614u);
    ctx->pc = 0x1F5610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F560Cu;
    // 0x1f5610: 0x27a80028  addiu       $t0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F560Cu, 0x1F5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5614u;
label_1f5614:
    // 0x1f5614: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5618: 0x16000059  bnez        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1F5618u;
    {
        const bool branch_taken_0x1f5618 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5618u;
        // 0x1f561c: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5618) {
            ctx->pc = 0x1F5780u;
            goto label_1f5780;
        }
    }
    ctx->pc = 0x1F5620u;
    // 0x1f5620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5624: 0x8faa0028  lw          $t2, 0x28($sp)
    ctx->pc = 0x1f5624u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f5628: 0x27c50de0  addiu       $a1, $fp, 0xDE0
    ctx->pc = 0x1f5628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 3552));
    // 0x1f562c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1f562cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5630: 0x26e8fffb  addiu       $t0, $s7, -0x5
    ctx->pc = 0x1f5630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967291));
    // 0x1f5634: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f5634u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5638u;
    SET_GPR_U32(ctx, 31, 0x1F5640u);
    ctx->pc = 0x1F563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5638u;
    // 0x1f563c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5638u, 0x1F5640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5640u;
label_1f5640:
    // 0x1f5640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5644: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1F5644u;
    {
        const bool branch_taken_0x1f5644 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5644u;
        // 0x1f5648: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5644) {
            ctx->pc = 0x1F56B8u;
            goto label_1f56b8;
        }
    }
    ctx->pc = 0x1F564Cu;
    // 0x1f564c: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1f564cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1f5650: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1f5650u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1f5654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f5658:
    // 0x1f5658: 0x26850e60  addiu       $a1, $s4, 0xE60
    ctx->pc = 0x1f5658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 3680));
    // 0x1f565c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1f565cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5660: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x1f5660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f5664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5664u;
    SET_GPR_U32(ctx, 31, 0x1F566Cu);
    ctx->pc = 0x1F5668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5664u;
    // 0x1f5668: 0x27a80030  addiu       $t0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5664u, 0x1F566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F566Cu;
label_1f566c:
    // 0x1f566c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f566cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5670: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F5670u;
    {
        const bool branch_taken_0x1f5670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5670u;
        // 0x1f5674: 0x8fa7002c  lw          $a3, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5670) {
            ctx->pc = 0x1F56B8u;
            goto label_1f56b8;
        }
    }
    ctx->pc = 0x1F5678u;
    // 0x1f5678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f567c: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x1f567cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f5680: 0x26650e90  addiu       $a1, $s3, 0xE90
    ctx->pc = 0x1f5680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3728));
    // 0x1f5684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5684u;
    SET_GPR_U32(ctx, 31, 0x1F568Cu);
    ctx->pc = 0x1F5688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5684u;
    // 0x1f5688: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5684u, 0x1F568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F568Cu;
label_1f568c:
    // 0x1f568c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f568cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5690: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F5690u;
    {
        const bool branch_taken_0x1f5690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5690u;
        // 0x1f5694: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5690) {
            ctx->pc = 0x1F56B8u;
            goto label_1f56b8;
        }
    }
    ctx->pc = 0x1F5698u;
    // 0x1f5698: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5698u;
    {
        const bool branch_taken_0x1f5698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5698u;
        // 0x1f569c: 0x38630001  xori        $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5698) {
            ctx->pc = 0x1F56A8u;
            goto label_1f56a8;
        }
    }
    ctx->pc = 0x1F56A0u;
    // 0x1f56a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F56A0u;
    {
        const bool branch_taken_0x1f56a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56A0u;
        // 0x1f56a4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56a0) {
            ctx->pc = 0x1F56B0u;
            goto label_1f56b0;
        }
    }
    ctx->pc = 0x1F56A8u;
label_1f56a8:
    // 0x1f56a8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1f56a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f56ac: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x1f56acu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_1f56b0:
    // 0x1f56b0: 0x1200ffe9  beqz        $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1F56B0u;
    {
        const bool branch_taken_0x1f56b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F56B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56B0u;
        // 0x1f56b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56b0) {
            ctx->pc = 0x1F5658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f5658;
        }
    }
    ctx->pc = 0x1F56B8u;
label_1f56b8:
    // 0x1f56b8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F56B8u;
    {
        const bool branch_taken_0x1f56b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F56BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56B8u;
        // 0x1f56bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56b8) {
            ctx->pc = 0x1F56DCu;
            goto label_1f56dc;
        }
    }
    ctx->pc = 0x1F56C0u;
    // 0x1f56c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f56c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f56c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F56C4u;
    {
        const bool branch_taken_0x1f56c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F56C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56C4u;
        // 0x1f56c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56c4) {
            ctx->pc = 0x1F56DCu;
            goto label_1f56dc;
        }
    }
    ctx->pc = 0x1F56CCu;
    // 0x1f56cc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F56CCu;
    {
        const bool branch_taken_0x1f56cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56CCu;
        // 0x1f56d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56cc) {
            ctx->pc = 0x1F56DCu;
            goto label_1f56dc;
        }
    }
    ctx->pc = 0x1F56D4u;
    // 0x1f56d4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F56D4u;
    {
        const bool branch_taken_0x1f56d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56D4u;
        // 0x1f56d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56d4) {
            ctx->pc = 0x1F56E4u;
            goto label_1f56e4;
        }
    }
    ctx->pc = 0x1F56DCu;
label_1f56dc:
    // 0x1f56dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f56dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f56e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f56e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f56e4:
    // 0x1f56e4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F56E4u;
    {
        const bool branch_taken_0x1f56e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56E4u;
        // 0x1f56e8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56e4) {
            ctx->pc = 0x1F5704u;
            goto label_1f5704;
        }
    }
    ctx->pc = 0x1F56ECu;
    // 0x1f56ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F56ECu;
    {
        const bool branch_taken_0x1f56ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F56F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56ECu;
        // 0x1f56f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56ec) {
            ctx->pc = 0x1F5714u;
            goto label_1f5714;
        }
    }
    ctx->pc = 0x1F56F4u;
    // 0x1f56f4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F56F4u;
    SET_GPR_U32(ctx, 31, 0x1F56FCu);
    ctx->pc = 0x1F56F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F56F4u;
    // 0x1f56f8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F56F4u, 0x1F56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F56FCu;
label_1f56fc:
    // 0x1f56fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F56FCu;
    {
        const bool branch_taken_0x1f56fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56FCu;
        // 0x1f5700: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56fc) {
            ctx->pc = 0x1F5714u;
            goto label_1f5714;
        }
    }
    ctx->pc = 0x1F5704u;
label_1f5704:
    // 0x1f5704: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5704u;
    {
        const bool branch_taken_0x1f5704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5704u;
        // 0x1f5708: 0x2e420003  sltiu       $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5704) {
            ctx->pc = 0x1F5718u;
            goto label_1f5718;
        }
    }
    ctx->pc = 0x1F570Cu;
    // 0x1f570c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F570Cu;
    SET_GPR_U32(ctx, 31, 0x1F5714u);
    ctx->pc = 0x1F5710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F570Cu;
    // 0x1f5710: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F570Cu, 0x1F5714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5714u;
label_1f5714:
    // 0x1f5714: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x1f5714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_1f5718:
    // 0x1f5718: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5718u;
    {
        const bool branch_taken_0x1f5718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5718u;
        // 0x1f571c: 0x2e220004  sltiu       $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5718) {
            ctx->pc = 0x1F5730u;
            goto label_1f5730;
        }
    }
    ctx->pc = 0x1F5720u;
    // 0x1f5720: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F5720u;
    {
        const bool branch_taken_0x1f5720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5720u;
        // 0x1f5724: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5720) {
            ctx->pc = 0x1F5778u;
            goto label_1f5778;
        }
    }
    ctx->pc = 0x1F5728u;
    // 0x1f5728: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F5728u;
    {
        const bool branch_taken_0x1f5728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5728) {
            ctx->pc = 0x1F5744u;
            goto label_1f5744;
        }
    }
    ctx->pc = 0x1F5730u;
label_1f5730:
    // 0x1f5730: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f5730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f5734: 0xc07d16c  jal         func_1F45B0
    ctx->pc = 0x1F5734u;
    SET_GPR_U32(ctx, 31, 0x1F573Cu);
    ctx->pc = 0x1F5738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5734u;
    // 0x1f5738: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F45B0u, 0x1F5734u, 0x1F573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F573Cu;
label_1f573c:
    // 0x1f573c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F573Cu;
    {
        const bool branch_taken_0x1f573c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F573Cu;
        // 0x1f5740: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f573c) {
            ctx->pc = 0x1F5750u;
            goto label_1f5750;
        }
    }
    ctx->pc = 0x1F5744u;
label_1f5744:
    // 0x1f5744: 0xc07d16c  jal         func_1F45B0
    ctx->pc = 0x1F5744u;
    SET_GPR_U32(ctx, 31, 0x1F574Cu);
    ctx->pc = 0x1F5748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5744u;
    // 0x1f5748: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F45B0u, 0x1F5744u, 0x1F574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F574Cu;
label_1f574c:
    // 0x1f574c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1f574cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1f5750:
    // 0x1f5750: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5754: 0xc07d306  jal         func_1F4C18
    ctx->pc = 0x1F5754u;
    SET_GPR_U32(ctx, 31, 0x1F575Cu);
    ctx->pc = 0x1F5758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5754u;
    // 0x1f5758: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4C18u, 0x1F5754u, 0x1F575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F575Cu;
label_1f575c:
    // 0x1f575c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f575cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5760: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5760u;
    {
        const bool branch_taken_0x1f5760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5760u;
        // 0x1f5764: 0x93a20020  lbu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5760) {
            ctx->pc = 0x1F5778u;
            goto label_1f5778;
        }
    }
    ctx->pc = 0x1F5768u;
    // 0x1f5768: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5768u;
    {
        const bool branch_taken_0x1f5768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f5768) {
            ctx->pc = 0x1F5778u;
            goto label_1f5778;
        }
    }
    ctx->pc = 0x1F5770u;
    // 0x1f5770: 0xa7b50004  sh          $s5, 0x4($sp)
    ctx->pc = 0x1f5770u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 21));
    // 0x1f5774: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1f5774u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1f5778:
    // 0x1f5778: 0x1200ff9f  beqz        $s0, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1F5778u;
    {
        const bool branch_taken_0x1f5778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5778u;
        // 0x1f577c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5778) {
            ctx->pc = 0x1F55F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f55f8;
        }
    }
    ctx->pc = 0x1F5780u;
label_1f5780:
    // 0x1f5780: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5780u;
    {
        const bool branch_taken_0x1f5780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5780u;
        // 0x1f5784: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5780) {
            ctx->pc = 0x1F57A4u;
            goto label_1f57a4;
        }
    }
    ctx->pc = 0x1F5788u;
    // 0x1f5788: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f5788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f578c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F578Cu;
    {
        const bool branch_taken_0x1f578c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F578Cu;
        // 0x1f5790: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f578c) {
            ctx->pc = 0x1F57A4u;
            goto label_1f57a4;
        }
    }
    ctx->pc = 0x1F5794u;
    // 0x1f5794: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5794u;
    {
        const bool branch_taken_0x1f5794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5794u;
        // 0x1f5798: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5794) {
            ctx->pc = 0x1F57A4u;
            goto label_1f57a4;
        }
    }
    ctx->pc = 0x1F579Cu;
    // 0x1f579c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F579Cu;
    {
        const bool branch_taken_0x1f579c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F579Cu;
        // 0x1f57a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f579c) {
            ctx->pc = 0x1F57ACu;
            goto label_1f57ac;
        }
    }
    ctx->pc = 0x1F57A4u;
label_1f57a4:
    // 0x1f57a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f57a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f57a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f57ac:
    // 0x1f57ac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F57ACu;
    {
        const bool branch_taken_0x1f57ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F57B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F57ACu;
        // 0x1f57b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f57ac) {
            ctx->pc = 0x1F57CCu;
            goto label_1f57cc;
        }
    }
    ctx->pc = 0x1F57B4u;
    // 0x1f57b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F57B4u;
    {
        const bool branch_taken_0x1f57b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F57B4u;
        // 0x1f57b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f57b4) {
            ctx->pc = 0x1F57DCu;
            goto label_1f57dc;
        }
    }
    ctx->pc = 0x1F57BCu;
    // 0x1f57bc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F57BCu;
    SET_GPR_U32(ctx, 31, 0x1F57C4u);
    ctx->pc = 0x1F57C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F57BCu;
    // 0x1f57c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F57BCu, 0x1F57C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F57C4u;
label_1f57c4:
    // 0x1f57c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F57C4u;
    {
        const bool branch_taken_0x1f57c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F57C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F57C4u;
        // 0x1f57c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f57c4) {
            ctx->pc = 0x1F57DCu;
            goto label_1f57dc;
        }
    }
    ctx->pc = 0x1F57CCu;
label_1f57cc:
    // 0x1f57cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F57CCu;
    {
        const bool branch_taken_0x1f57cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F57CCu;
        // 0x1f57d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f57cc) {
            ctx->pc = 0x1F57E0u;
            goto label_1f57e0;
        }
    }
    ctx->pc = 0x1F57D4u;
    // 0x1f57d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F57D4u;
    SET_GPR_U32(ctx, 31, 0x1F57DCu);
    ctx->pc = 0x1F57D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F57D4u;
    // 0x1f57d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F57D4u, 0x1F57DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F57DCu;
label_1f57dc:
    // 0x1f57dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f57dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f57e0:
    // 0x1f57e0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1f57e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f57e4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1f57e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f57e8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1f57e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f57ec: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1f57ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f57f0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1f57f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f57f4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1f57f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f57f8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f57f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f57fc: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1f57fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f5800: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1f5800u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f5804: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f5804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f5808: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5808u;
        // 0x1f580c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5810u;
}
