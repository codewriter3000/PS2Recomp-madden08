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

// Function: sub_0028F398
// Address: 0x28f398 - 0x28f580
void sub_0028F398_0x28f398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F398_0x28f398");
#endif

    switch (ctx->pc) {
        case 0x28f3f4u: goto label_28f3f4;
        case 0x28f418u: goto label_28f418;
        case 0x28f478u: goto label_28f478;
        case 0x28f4f0u: goto label_28f4f0;
        case 0x28f554u: goto label_28f554;
        default: break;
    }

    ctx->pc = 0x28f398u;

    // 0x28f398: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x28f398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x28f39c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28f39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28f3a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x28f3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x28f3a4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x28f3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x28f3a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28f3a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f3ac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x28f3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x28f3b0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x28f3b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28f3b4: 0x1202006b  beq         $s0, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x28F3B4u;
    {
        const bool branch_taken_0x28f3b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F3B4u;
        // 0x28f3b8: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f3b4) {
            ctx->pc = 0x28F564u;
            goto label_28f564;
        }
    }
    ctx->pc = 0x28F3BCu;
    // 0x28f3bc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28f3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28f3c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28f3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28f3c4: 0x24465c40  addiu       $a2, $v0, 0x5C40
    ctx->pc = 0x28f3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 23616));
    // 0x28f3c8: 0xac405c40  sw          $zero, 0x5C40($v0)
    ctx->pc = 0x28f3c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885C40u, _value); } while (0);
    // 0x28f3cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28f3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28f3d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x28f3d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f3d4: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x28f3d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x885C48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885C48u, _value); } while (0);
    // 0x28f3d8: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28f3dc: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x28f3dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885C44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885C44u, _value); } while (0);
    // 0x28f3e0: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x28f3e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885C4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885C4Cu, _value); } while (0);
    // 0x28f3e4: 0x16220026  bne         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x28F3E4u;
    {
        const bool branch_taken_0x28f3e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F3E4u;
        // 0x28f3e8: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f3e4) {
            ctx->pc = 0x28F480u;
            goto label_28f480;
        }
    }
    ctx->pc = 0x28F3ECu;
    // 0x28f3ec: 0xc07866a  jal         func_1E19A8
    ctx->pc = 0x28F3ECu;
    SET_GPR_U32(ctx, 31, 0x28F3F4u);
    ctx->pc = 0x28F3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F3ECu;
    // 0x28f3f0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19A8u, 0x28F3ECu, 0x28F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F3F4u;
label_28f3f4:
    // 0x28f3f4: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x28f3f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28f3f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28f3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f3fc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28F3FCu;
    {
        const bool branch_taken_0x28f3fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F3FCu;
        // 0x28f400: 0xa7a00042  sh          $zero, 0x42($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f3fc) {
            ctx->pc = 0x28F428u;
            goto label_28f428;
        }
    }
    ctx->pc = 0x28F404u;
    // 0x28f404: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28f408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f40c: 0x24a566c0  addiu       $a1, $a1, 0x66C0
    ctx->pc = 0x28f40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26304));
    // 0x28f410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F410u;
    SET_GPR_U32(ctx, 31, 0x28F418u);
    ctx->pc = 0x28F414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F410u;
    // 0x28f414: 0x27a60042  addiu       $a2, $sp, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F410u, 0x28F418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F418u;
label_28f418:
    // 0x28f418: 0x97a30042  lhu         $v1, 0x42($sp)
    ctx->pc = 0x28f418u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x28f41c: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x28f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x28f420: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x28F420u;
    {
        const bool branch_taken_0x28f420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28f420) {
            ctx->pc = 0x28F424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28F420u;
            // 0x28f424: 0xa7a00042  sh          $zero, 0x42($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28F428u;
            goto label_28f428;
        }
    }
    ctx->pc = 0x28F428u;
label_28f428:
    // 0x28f428: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28f428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28f42c: 0x8f8ef8c4  lw          $t6, -0x73C($gp)
    ctx->pc = 0x28f42cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965444)));
    // 0x28f430: 0x24425be8  addiu       $v0, $v0, 0x5BE8
    ctx->pc = 0x28f430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28f434: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f438: 0x8c4d0038  lw          $t5, 0x38($v0)
    ctx->pc = 0x28f438u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x885C20u));
    // 0x28f43c: 0x24a566e8  addiu       $a1, $a1, 0x66E8
    ctx->pc = 0x28f43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26344));
    // 0x28f440: 0x8c4c003c  lw          $t4, 0x3C($v0)
    ctx->pc = 0x28f440u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x885C24u));
    // 0x28f444: 0x26465c40  addiu       $a2, $s2, 0x5C40
    ctx->pc = 0x28f444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 23616));
    // 0x28f448: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x28f448u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885C28u));
    // 0x28f44c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x28f44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28f450: 0x8c4b0024  lw          $t3, 0x24($v0)
    ctx->pc = 0x28f450u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x885C0Cu));
    // 0x28f454: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x28f454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f458: 0x8c49001c  lw          $t1, 0x1C($v0)
    ctx->pc = 0x28f458u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x885C04u));
    // 0x28f45c: 0x8c4a0020  lw          $t2, 0x20($v0)
    ctx->pc = 0x28f45cu;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x885C08u));
    // 0x28f460: 0x97a80042  lhu         $t0, 0x42($sp)
    ctx->pc = 0x28f460u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x28f464: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x28f464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x28f468: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x28f468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x28f46c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x28f46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x28f470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F470u;
    SET_GPR_U32(ctx, 31, 0x28F478u);
    ctx->pc = 0x28F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F470u;
    // 0x28f474: 0xafae0018  sw          $t6, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F470u, 0x28F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F478u;
label_28f478:
    // 0x28f478: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x28F478u;
    {
        const bool branch_taken_0x28f478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F478u;
        // 0x28f47c: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f478) {
            ctx->pc = 0x28F558u;
            goto label_28f558;
        }
    }
    ctx->pc = 0x28F480u;
label_28f480:
    // 0x28f480: 0x2e220015  sltiu       $v0, $s1, 0x15
    ctx->pc = 0x28f480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x28f484: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x28F484u;
    {
        const bool branch_taken_0x28f484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F484u;
        // 0x28f488: 0x9784f8c2  lhu         $a0, -0x73E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965442)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f484) {
            ctx->pc = 0x28F4F8u;
            goto label_28f4f8;
        }
    }
    ctx->pc = 0x28F48Cu;
    // 0x28f48c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28f48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28f490: 0x24427320  addiu       $v0, $v0, 0x7320
    ctx->pc = 0x28f490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29472));
    // 0x28f494: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28f494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28f498: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x28f498u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28f49c: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x28f49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x28f4a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x28f4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x28f4a4: 0x8c6e002c  lw          $t6, 0x2C($v1)
    ctx->pc = 0x28f4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x28f4a8: 0x8c6d0030  lw          $t5, 0x30($v1)
    ctx->pc = 0x28f4a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x28f4ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f4b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x28f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x28f4b4: 0x24a567b8  addiu       $a1, $a1, 0x67B8
    ctx->pc = 0x28f4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26552));
    // 0x28f4b8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x28f4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28f4bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x28f4bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f4c0: 0x8f8cf8c4  lw          $t4, -0x73C($gp)
    ctx->pc = 0x28f4c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965444)));
    // 0x28f4c4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x28f4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28f4c8: 0x8c6b0018  lw          $t3, 0x18($v1)
    ctx->pc = 0x28f4c8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x28f4cc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x28f4ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f4d0: 0x8c690010  lw          $t1, 0x10($v1)
    ctx->pc = 0x28f4d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x28f4d4: 0x8c6a0014  lw          $t2, 0x14($v1)
    ctx->pc = 0x28f4d4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x28f4d8: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x28f4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x28f4dc: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x28f4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x28f4e0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x28f4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x28f4e4: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x28f4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x28f4e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F4E8u;
    SET_GPR_U32(ctx, 31, 0x28F4F0u);
    ctx->pc = 0x28F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F4E8u;
    // 0x28f4ec: 0xafac0020  sw          $t4, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F4E8u, 0x28F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F4F0u;
label_28f4f0:
    // 0x28f4f0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x28F4F0u;
    {
        const bool branch_taken_0x28f4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F4F0u;
        // 0x28f4f4: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f4f0) {
            ctx->pc = 0x28F558u;
            goto label_28f558;
        }
    }
    ctx->pc = 0x28F4F8u;
label_28f4f8:
    // 0x28f4f8: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x28f4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x28f4fc: 0x24637320  addiu       $v1, $v1, 0x7320
    ctx->pc = 0x28f4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29472));
    // 0x28f500: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28f500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28f504: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x28f504u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28f508: 0x24425be8  addiu       $v0, $v0, 0x5BE8
    ctx->pc = 0x28f508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28f50c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x28f50cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x28f510: 0x8c4d0030  lw          $t5, 0x30($v0)
    ctx->pc = 0x28f510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x28f514: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x28f514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x28f518: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28f518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28f51c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x28f51cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28f520: 0x24a56890  addiu       $a1, $a1, 0x6890
    ctx->pc = 0x28f520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26768));
    // 0x28f524: 0x8f8cf8c4  lw          $t4, -0x73C($gp)
    ctx->pc = 0x28f524u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965444)));
    // 0x28f528: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x28f528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28f52c: 0x8c4b002c  lw          $t3, 0x2C($v0)
    ctx->pc = 0x28f52cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x28f530: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x28f530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28f534: 0x8c480010  lw          $t0, 0x10($v0)
    ctx->pc = 0x28f534u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x28f538: 0x8c490014  lw          $t1, 0x14($v0)
    ctx->pc = 0x28f538u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x28f53c: 0x8c4a0018  lw          $t2, 0x18($v0)
    ctx->pc = 0x28f53cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x28f540: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x28f540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x28f544: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x28f544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x28f548: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x28f548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x28f54c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28F54Cu;
    SET_GPR_U32(ctx, 31, 0x28F554u);
    ctx->pc = 0x28F550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F54Cu;
    // 0x28f550: 0xafac0018  sw          $t4, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28F54Cu, 0x28F554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F554u;
label_28f554:
    // 0x28f554: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x28f554u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
label_28f558:
    // 0x28f558: 0xaf90f8bc  sw          $s0, -0x744($gp)
    ctx->pc = 0x28f558u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965436), GPR_U32(ctx, 16));
    // 0x28f55c: 0xa782f8ba  sh          $v0, -0x746($gp)
    ctx->pc = 0x28f55cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965434), (uint16_t)GPR_U32(ctx, 2));
    // 0x28f560: 0xa791f8c0  sh          $s1, -0x740($gp)
    ctx->pc = 0x28f560u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965440), (uint16_t)GPR_U32(ctx, 17));
label_28f564:
    // 0x28f564: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x28f564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28f568: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x28f568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28f56c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x28f56cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28f570: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x28f570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28f574: 0x3e00008  jr          $ra
    ctx->pc = 0x28F574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F574u;
        // 0x28f578: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F57Cu;
    // 0x28f57c: 0x0  nop
    ctx->pc = 0x28f57cu;
    // NOP
}
