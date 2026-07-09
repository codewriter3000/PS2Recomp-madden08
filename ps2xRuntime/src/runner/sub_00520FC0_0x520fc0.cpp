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

// Function: sub_00520FC0
// Address: 0x520fc0 - 0x5215e0
void sub_00520FC0_0x520fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00520FC0_0x520fc0");
#endif

    switch (ctx->pc) {
        case 0x520fe8u: goto label_520fe8;
        case 0x520ff4u: goto label_520ff4;
        case 0x52100cu: goto label_52100c;
        case 0x52101cu: goto label_52101c;
        case 0x521028u: goto label_521028;
        case 0x521050u: goto label_521050;
        case 0x52105cu: goto label_52105c;
        case 0x521084u: goto label_521084;
        case 0x52109cu: goto label_52109c;
        case 0x5210a4u: goto label_5210a4;
        case 0x5210b4u: goto label_5210b4;
        case 0x5210d8u: goto label_5210d8;
        case 0x5210e0u: goto label_5210e0;
        case 0x5210f0u: goto label_5210f0;
        case 0x5210f8u: goto label_5210f8;
        case 0x521100u: goto label_521100;
        case 0x52110cu: goto label_52110c;
        case 0x521120u: goto label_521120;
        case 0x521138u: goto label_521138;
        case 0x521150u: goto label_521150;
        case 0x521160u: goto label_521160;
        case 0x52117cu: goto label_52117c;
        case 0x52118cu: goto label_52118c;
        case 0x5211a4u: goto label_5211a4;
        case 0x5211b4u: goto label_5211b4;
        case 0x5211c4u: goto label_5211c4;
        case 0x5211d8u: goto label_5211d8;
        case 0x5211f0u: goto label_5211f0;
        case 0x521200u: goto label_521200;
        case 0x521210u: goto label_521210;
        case 0x521228u: goto label_521228;
        case 0x521238u: goto label_521238;
        case 0x52124cu: goto label_52124c;
        case 0x521264u: goto label_521264;
        case 0x521270u: goto label_521270;
        case 0x52129cu: goto label_52129c;
        case 0x5212a4u: goto label_5212a4;
        case 0x5212b4u: goto label_5212b4;
        case 0x5212bcu: goto label_5212bc;
        case 0x5212dcu: goto label_5212dc;
        case 0x52130cu: goto label_52130c;
        case 0x521314u: goto label_521314;
        case 0x52131cu: goto label_52131c;
        case 0x521324u: goto label_521324;
        case 0x521334u: goto label_521334;
        case 0x521348u: goto label_521348;
        case 0x521354u: goto label_521354;
        case 0x52135cu: goto label_52135c;
        case 0x521398u: goto label_521398;
        case 0x5213acu: goto label_5213ac;
        case 0x5213b4u: goto label_5213b4;
        case 0x5213c4u: goto label_5213c4;
        case 0x5213f0u: goto label_5213f0;
        case 0x5213f8u: goto label_5213f8;
        case 0x521404u: goto label_521404;
        case 0x521438u: goto label_521438;
        case 0x521440u: goto label_521440;
        case 0x521450u: goto label_521450;
        case 0x521460u: goto label_521460;
        case 0x521474u: goto label_521474;
        case 0x521480u: goto label_521480;
        case 0x5214bcu: goto label_5214bc;
        case 0x5214ccu: goto label_5214cc;
        case 0x52150cu: goto label_52150c;
        case 0x521518u: goto label_521518;
        case 0x521520u: goto label_521520;
        case 0x52152cu: goto label_52152c;
        case 0x521534u: goto label_521534;
        case 0x521548u: goto label_521548;
        case 0x521558u: goto label_521558;
        case 0x521574u: goto label_521574;
        case 0x521590u: goto label_521590;
        case 0x521598u: goto label_521598;
        case 0x5215c0u: goto label_5215c0;
        default: break;
    }

    ctx->pc = 0x520fc0u;

    // 0x520fc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x520fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x520fc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x520fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520fc8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x520fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x520fcc: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x520fccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x520fd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x520fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520fd4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x520fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x520fd8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x520fd8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x520fdc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x520fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x520fe0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x520FE0u;
    SET_GPR_U32(ctx, 31, 0x520FE8u);
    ctx->pc = 0x520FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520FE0u;
    // 0x520fe4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x520FE0u, 0x520FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520FE8u;
label_520fe8:
    // 0x520fe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x520fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520fec: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x520FECu;
    SET_GPR_U32(ctx, 31, 0x520FF4u);
    ctx->pc = 0x520FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520FECu;
    // 0x520ff0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x520FECu, 0x520FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520FF4u;
label_520ff4:
    // 0x520ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x520ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520ff8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x520ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x520ffc: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x520FFCu;
    {
        const bool branch_taken_0x520ffc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x521000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520FFCu;
        // 0x521000: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520ffc) {
            ctx->pc = 0x52102Cu;
            goto label_52102c;
        }
    }
    ctx->pc = 0x521004u;
    // 0x521004: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x521004u;
    SET_GPR_U32(ctx, 31, 0x52100Cu);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x521004u, 0x52100Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52100Cu;
label_52100c:
    // 0x52100c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52100Cu;
    {
        const bool branch_taken_0x52100c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x521010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52100Cu;
        // 0x521010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52100c) {
            ctx->pc = 0x521028u;
            goto label_521028;
        }
    }
    ctx->pc = 0x521014u;
    // 0x521014: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521014u;
    SET_GPR_U32(ctx, 31, 0x52101Cu);
    ctx->pc = 0x521018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521014u;
    // 0x521018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521014u, 0x52101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52101Cu;
label_52101c:
    // 0x52101c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x52101cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x521020: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521020u;
    SET_GPR_U32(ctx, 31, 0x521028u);
    ctx->pc = 0x521024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521020u;
    // 0x521024: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521020u, 0x521028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521028u;
label_521028:
    // 0x521028: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x521028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_52102c:
    // 0x52102c: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52102Cu;
    {
        const bool branch_taken_0x52102c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x521030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52102Cu;
        // 0x521030: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52102c) {
            ctx->pc = 0x521054u;
            goto label_521054;
        }
    }
    ctx->pc = 0x521034u;
    // 0x521034: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x521034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521038: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x521038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x52103c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x52103cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x521040: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x521040u;
    {
        const bool branch_taken_0x521040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x521044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521040u;
        // 0x521044: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521040) {
            ctx->pc = 0x521050u;
            goto label_521050;
        }
    }
    ctx->pc = 0x521048u;
    // 0x521048: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521048u;
    SET_GPR_U32(ctx, 31, 0x521050u);
    ctx->pc = 0x52104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521048u;
    // 0x52104c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521048u, 0x521050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521050u;
label_521050:
    // 0x521050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_521054:
    // 0x521054: 0xc14750a  jal         func_51D428
    ctx->pc = 0x521054u;
    SET_GPR_U32(ctx, 31, 0x52105Cu);
    ctx->pc = 0x521058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521054u;
    // 0x521058: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x521054u, 0x52105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52105Cu;
label_52105c:
    // 0x52105c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52105cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521060: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x521060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x521064: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x521064u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x521068: 0x0  nop
    ctx->pc = 0x521068u;
    // NOP
    // 0x52106c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x52106cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x521070: 0x0  nop
    ctx->pc = 0x521070u;
    // NOP
    // 0x521074: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x521074u;
    {
        const bool branch_taken_0x521074 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x521078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521074u;
        // 0x521078: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521074) {
            ctx->pc = 0x521118u;
            goto label_521118;
        }
    }
    ctx->pc = 0x52107Cu;
    // 0x52107c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x52107Cu;
    SET_GPR_U32(ctx, 31, 0x521084u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x52107Cu, 0x521084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521084u;
label_521084:
    // 0x521084: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x521084u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x521088: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x521088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x52108c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x52108Cu;
    {
        const bool branch_taken_0x52108c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x521090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52108Cu;
        // 0x521090: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52108c) {
            ctx->pc = 0x521114u;
            goto label_521114;
        }
    }
    ctx->pc = 0x521094u;
    // 0x521094: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521094u;
    SET_GPR_U32(ctx, 31, 0x52109Cu);
    ctx->pc = 0x521098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521094u;
    // 0x521098: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521094u, 0x52109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52109Cu;
label_52109c:
    // 0x52109c: 0xc123d14  jal         func_48F450
    ctx->pc = 0x52109Cu;
    SET_GPR_U32(ctx, 31, 0x5210A4u);
    ctx->pc = 0x5210A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52109Cu;
    // 0x5210a0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F450u, 0x52109Cu, 0x5210A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5210A4u;
label_5210a4:
    // 0x5210a4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5210A4u;
    {
        const bool branch_taken_0x5210a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5210A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5210A4u;
        // 0x5210a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5210a4) {
            ctx->pc = 0x5210E4u;
            goto label_5210e4;
        }
    }
    ctx->pc = 0x5210ACu;
    // 0x5210ac: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5210ACu;
    SET_GPR_U32(ctx, 31, 0x5210B4u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5210ACu, 0x5210B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5210B4u;
label_5210b4:
    // 0x5210b4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5210b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5210b8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5210b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5210bc: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x5210bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5210c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5210c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5210c4: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x5210c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x5210c8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5210c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5210cc: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x5210ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x5210d0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5210D0u;
    SET_GPR_U32(ctx, 31, 0x5210D8u);
    ctx->pc = 0x5210D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5210D0u;
    // 0x5210d4: 0xe4400014  swc1        $f0, 0x14($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5210D0u, 0x5210D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5210D8u;
label_5210d8:
    // 0x5210d8: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5210D8u;
    SET_GPR_U32(ctx, 31, 0x5210E0u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5210D8u, 0x5210E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5210E0u;
label_5210e0:
    // 0x5210e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5210e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5210e4:
    // 0x5210e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5210e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5210e8: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5210E8u;
    SET_GPR_U32(ctx, 31, 0x5210F0u);
    ctx->pc = 0x5210ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5210E8u;
    // 0x5210ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5210E8u, 0x5210F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5210F0u;
label_5210f0:
    // 0x5210f0: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5210F0u;
    SET_GPR_U32(ctx, 31, 0x5210F8u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5210F0u, 0x5210F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5210F8u;
label_5210f8:
    // 0x5210f8: 0xc1a0090  jal         func_680240
    ctx->pc = 0x5210F8u;
    SET_GPR_U32(ctx, 31, 0x521100u);
    ctx->pc = 0x680240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680240u, 0x5210F8u, 0x521100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521100u;
label_521100:
    // 0x521100: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521104: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x521104u;
    SET_GPR_U32(ctx, 31, 0x52110Cu);
    ctx->pc = 0x521108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521104u;
    // 0x521108: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x521104u, 0x52110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52110Cu;
label_52110c:
    // 0x52110c: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x52110Cu;
    {
        const bool branch_taken_0x52110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52110Cu;
        // 0x521110: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52110c) {
            ctx->pc = 0x521360u;
            goto label_521360;
        }
    }
    ctx->pc = 0x521114u;
label_521114:
    // 0x521114: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x521114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_521118:
    // 0x521118: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x521118u;
    SET_GPR_U32(ctx, 31, 0x521120u);
    ctx->pc = 0x52111Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521118u;
    // 0x52111c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x521118u, 0x521120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521120u;
label_521120:
    // 0x521120: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x521120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521124: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x521124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x521128: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x521128u;
    {
        const bool branch_taken_0x521128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521128u;
        // 0x52112c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521128) {
            ctx->pc = 0x52133Cu;
            goto label_52133c;
        }
    }
    ctx->pc = 0x521130u;
    // 0x521130: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x521130u;
    SET_GPR_U32(ctx, 31, 0x521138u);
    ctx->pc = 0x521134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521130u;
    // 0x521134: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x521130u, 0x521138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521138u;
label_521138:
    // 0x521138: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x521138u;
    {
        const bool branch_taken_0x521138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521138u;
        // 0x52113c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521138) {
            ctx->pc = 0x52129Cu;
            goto label_52129c;
        }
    }
    ctx->pc = 0x521140u;
    // 0x521140: 0x1602002d  bne         $s0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x521140u;
    {
        const bool branch_taken_0x521140 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x521140) {
            ctx->pc = 0x5211F8u;
            goto label_5211f8;
        }
    }
    ctx->pc = 0x521148u;
    // 0x521148: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x521148u;
    SET_GPR_U32(ctx, 31, 0x521150u);
    ctx->pc = 0x52114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521148u;
    // 0x52114c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x521148u, 0x521150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521150u;
label_521150:
    // 0x521150: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x521150u;
    {
        const bool branch_taken_0x521150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x521150) {
            ctx->pc = 0x521174u;
            goto label_521174;
        }
    }
    ctx->pc = 0x521158u;
    // 0x521158: 0xc187750  jal         func_61DD40
    ctx->pc = 0x521158u;
    SET_GPR_U32(ctx, 31, 0x521160u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x521158u, 0x521160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521160u;
label_521160:
    // 0x521160: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x521160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x521164: 0x54430040  bnel        $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x521164u;
    {
        const bool branch_taken_0x521164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x521164) {
            ctx->pc = 0x521168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x521164u;
            // 0x521168: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x52116Cu;
    // 0x52116c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x52116Cu;
    {
        const bool branch_taken_0x52116c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52116c) {
            ctx->pc = 0x5211D0u;
            goto label_5211d0;
        }
    }
    ctx->pc = 0x521174u;
label_521174:
    // 0x521174: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x521174u;
    SET_GPR_U32(ctx, 31, 0x52117Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x521174u, 0x52117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52117Cu;
label_52117c:
    // 0x52117c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52117Cu;
    {
        const bool branch_taken_0x52117c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52117c) {
            ctx->pc = 0x52119Cu;
            goto label_52119c;
        }
    }
    ctx->pc = 0x521184u;
    // 0x521184: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x521184u;
    SET_GPR_U32(ctx, 31, 0x52118Cu);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x521184u, 0x52118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52118Cu;
label_52118c:
    // 0x52118c: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x52118cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x521190: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x521190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x521194: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x521194u;
    {
        const bool branch_taken_0x521194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x521198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521194u;
        // 0x521198: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521194) {
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x52119Cu;
label_52119c:
    // 0x52119c: 0xc147460  jal         func_51D180
    ctx->pc = 0x52119Cu;
    SET_GPR_U32(ctx, 31, 0x5211A4u);
    ctx->pc = 0x5211A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52119Cu;
    // 0x5211a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x52119Cu, 0x5211A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5211A4u;
label_5211a4:
    // 0x5211a4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5211A4u;
    {
        const bool branch_taken_0x5211a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5211A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5211A4u;
        // 0x5211a8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5211a4) {
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x5211ACu;
    // 0x5211ac: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5211ACu;
    SET_GPR_U32(ctx, 31, 0x5211B4u);
    ctx->pc = 0x5211B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5211ACu;
    // 0x5211b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5211ACu, 0x5211B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5211B4u;
label_5211b4:
    // 0x5211b4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5211B4u;
    {
        const bool branch_taken_0x5211b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5211B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5211B4u;
        // 0x5211b8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5211b4) {
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x5211BCu;
    // 0x5211bc: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5211BCu;
    SET_GPR_U32(ctx, 31, 0x5211C4u);
    ctx->pc = 0x5211C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5211BCu;
    // 0x5211c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5211BCu, 0x5211C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5211C4u;
label_5211c4:
    // 0x5211c4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5211c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5211c8: 0x50430027  beql        $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x5211C8u;
    {
        const bool branch_taken_0x5211c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5211c8) {
            ctx->pc = 0x5211CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5211C8u;
            // 0x5211cc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x5211D0u;
label_5211d0:
    // 0x5211d0: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x5211D0u;
    SET_GPR_U32(ctx, 31, 0x5211D8u);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x5211D0u, 0x5211D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5211D8u;
label_5211d8:
    // 0x5211d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5211d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5211dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5211dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5211e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5211e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5211e4: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x5211e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5211e8: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5211E8u;
    SET_GPR_U32(ctx, 31, 0x5211F0u);
    ctx->pc = 0x5211ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5211E8u;
    // 0x5211ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5211E8u, 0x5211F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5211F0u;
label_5211f0:
    // 0x5211f0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5211F0u;
    {
        const bool branch_taken_0x5211f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5211F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5211F0u;
        // 0x5211f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5211f0) {
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x5211F8u;
label_5211f8:
    // 0x5211f8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5211F8u;
    SET_GPR_U32(ctx, 31, 0x521200u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5211F8u, 0x521200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521200u;
label_521200:
    // 0x521200: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x521200u;
    {
        const bool branch_taken_0x521200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x521200) {
            ctx->pc = 0x521220u;
            goto label_521220;
        }
    }
    ctx->pc = 0x521208u;
    // 0x521208: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x521208u;
    SET_GPR_U32(ctx, 31, 0x521210u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x521208u, 0x521210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521210u;
label_521210:
    // 0x521210: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x521210u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x521214: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x521214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x521218: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x521218u;
    {
        const bool branch_taken_0x521218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x52121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521218u;
        // 0x52121c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521218) {
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x521220u;
label_521220:
    // 0x521220: 0xc147690  jal         func_51DA40
    ctx->pc = 0x521220u;
    SET_GPR_U32(ctx, 31, 0x521228u);
    ctx->pc = 0x521224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521220u;
    // 0x521224: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x521220u, 0x521228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521228u;
label_521228:
    // 0x521228: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x521228u;
    {
        const bool branch_taken_0x521228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521228u;
        // 0x52122c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521228) {
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x521230u;
    // 0x521230: 0xc147690  jal         func_51DA40
    ctx->pc = 0x521230u;
    SET_GPR_U32(ctx, 31, 0x521238u);
    ctx->pc = 0x521234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521230u;
    // 0x521234: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x521230u, 0x521238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521238u;
label_521238:
    // 0x521238: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x521238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x52123c: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x52123Cu;
    {
        const bool branch_taken_0x52123c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x52123c) {
            ctx->pc = 0x521240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52123Cu;
            // 0x521240: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x521268u;
            goto label_521268;
        }
    }
    ctx->pc = 0x521244u;
    // 0x521244: 0xc1783b8  jal         func_5E0EE0
    ctx->pc = 0x521244u;
    SET_GPR_U32(ctx, 31, 0x52124Cu);
    ctx->pc = 0x5E0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0EE0u, 0x521244u, 0x52124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52124Cu;
label_52124c:
    // 0x52124c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52124cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x521250: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x521250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x521254: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x521254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521258: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x521258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x52125c: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x52125Cu;
    SET_GPR_U32(ctx, 31, 0x521264u);
    ctx->pc = 0x521260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52125Cu;
    // 0x521260: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x52125Cu, 0x521264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521264u;
label_521264:
    // 0x521264: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x521264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_521268:
    // 0x521268: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x521268u;
    SET_GPR_U32(ctx, 31, 0x521270u);
    ctx->pc = 0x52126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521268u;
    // 0x52126c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x521268u, 0x521270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521270u;
label_521270:
    // 0x521270: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x521270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x521274: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x521274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521278: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x521278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52127c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x52127cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x521280: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x521280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x521284: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x521284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x521288: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x521288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52128c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x52128cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x521290: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x521290u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521294: 0xc17824a  jal         func_5E0928
    ctx->pc = 0x521294u;
    SET_GPR_U32(ctx, 31, 0x52129Cu);
    ctx->pc = 0x5E0928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0928u, 0x521294u, 0x52129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52129Cu;
label_52129c:
    // 0x52129c: 0xc123d14  jal         func_48F450
    ctx->pc = 0x52129Cu;
    SET_GPR_U32(ctx, 31, 0x5212A4u);
    ctx->pc = 0x5212A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52129Cu;
    // 0x5212a0: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F450u, 0x52129Cu, 0x5212A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5212A4u;
label_5212a4:
    // 0x5212a4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5212A4u;
    {
        const bool branch_taken_0x5212a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5212a4) {
            ctx->pc = 0x521314u;
            goto label_521314;
        }
    }
    ctx->pc = 0x5212ACu;
    // 0x5212ac: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5212ACu;
    SET_GPR_U32(ctx, 31, 0x5212B4u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5212ACu, 0x5212B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5212B4u;
label_5212b4:
    // 0x5212b4: 0xc178254  jal         func_5E0950
    ctx->pc = 0x5212B4u;
    SET_GPR_U32(ctx, 31, 0x5212BCu);
    ctx->pc = 0x5212B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5212B4u;
    // 0x5212b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0950u, 0x5212B4u, 0x5212BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5212BCu;
label_5212bc:
    // 0x5212bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5212bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5212c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5212c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5212c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5212c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5212c8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5212c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5212cc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5212ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5212d0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5212d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5212d4: 0xc178254  jal         func_5E0950
    ctx->pc = 0x5212D4u;
    SET_GPR_U32(ctx, 31, 0x5212DCu);
    ctx->pc = 0x5212D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5212D4u;
    // 0x5212d8: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0950u, 0x5212D4u, 0x5212DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5212DCu;
label_5212dc:
    // 0x5212dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5212dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5212e0: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x5212e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5212e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5212e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5212e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5212e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5212ec: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5212ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5212f0: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x5212f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5212f4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5212f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5212f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5212f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5212fc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5212fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x521300: 0xa606001c  sh          $a2, 0x1C($s0)
    ctx->pc = 0x521300u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x521304: 0xc14df54  jal         func_537D50
    ctx->pc = 0x521304u;
    SET_GPR_U32(ctx, 31, 0x52130Cu);
    ctx->pc = 0x521308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521304u;
    // 0x521308: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x521304u, 0x52130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52130Cu;
label_52130c:
    // 0x52130c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x52130Cu;
    SET_GPR_U32(ctx, 31, 0x521314u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x52130Cu, 0x521314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521314u;
label_521314:
    // 0x521314: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x521314u;
    SET_GPR_U32(ctx, 31, 0x52131Cu);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x521314u, 0x52131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52131Cu;
label_52131c:
    // 0x52131c: 0xc1a0090  jal         func_680240
    ctx->pc = 0x52131Cu;
    SET_GPR_U32(ctx, 31, 0x521324u);
    ctx->pc = 0x680240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680240u, 0x52131Cu, 0x521324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521324u;
label_521324:
    // 0x521324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521328: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x521328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52132c: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x52132Cu;
    SET_GPR_U32(ctx, 31, 0x521334u);
    ctx->pc = 0x521330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52132Cu;
    // 0x521330: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x52132Cu, 0x521334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521334u;
label_521334:
    // 0x521334: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x521334u;
    {
        const bool branch_taken_0x521334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521334u;
        // 0x521338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521334) {
            ctx->pc = 0x52134Cu;
            goto label_52134c;
        }
    }
    ctx->pc = 0x52133Cu;
label_52133c:
    // 0x52133c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x52133cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x521340: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x521340u;
    SET_GPR_U32(ctx, 31, 0x521348u);
    ctx->pc = 0x521344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521340u;
    // 0x521344: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x521340u, 0x521348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521348u;
label_521348:
    // 0x521348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_52134c:
    // 0x52134c: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x52134Cu;
    SET_GPR_U32(ctx, 31, 0x521354u);
    ctx->pc = 0x521350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52134Cu;
    // 0x521350: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x52134Cu, 0x521354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521354u;
label_521354:
    // 0x521354: 0xc1a0090  jal         func_680240
    ctx->pc = 0x521354u;
    SET_GPR_U32(ctx, 31, 0x52135Cu);
    ctx->pc = 0x680240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680240u, 0x521354u, 0x52135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52135Cu;
label_52135c:
    // 0x52135c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x52135cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_521360:
    // 0x521360: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x521360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521364: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x521364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x521368: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x521368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52136c: 0x3e00008  jr          $ra
    ctx->pc = 0x52136Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52136Cu;
        // 0x521370: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52136Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521374u;
    // 0x521374: 0x0  nop
    ctx->pc = 0x521374u;
    // NOP
    // 0x521378: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x521378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52137c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x52137cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x521380: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x521380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x521384: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x521384u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x521388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x521388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52138c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x52138cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x521390: 0xc174b42  jal         func_5D2D08
    ctx->pc = 0x521390u;
    SET_GPR_U32(ctx, 31, 0x521398u);
    ctx->pc = 0x521394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521390u;
    // 0x521394: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2D08u, 0x521390u, 0x521398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521398u;
label_521398:
    // 0x521398: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x521398u;
    {
        const bool branch_taken_0x521398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521398u;
        // 0x52139c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521398) {
            ctx->pc = 0x5213BCu;
            goto label_5213bc;
        }
    }
    ctx->pc = 0x5213A0u;
    // 0x5213a0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5213a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5213a4: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5213A4u;
    SET_GPR_U32(ctx, 31, 0x5213ACu);
    ctx->pc = 0x5213A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5213A4u;
    // 0x5213a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5213A4u, 0x5213ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213ACu;
label_5213ac:
    // 0x5213ac: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5213ACu;
    SET_GPR_U32(ctx, 31, 0x5213B4u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5213ACu, 0x5213B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213B4u;
label_5213b4:
    // 0x5213b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5213B4u;
    {
        const bool branch_taken_0x5213b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5213B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5213B4u;
        // 0x5213b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5213b4) {
            ctx->pc = 0x5213FCu;
            goto label_5213fc;
        }
    }
    ctx->pc = 0x5213BCu;
label_5213bc:
    // 0x5213bc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5213BCu;
    SET_GPR_U32(ctx, 31, 0x5213C4u);
    ctx->pc = 0x5213C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5213BCu;
    // 0x5213c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5213BCu, 0x5213C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213C4u;
label_5213c4:
    // 0x5213c4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5213c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5213c8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5213c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5213cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5213ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5213d0: 0x0  nop
    ctx->pc = 0x5213d0u;
    // NOP
    // 0x5213d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5213d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5213d8: 0x0  nop
    ctx->pc = 0x5213d8u;
    // NOP
    // 0x5213dc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5213DCu;
    {
        const bool branch_taken_0x5213dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5213E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5213DCu;
        // 0x5213e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5213dc) {
            ctx->pc = 0x5213F8u;
            goto label_5213f8;
        }
    }
    ctx->pc = 0x5213E4u;
    // 0x5213e4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5213e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5213e8: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5213E8u;
    SET_GPR_U32(ctx, 31, 0x5213F0u);
    ctx->pc = 0x5213ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5213E8u;
    // 0x5213ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5213E8u, 0x5213F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213F0u;
label_5213f0:
    // 0x5213f0: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5213F0u;
    SET_GPR_U32(ctx, 31, 0x5213F8u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5213F0u, 0x5213F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5213F8u;
label_5213f8:
    // 0x5213f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5213f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5213fc:
    // 0x5213fc: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x5213FCu;
    SET_GPR_U32(ctx, 31, 0x521404u);
    ctx->pc = 0x521400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5213FCu;
    // 0x521400: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x5213FCu, 0x521404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521404u;
label_521404:
    // 0x521404: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x521404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x521408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52140c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x52140cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x521410: 0x3e00008  jr          $ra
    ctx->pc = 0x521410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521410u;
        // 0x521414: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521418u;
    // 0x521418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x521418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52141c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52141cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521420: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x521420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x521424: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x521424u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x521428: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x521428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52142c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52142cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x521430: 0xc14749e  jal         func_51D278
    ctx->pc = 0x521430u;
    SET_GPR_U32(ctx, 31, 0x521438u);
    ctx->pc = 0x521434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521430u;
    // 0x521434: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x521430u, 0x521438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521438u;
label_521438:
    // 0x521438: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x521438u;
    SET_GPR_U32(ctx, 31, 0x521440u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x521438u, 0x521440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521440u;
label_521440:
    // 0x521440: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x521440u;
    {
        const bool branch_taken_0x521440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x521444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521440u;
        // 0x521444: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521440) {
            ctx->pc = 0x521468u;
            goto label_521468;
        }
    }
    ctx->pc = 0x521448u;
    // 0x521448: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x521448u;
    SET_GPR_U32(ctx, 31, 0x521450u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x521448u, 0x521450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521450u;
label_521450:
    // 0x521450: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x521450u;
    {
        const bool branch_taken_0x521450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x521454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521450u;
        // 0x521454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521450) {
            ctx->pc = 0x521468u;
            goto label_521468;
        }
    }
    ctx->pc = 0x521458u;
    // 0x521458: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x521458u;
    SET_GPR_U32(ctx, 31, 0x521460u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x521458u, 0x521460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521460u;
label_521460:
    // 0x521460: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x521460u;
    {
        const bool branch_taken_0x521460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521460u;
        // 0x521464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521460) {
            ctx->pc = 0x521478u;
            goto label_521478;
        }
    }
    ctx->pc = 0x521468u;
label_521468:
    // 0x521468: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x521468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52146c: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x52146Cu;
    SET_GPR_U32(ctx, 31, 0x521474u);
    ctx->pc = 0x521470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52146Cu;
    // 0x521470: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x52146Cu, 0x521474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521474u;
label_521474:
    // 0x521474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x521474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_521478:
    // 0x521478: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x521478u;
    SET_GPR_U32(ctx, 31, 0x521480u);
    ctx->pc = 0x52147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521478u;
    // 0x52147c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x521478u, 0x521480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521480u;
label_521480:
    // 0x521480: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x521480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x521488: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x521488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52148c: 0x3e00008  jr          $ra
    ctx->pc = 0x52148Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52148Cu;
        // 0x521490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52148Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521494u;
    // 0x521494: 0x0  nop
    ctx->pc = 0x521494u;
    // NOP
    // 0x521498: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x521498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52149c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52149cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5214a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5214a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5214a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5214a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5214a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5214a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5214ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5214acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5214b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5214b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5214b4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5214B4u;
    SET_GPR_U32(ctx, 31, 0x5214BCu);
    ctx->pc = 0x5214B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5214B4u;
    // 0x5214b8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5214B4u, 0x5214BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5214BCu;
label_5214bc:
    // 0x5214bc: 0x56420041  bnel        $s2, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5214BCu;
    {
        const bool branch_taken_0x5214bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5214bc) {
            ctx->pc = 0x5214C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5214BCu;
            // 0x5214c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x5214C4u;
    // 0x5214c4: 0xc147494  jal         func_51D250
    ctx->pc = 0x5214C4u;
    SET_GPR_U32(ctx, 31, 0x5214CCu);
    ctx->pc = 0x5214C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5214C4u;
    // 0x5214c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x5214C4u, 0x5214CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5214CCu;
label_5214cc:
    // 0x5214cc: 0x5451003d  bnel        $v0, $s1, . + 4 + (0x3D << 2)
    ctx->pc = 0x5214CCu;
    {
        const bool branch_taken_0x5214cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5214cc) {
            ctx->pc = 0x5214D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5214CCu;
            // 0x5214d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x5214D4u;
    // 0x5214d4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5214d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5214d8: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5214D8u;
    {
        const bool branch_taken_0x5214d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5214DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214D8u;
        // 0x5214dc: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214d8) {
            ctx->pc = 0x521500u;
            goto label_521500;
        }
    }
    ctx->pc = 0x5214E0u;
    // 0x5214e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5214E0u;
    {
        const bool branch_taken_0x5214e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5214E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214E0u;
        // 0x5214e4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214e0) {
            ctx->pc = 0x5214F8u;
            goto label_5214f8;
        }
    }
    ctx->pc = 0x5214E8u;
    // 0x5214e8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5214E8u;
    {
        const bool branch_taken_0x5214e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5214ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214E8u;
        // 0x5214ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214e8) {
            ctx->pc = 0x521500u;
            goto label_521500;
        }
    }
    ctx->pc = 0x5214F0u;
    // 0x5214f0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5214F0u;
    {
        const bool branch_taken_0x5214f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5214F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214F0u;
        // 0x5214f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214f0) {
            ctx->pc = 0x5215C8u;
            goto label_5215c8;
        }
    }
    ctx->pc = 0x5214F8u;
label_5214f8:
    // 0x5214f8: 0x16020032  bne         $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5214F8u;
    {
        const bool branch_taken_0x5214f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5214FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5214F8u;
        // 0x5214fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5214f8) {
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x521500u;
label_521500:
    // 0x521500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x521500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521504: 0xc14749e  jal         func_51D278
    ctx->pc = 0x521504u;
    SET_GPR_U32(ctx, 31, 0x52150Cu);
    ctx->pc = 0x521508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521504u;
    // 0x521508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x521504u, 0x52150Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52150Cu;
label_52150c:
    // 0x52150c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52150cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521510: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x521510u;
    SET_GPR_U32(ctx, 31, 0x521518u);
    ctx->pc = 0x521514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521510u;
    // 0x521514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x521510u, 0x521518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521518u;
label_521518:
    // 0x521518: 0xc12b25e  jal         func_4AC978
    ctx->pc = 0x521518u;
    SET_GPR_U32(ctx, 31, 0x521520u);
    ctx->pc = 0x52151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521518u;
    // 0x52151c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC978u, 0x521518u, 0x521520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521520u;
label_521520:
    // 0x521520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x521520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521524: 0xc14768e  jal         func_51DA38
    ctx->pc = 0x521524u;
    SET_GPR_U32(ctx, 31, 0x52152Cu);
    ctx->pc = 0x521528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521524u;
    // 0x521528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA38u, 0x521524u, 0x52152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52152Cu;
label_52152c:
    // 0x52152c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52152Cu;
    SET_GPR_U32(ctx, 31, 0x521534u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52152Cu, 0x521534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521534u;
label_521534:
    // 0x521534: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x521534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x521538: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x521538u;
    {
        const bool branch_taken_0x521538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521538u;
        // 0x52153c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521538) {
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x521540u;
    // 0x521540: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x521540u;
    SET_GPR_U32(ctx, 31, 0x521548u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x521540u, 0x521548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521548u;
label_521548:
    // 0x521548: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x521548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52154c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52154cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521550: 0xc14df54  jal         func_537D50
    ctx->pc = 0x521550u;
    SET_GPR_U32(ctx, 31, 0x521558u);
    ctx->pc = 0x521554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521550u;
    // 0x521554: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x521550u, 0x521558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521558u;
label_521558:
    // 0x521558: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x521558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52155c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x52155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x521560: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x521560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x521564: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x521564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x521568: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x521568u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x52156c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x52156Cu;
    SET_GPR_U32(ctx, 31, 0x521574u);
    ctx->pc = 0x521570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52156Cu;
    // 0x521570: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x52156Cu, 0x521574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521574u;
label_521574:
    // 0x521574: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x521574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x521578: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x521578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x52157c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x52157cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x521580: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x521580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521584: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x521584u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521588: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x521588u;
    SET_GPR_U32(ctx, 31, 0x521590u);
    ctx->pc = 0x52158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521588u;
    // 0x52158c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x521588u, 0x521590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521590u;
label_521590:
    // 0x521590: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x521590u;
    SET_GPR_U32(ctx, 31, 0x521598u);
    ctx->pc = 0x521594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521590u;
    // 0x521594: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x521590u, 0x521598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521598u;
label_521598:
    // 0x521598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x521598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52159c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x52159cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5215a0: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5215A0u;
    {
        const bool branch_taken_0x5215a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5215A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5215A0u;
        // 0x5215a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5215a0) {
            ctx->pc = 0x5215C4u;
            goto label_5215c4;
        }
    }
    ctx->pc = 0x5215A8u;
    // 0x5215a8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5215a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5215ac: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x5215acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x5215b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5215B0u;
    {
        const bool branch_taken_0x5215b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5215B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5215B0u;
        // 0x5215b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5215b0) {
            ctx->pc = 0x5215C8u;
            goto label_5215c8;
        }
    }
    ctx->pc = 0x5215B8u;
    // 0x5215b8: 0xc1514a4  jal         func_545290
    ctx->pc = 0x5215B8u;
    SET_GPR_U32(ctx, 31, 0x5215C0u);
    ctx->pc = 0x5215BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5215B8u;
    // 0x5215bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x5215B8u, 0x5215C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5215C0u;
label_5215c0:
    // 0x5215c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5215c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5215c4:
    // 0x5215c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5215c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5215c8:
    // 0x5215c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5215c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5215cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5215ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5215d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5215d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5215d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5215D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5215D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5215D4u;
        // 0x5215d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5215D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5215DCu;
    // 0x5215dc: 0x0  nop
    ctx->pc = 0x5215dcu;
    // NOP
}
