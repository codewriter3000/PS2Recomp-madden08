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

// Function: sub_007BC3C8
// Address: 0x7bc3c8 - 0x7bc4c8
void sub_007BC3C8_0x7bc3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC3C8_0x7bc3c8");
#endif

    switch (ctx->pc) {
        case 0x7bc400u: goto label_7bc400;
        case 0x7bc408u: goto label_7bc408;
        case 0x7bc430u: goto label_7bc430;
        case 0x7bc474u: goto label_7bc474;
        case 0x7bc47cu: goto label_7bc47c;
        case 0x7bc48cu: goto label_7bc48c;
        case 0x7bc4a4u: goto label_7bc4a4;
        default: break;
    }

    ctx->pc = 0x7bc3c8u;

    // 0x7bc3c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bc3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bc3cc: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bc3ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bc3d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bc3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7bc3d4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7bc3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7bc3d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7bc3d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc3dc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bc3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bc3e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7bc3e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc3e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bc3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bc3e8: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7BC3E8u;
    {
        const bool branch_taken_0x7bc3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BC3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC3E8u;
        // 0x7bc3ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bc3e8) {
            ctx->pc = 0x7BC494u;
            goto label_7bc494;
        }
    }
    ctx->pc = 0x7BC3F0u;
    // 0x7bc3f0: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x7bc3f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
    // 0x7bc3f4: 0x263179e0  addiu       $s1, $s1, 0x79E0
    ctx->pc = 0x7bc3f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 31200));
    // 0x7bc3f8: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7BC3F8u;
    SET_GPR_U32(ctx, 31, 0x7BC400u);
    ctx->pc = 0x7BC3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC3F8u;
    // 0x7bc3fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7BC3F8u, 0x7BC400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC400u;
label_7bc400:
    // 0x7bc400: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BC400u;
    SET_GPR_U32(ctx, 31, 0x7BC408u);
    ctx->pc = 0x7BC404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC400u;
    // 0x7bc404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BC400u, 0x7BC408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC408u;
label_7bc408:
    // 0x7bc408: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bc408u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bc40c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7bc40cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc410: 0xa20079f0  sb          $zero, 0x79F0($s0)
    ctx->pc = 0x7bc410u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9579F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9579F0u, _value); } while (0);
    // 0x7bc414: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7bc414u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc418: 0x261079f0  addiu       $s0, $s0, 0x79F0
    ctx->pc = 0x7bc418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31216));
    // 0x7bc41c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bc41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc420: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x7bc420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7bc424: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x7bc424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7bc428: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7BC428u;
    SET_GPR_U32(ctx, 31, 0x7BC430u);
    ctx->pc = 0x7BC42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC428u;
    // 0x7bc42c: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7BC428u, 0x7BC430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC430u;
label_7bc430:
    // 0x7bc430: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7bc430u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7bc434: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x7bc434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x7bc438: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bc438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc43c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7bc43cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc440: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7bc440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7bc444: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7bc444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x7bc448: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x7bc448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7bc44c: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x7bc44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
    // 0x7bc450: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x7bc450u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7bc454: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x7bc454u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x7bc458: 0x9643000e  lhu         $v1, 0xE($s2)
    ctx->pc = 0x7bc458u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x7bc45c: 0xa6030016  sh          $v1, 0x16($s0)
    ctx->pc = 0x7bc45cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x7bc460: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x7bc460u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7bc464: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x7bc464u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x7bc468: 0x9643000e  lhu         $v1, 0xE($s2)
    ctx->pc = 0x7bc468u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x7bc46c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7BC46Cu;
    SET_GPR_U32(ctx, 31, 0x7BC474u);
    ctx->pc = 0x7BC470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC46Cu;
    // 0x7bc470: 0xa603001a  sh          $v1, 0x1A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7BC46Cu, 0x7BC474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC474u;
label_7bc474:
    // 0x7bc474: 0xc1ef260  jal         func_7BC980
    ctx->pc = 0x7BC474u;
    SET_GPR_U32(ctx, 31, 0x7BC47Cu);
    ctx->pc = 0x7BC478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC474u;
    // 0x7bc478: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC980u, 0x7BC474u, 0x7BC47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC47Cu;
label_7bc47c:
    // 0x7bc47c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7bc47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bc480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bc480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc484: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BC484u;
    SET_GPR_U32(ctx, 31, 0x7BC48Cu);
    ctx->pc = 0x7BC488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC484u;
    // 0x7bc488: 0xa3831b98  sb          $v1, 0x1B98($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7064), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BC484u, 0x7BC48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC48Cu;
label_7bc48c:
    // 0x7bc48c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7BC48Cu;
    {
        const bool branch_taken_0x7bc48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bc48c) {
            ctx->pc = 0x7BC49Cu;
            goto label_7bc49c;
        }
    }
    ctx->pc = 0x7BC494u;
label_7bc494:
    // 0x7bc494: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x7bc494u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x7bc498: 0x36730001  ori         $s3, $s3, 0x1
    ctx->pc = 0x7bc498u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
label_7bc49c:
    // 0x7bc49c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BC49Cu;
    SET_GPR_U32(ctx, 31, 0x7BC4A4u);
    ctx->pc = 0x7BC4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BC49Cu;
    // 0x7bc4a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BC49Cu, 0x7BC4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BC4A4u;
label_7bc4a4:
    // 0x7bc4a4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7bc4a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bc4a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bc4a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bc4ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bc4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bc4b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bc4b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bc4b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7bc4b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bc4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bc4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC4BCu;
        // 0x7bc4c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC4C4u;
    // 0x7bc4c4: 0x0  nop
    ctx->pc = 0x7bc4c4u;
    // NOP
}
