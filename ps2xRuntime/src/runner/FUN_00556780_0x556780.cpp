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

// Function: FUN_00556780
// Address: 0x556780 - 0x556870
void FUN_00556780_0x556780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00556780_0x556780");
#endif

    switch (ctx->pc) {
        case 0x55684cu: goto label_55684c;
        default: break;
    }

    ctx->pc = 0x556780u;

    // 0x556780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x556780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x556784: 0x8f828fb8  lw          $v0, -0x7048($gp)
    ctx->pc = 0x556784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938552)));
    // 0x556788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x556788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55678c: 0x2485ffd6  addiu       $a1, $a0, -0x2A
    ctx->pc = 0x55678cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967254));
    // 0x556790: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x556790u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x556794: 0x2ca40010  sltiu       $a0, $a1, 0x10
    ctx->pc = 0x556794u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x556798: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x556798u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x55679c: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x55679Cu;
    {
        const bool branch_taken_0x55679c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5567A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55679Cu;
        // 0x5567a0: 0x3302b  sltu        $a2, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55679c) {
            ctx->pc = 0x55685Cu;
            goto label_55685c;
        }
    }
    ctx->pc = 0x5567A4u;
    // 0x5567a4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x5567a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x5567a8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x5567a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5567ac: 0x244252b0  addiu       $v0, $v0, 0x52B0
    ctx->pc = 0x5567acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21168));
    // 0x5567b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5567b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5567b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5567b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5567b8: 0x800008  jr          $a0
    ctx->pc = 0x5567B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5567C0u: goto label_5567c0;
            case 0x5567F8u: goto label_5567f8;
            case 0x556800u: goto label_556800;
            case 0x556838u: goto label_556838;
            case 0x55685Cu: goto label_55685c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5567B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5567C0u;
label_5567c0:
    // 0x5567c0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5567c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5567c4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5567c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5567c8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5567c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5567cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5567ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5567d0: 0x9044cde1  lbu         $a0, -0x321F($v0)
    ctx->pc = 0x5567d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x91CDE1u));
    // 0x5567d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5567d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5567d8: 0x1483001a  bne         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5567D8u;
    {
        const bool branch_taken_0x5567d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x5567d8) {
            ctx->pc = 0x556844u;
            goto label_556844;
        }
    }
    ctx->pc = 0x5567E0u;
    // 0x5567e0: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x5567E0u;
    {
        const bool branch_taken_0x5567e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x5567e0) {
            ctx->pc = 0x556844u;
            goto label_556844;
        }
    }
    ctx->pc = 0x5567E8u;
    // 0x5567e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5567e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5567ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5567ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5567f0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5567F0u;
    {
        const bool branch_taken_0x5567f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5567f0) {
            ctx->pc = 0x556844u;
            goto label_556844;
        }
    }
    ctx->pc = 0x5567F8u;
label_5567f8:
    // 0x5567f8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5567F8u;
    {
        const bool branch_taken_0x5567f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5567FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5567F8u;
        // 0x5567fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5567f8) {
            ctx->pc = 0x556860u;
            goto label_556860;
        }
    }
    ctx->pc = 0x556800u;
label_556800:
    // 0x556800: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x556800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x556804: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x556804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x556808: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x556808u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x55680c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x55680cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x556810: 0x9044cde1  lbu         $a0, -0x321F($v0)
    ctx->pc = 0x556810u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x91CDE1u));
    // 0x556814: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x556814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556818: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x556818u;
    {
        const bool branch_taken_0x556818 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x556818) {
            ctx->pc = 0x556844u;
            goto label_556844;
        }
    }
    ctx->pc = 0x556820u;
    // 0x556820: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x556820u;
    {
        const bool branch_taken_0x556820 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x556820) {
            ctx->pc = 0x556844u;
            goto label_556844;
        }
    }
    ctx->pc = 0x556828u;
    // 0x556828: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x556828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x55682c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x55682cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x556830: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x556830u;
    {
        const bool branch_taken_0x556830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x556830) {
            ctx->pc = 0x556844u;
            goto label_556844;
        }
    }
    ctx->pc = 0x556838u;
label_556838:
    // 0x556838: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x556838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x55683c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x55683cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x556840: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x556840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_556844:
    // 0x556844: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x556844u;
    SET_GPR_U32(ctx, 31, 0x55684Cu);
    ctx->pc = 0x556848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556844u;
    // 0x556848: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x556844u, 0x55684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55684Cu;
label_55684c:
    // 0x55684c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x55684cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x556850: 0x0  nop
    ctx->pc = 0x556850u;
    // NOP
    // 0x556854: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x556854u;
    {
        const bool branch_taken_0x556854 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x556858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556854u;
        // 0x556858: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556854) {
            ctx->pc = 0x556860u;
            goto label_556860;
        }
    }
    ctx->pc = 0x55685Cu;
label_55685c:
    // 0x55685c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55685cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_556860:
    // 0x556860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x556860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x556864: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x556864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x556868: 0x3e00008  jr          $ra
    ctx->pc = 0x556868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556868u;
        // 0x55686c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556870u;
}
