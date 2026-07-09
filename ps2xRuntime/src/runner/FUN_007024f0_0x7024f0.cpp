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

// Function: FUN_007024f0
// Address: 0x7024f0 - 0x7025fc
void FUN_007024f0_0x7024f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007024f0_0x7024f0");
#endif

    switch (ctx->pc) {
        case 0x702518u: goto label_702518;
        case 0x702520u: goto label_702520;
        case 0x702528u: goto label_702528;
        case 0x702538u: goto label_702538;
        case 0x702548u: goto label_702548;
        case 0x702550u: goto label_702550;
        case 0x702560u: goto label_702560;
        case 0x70256cu: goto label_70256c;
        case 0x702574u: goto label_702574;
        case 0x702598u: goto label_702598;
        case 0x7025a4u: goto label_7025a4;
        case 0x7025c8u: goto label_7025c8;
        default: break;
    }

    ctx->pc = 0x7024f0u;

    // 0x7024f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7024f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7024f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7024f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7024f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7024f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7024fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7024fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x702500: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x702500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x702504: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x702504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x702508: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x702508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x70250c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70250cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x702510: 0xc11abbc  jal         func_46AEF0
    ctx->pc = 0x702510u;
    SET_GPR_U32(ctx, 31, 0x702518u);
    ctx->pc = 0x702514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702510u;
    // 0x702514: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AEF0u, 0x702510u, 0x702518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702518u;
label_702518:
    // 0x702518: 0xc11adb4  jal         func_46B6D0
    ctx->pc = 0x702518u;
    SET_GPR_U32(ctx, 31, 0x702520u);
    ctx->pc = 0x46B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B6D0u, 0x702518u, 0x702520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702520u;
label_702520:
    // 0x702520: 0xc11adb6  jal         func_46B6D8
    ctx->pc = 0x702520u;
    SET_GPR_U32(ctx, 31, 0x702528u);
    ctx->pc = 0x702524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702520u;
    // 0x702524: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B6D8u, 0x702520u, 0x702528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702528u;
label_702528:
    // 0x702528: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x702528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70252c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70252cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702530: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x702530u;
    SET_GPR_U32(ctx, 31, 0x702538u);
    ctx->pc = 0x702534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702530u;
    // 0x702534: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x702530u, 0x702538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702538u;
label_702538:
    // 0x702538: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x702538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70253c: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x70253cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x702540: 0xc1f47b8  jal         func_7D1EE0
    ctx->pc = 0x702540u;
    SET_GPR_U32(ctx, 31, 0x702548u);
    ctx->pc = 0x702544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702540u;
    // 0x702544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EE0u, 0x702540u, 0x702548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702548u;
label_702548:
    // 0x702548: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x702548u;
    SET_GPR_U32(ctx, 31, 0x702550u);
    ctx->pc = 0x70254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702548u;
    // 0x70254c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x702548u, 0x702550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702550u;
label_702550:
    // 0x702550: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x702550u;
    {
        const bool branch_taken_0x702550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x702550) {
            ctx->pc = 0x702554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x702550u;
            // 0x702554: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7025DCu;
            goto label_7025dc;
        }
    }
    ctx->pc = 0x702558u;
    // 0x702558: 0xc1f45f4  jal         func_7D17D0
    ctx->pc = 0x702558u;
    SET_GPR_U32(ctx, 31, 0x702560u);
    ctx->pc = 0x70255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702558u;
    // 0x70255c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D17D0u, 0x702558u, 0x702560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702560u;
label_702560:
    // 0x702560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x702560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702564: 0xc1f466a  jal         func_7D19A8
    ctx->pc = 0x702564u;
    SET_GPR_U32(ctx, 31, 0x70256Cu);
    ctx->pc = 0x702568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702564u;
    // 0x702568: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D19A8u, 0x702564u, 0x70256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70256Cu;
label_70256c:
    // 0x70256c: 0xc1c09ac  jal         func_7026B0
    ctx->pc = 0x70256Cu;
    SET_GPR_U32(ctx, 31, 0x702574u);
    ctx->pc = 0x7026B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7026B0u, 0x70256Cu, 0x702574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702574u;
label_702574:
    // 0x702574: 0x9382c87a  lbu         $v0, -0x3786($gp)
    ctx->pc = 0x702574u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953082)));
    // 0x702578: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x702578u;
    {
        const bool branch_taken_0x702578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702578u;
        // 0x70257c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702578) {
            ctx->pc = 0x7025D8u;
            goto label_7025d8;
        }
    }
    ctx->pc = 0x702580u;
    // 0x702580: 0x1a600015  blez        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x702580u;
    {
        const bool branch_taken_0x702580 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x702584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702580u;
        // 0x702584: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702580) {
            ctx->pc = 0x7025D8u;
            goto label_7025d8;
        }
    }
    ctx->pc = 0x702588u;
    // 0x702588: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x702588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x70258c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x70258cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x702590: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x702590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702594: 0x0  nop
    ctx->pc = 0x702594u;
    // NOP
label_702598:
    // 0x702598: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x702598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70259c: 0xc1f4f04  jal         func_7D3C10
    ctx->pc = 0x70259Cu;
    SET_GPR_U32(ctx, 31, 0x7025A4u);
    ctx->pc = 0x7025A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70259Cu;
    // 0x7025a0: 0x26860008  addiu       $a2, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3C10u, 0x70259Cu, 0x7025A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7025A4u;
label_7025a4:
    // 0x7025a4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x7025a4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x7025a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7025a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7025ac: 0x0  nop
    ctx->pc = 0x7025acu;
    // NOP
    // 0x7025b0: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x7025B0u;
    {
        const bool branch_taken_0x7025b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7025b0) {
            ctx->pc = 0x7025B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7025B0u;
            // 0x7025b4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7025CCu;
            goto label_7025cc;
        }
    }
    ctx->pc = 0x7025B8u;
    // 0x7025b8: 0x56400004  bnel        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7025B8u;
    {
        const bool branch_taken_0x7025b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7025b8) {
            ctx->pc = 0x7025BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7025B8u;
            // 0x7025bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7025CCu;
            goto label_7025cc;
        }
    }
    ctx->pc = 0x7025C0u;
    // 0x7025c0: 0xc1c0986  jal         func_702618
    ctx->pc = 0x7025C0u;
    SET_GPR_U32(ctx, 31, 0x7025C8u);
    ctx->pc = 0x7025C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7025C0u;
    // 0x7025c4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702618u, 0x7025C0u, 0x7025C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7025C8u;
label_7025c8:
    // 0x7025c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7025c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7025cc:
    // 0x7025cc: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x7025ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7025d0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7025D0u;
    {
        const bool branch_taken_0x7025d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7025D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7025D0u;
        // 0x7025d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7025d0) {
            ctx->pc = 0x702598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_702598;
        }
    }
    ctx->pc = 0x7025D8u;
label_7025d8:
    // 0x7025d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7025d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7025dc:
    // 0x7025dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7025dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7025e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7025e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7025e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7025e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7025e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7025e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7025ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7025ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7025f0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x7025f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7025f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7025F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7025F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7025F4u;
        // 0x7025f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7025F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7025FCu;
}
