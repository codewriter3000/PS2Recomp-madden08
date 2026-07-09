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

// Function: FUN_005d13e0
// Address: 0x5d13e0 - 0x5d14d0
void FUN_005d13e0_0x5d13e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d13e0_0x5d13e0");
#endif

    switch (ctx->pc) {
        case 0x5d1404u: goto label_5d1404;
        case 0x5d1424u: goto label_5d1424;
        case 0x5d1458u: goto label_5d1458;
        case 0x5d1460u: goto label_5d1460;
        default: break;
    }

    ctx->pc = 0x5d13e0u;

    // 0x5d13e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d13e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d13e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d13e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d13e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d13e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d13ec: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5d13ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5d13f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5d13f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d13f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d13f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d13f8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d13f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d13fc: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D13FCu;
    SET_GPR_U32(ctx, 31, 0x5D1404u);
    ctx->pc = 0x5D1400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D13FCu;
    // 0x5d1400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D13FCu, 0x5D1404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1404u;
label_5d1404:
    // 0x5d1404: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d1404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d1408: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x5D1408u;
    {
        const bool branch_taken_0x5d1408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1408u;
        // 0x5d140c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1408) {
            ctx->pc = 0x5D14BCu;
            goto label_5d14bc;
        }
    }
    ctx->pc = 0x5D1410u;
    // 0x5d1410: 0x3c01be19  lui         $at, 0xBE19
    ctx->pc = 0x5d1410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48665 << 16));
    // 0x5d1414: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d1414u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d1418: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d1418u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d141c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5D141Cu;
    SET_GPR_U32(ctx, 31, 0x5D1424u);
    ctx->pc = 0x5D1420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D141Cu;
    // 0x5d1420: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5D141Cu, 0x5D1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1424u;
label_5d1424:
    // 0x5d1424: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5d1424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5d1428: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D1428u;
    {
        const bool branch_taken_0x5d1428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1428u;
        // 0x5d142c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1428) {
            ctx->pc = 0x5D1444u;
            goto label_5d1444;
        }
    }
    ctx->pc = 0x5D1430u;
    // 0x5d1430: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d1430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d1434: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d1434u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d1438: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d1438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d143c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D143Cu;
    {
        const bool branch_taken_0x5d143c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d143c) {
            ctx->pc = 0x5D1450u;
            goto label_5d1450;
        }
    }
    ctx->pc = 0x5D1444u;
label_5d1444:
    // 0x5d1444: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x5d1444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x5d1448: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d1448u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d144c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d144cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_5d1450:
    // 0x5d1450: 0xc186a12  jal         func_61A848
    ctx->pc = 0x5D1450u;
    SET_GPR_U32(ctx, 31, 0x5D1458u);
    ctx->pc = 0x61A848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A848u, 0x5D1450u, 0x5D1458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1458u;
label_5d1458:
    // 0x5d1458: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5D1458u;
    SET_GPR_U32(ctx, 31, 0x5D1460u);
    ctx->pc = 0x5D145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1458u;
    // 0x5d145c: 0x46140500  add.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5D1458u, 0x5D1460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1460u;
label_5d1460:
    // 0x5d1460: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d1460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d1464: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5d1464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5d1468: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d1468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d146c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d146cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d1470: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d1470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d1474: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5d1474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5d1478: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5d1478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5d147c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d147cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d1480: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5d1480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d1484: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5d1484u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5d1488: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d1488u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d148c: 0x0  nop
    ctx->pc = 0x5d148cu;
    // NOP
    // 0x5d1490: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5D1490u;
    {
        const bool branch_taken_0x5d1490 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D1494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1490u;
        // 0x5d1494: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1490) {
            ctx->pc = 0x5D149Cu;
            goto label_5d149c;
        }
    }
    ctx->pc = 0x5D1498u;
    // 0x5d1498: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5d1498u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d149c:
    // 0x5d149c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D149Cu;
    {
        const bool branch_taken_0x5d149c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D149Cu;
        // 0x5d14a0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d149c) {
            ctx->pc = 0x5D14BCu;
            goto label_5d14bc;
        }
    }
    ctx->pc = 0x5D14A4u;
    // 0x5d14a4: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x5d14a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x5d14a8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d14a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d14ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d14acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d14b0: 0x0  nop
    ctx->pc = 0x5d14b0u;
    // NOP
    // 0x5d14b4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5d14b4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5d14b8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5d14b8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5d14bc:
    // 0x5d14bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d14bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d14c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d14c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d14c4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5d14c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d14c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D14C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D14CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D14C8u;
        // 0x5d14cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D14C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D14D0u;
}
