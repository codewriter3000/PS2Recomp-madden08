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

// Function: FUN_00510250
// Address: 0x510250 - 0x510478
void FUN_00510250_0x510250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00510250_0x510250");
#endif

    switch (ctx->pc) {
        case 0x5102a0u: goto label_5102a0;
        case 0x5102acu: goto label_5102ac;
        case 0x5102c0u: goto label_5102c0;
        case 0x5102c8u: goto label_5102c8;
        case 0x5102d4u: goto label_5102d4;
        case 0x5102e0u: goto label_5102e0;
        case 0x5103f4u: goto label_5103f4;
        case 0x5103fcu: goto label_5103fc;
        default: break;
    }

    ctx->pc = 0x510250u;

    // 0x510250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x510250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x510254: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x510254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x510258: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x510258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x51025c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x51025cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x510260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x510264: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x510264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510268: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x510268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x51026c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51026cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510270: 0x12200079  beqz        $s1, . + 4 + (0x79 << 2)
    ctx->pc = 0x510270u;
    {
        const bool branch_taken_0x510270 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x510274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510270u;
        // 0x510274: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510270) {
            ctx->pc = 0x510458u;
            goto label_510458;
        }
    }
    ctx->pc = 0x510278u;
    // 0x510278: 0x12000078  beqz        $s0, . + 4 + (0x78 << 2)
    ctx->pc = 0x510278u;
    {
        const bool branch_taken_0x510278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x51027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510278u;
        // 0x51027c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510278) {
            ctx->pc = 0x51045Cu;
            goto label_51045c;
        }
    }
    ctx->pc = 0x510280u;
    // 0x510280: 0x9202003c  lbu         $v0, 0x3C($s0)
    ctx->pc = 0x510280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x510284: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x510284u;
    {
        const bool branch_taken_0x510284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x510288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510284u;
        // 0x510288: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510284) {
            ctx->pc = 0x51045Cu;
            goto label_51045c;
        }
    }
    ctx->pc = 0x51028Cu;
    // 0x51028c: 0x92020034  lbu         $v0, 0x34($s0)
    ctx->pc = 0x51028cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x510290: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x510290u;
    {
        const bool branch_taken_0x510290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x510290) {
            ctx->pc = 0x5102CCu;
            goto label_5102cc;
        }
    }
    ctx->pc = 0x510298u;
    // 0x510298: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x510298u;
    SET_GPR_U32(ctx, 31, 0x5102A0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x510298u, 0x5102A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5102A0u;
label_5102a0:
    // 0x5102a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5102a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5102a4: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5102A4u;
    SET_GPR_U32(ctx, 31, 0x5102ACu);
    ctx->pc = 0x5102A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5102A4u;
    // 0x5102a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5102A4u, 0x5102ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5102ACu;
label_5102ac:
    // 0x5102ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5102acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5102b0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5102B0u;
    {
        const bool branch_taken_0x5102b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5102b0) {
            ctx->pc = 0x5102CCu;
            goto label_5102cc;
        }
    }
    ctx->pc = 0x5102B8u;
    // 0x5102b8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5102B8u;
    SET_GPR_U32(ctx, 31, 0x5102C0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5102B8u, 0x5102C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5102C0u;
label_5102c0:
    // 0x5102c0: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x5102C0u;
    SET_GPR_U32(ctx, 31, 0x5102C8u);
    ctx->pc = 0x5102C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5102C0u;
    // 0x5102c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x5102C0u, 0x5102C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5102C8u;
label_5102c8:
    // 0x5102c8: 0xa2020034  sb          $v0, 0x34($s0)
    ctx->pc = 0x5102c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 2));
label_5102cc:
    // 0x5102cc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5102CCu;
    SET_GPR_U32(ctx, 31, 0x5102D4u);
    ctx->pc = 0x5102D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5102CCu;
    // 0x5102d0: 0x92130034  lbu         $s3, 0x34($s0) (Delay Slot)
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5102CCu, 0x5102D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5102D4u;
label_5102d4:
    // 0x5102d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5102d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5102d8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5102D8u;
    SET_GPR_U32(ctx, 31, 0x5102E0u);
    ctx->pc = 0x5102DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5102D8u;
    // 0x5102dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5102D8u, 0x5102E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5102E0u;
label_5102e0:
    // 0x5102e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5102e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5102e4: 0x5443005d  bnel        $v0, $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x5102E4u;
    {
        const bool branch_taken_0x5102e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5102e4) {
            ctx->pc = 0x5102E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5102E4u;
            // 0x5102e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51045Cu;
            goto label_51045c;
        }
    }
    ctx->pc = 0x5102ECu;
    // 0x5102ec: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x5102ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5102f0: 0x3c0141c9  lui         $at, 0x41C9
    ctx->pc = 0x5102f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16841 << 16));
    // 0x5102f4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5102f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5102f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5102f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5102fc: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x5102fcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x510300: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x510300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510304: 0x0  nop
    ctx->pc = 0x510304u;
    // NOP
    // 0x510308: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x510308u;
    {
        const bool branch_taken_0x510308 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x510308) {
            ctx->pc = 0x51030Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510308u;
            // 0x51030c: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510334u;
            goto label_510334;
        }
    }
    ctx->pc = 0x510310u;
    // 0x510310: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x510310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x510314: 0x3c01426a  lui         $at, 0x426A
    ctx->pc = 0x510314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17002 << 16));
    // 0x510318: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x510318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51031c: 0x0  nop
    ctx->pc = 0x51031cu;
    // NOP
    // 0x510320: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x510320u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510324: 0x0  nop
    ctx->pc = 0x510324u;
    // NOP
    // 0x510328: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x510328u;
    {
        const bool branch_taken_0x510328 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510328u;
        // 0x51032c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510328) {
            ctx->pc = 0x51045Cu;
            goto label_51045c;
        }
    }
    ctx->pc = 0x510330u;
    // 0x510330: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x510330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_510334:
    // 0x510334: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x510334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x510338: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x510338u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x51033c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51033Cu;
    {
        const bool branch_taken_0x51033c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x510340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51033Cu;
        // 0x510340: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51033c) {
            ctx->pc = 0x51034Cu;
            goto label_51034c;
        }
    }
    ctx->pc = 0x510344u;
    // 0x510344: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x510344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x510348: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x510348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_51034c:
    // 0x51034c: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x51034cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x510350: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x510350u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x510354: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x510354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x510358: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x510358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x51035c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x51035cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x510360: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x510360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x510364: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x510364u;
    {
        const bool branch_taken_0x510364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x510364) {
            ctx->pc = 0x510384u;
            goto label_510384;
        }
    }
    ctx->pc = 0x51036Cu;
    // 0x51036c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51036cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510370: 0x0  nop
    ctx->pc = 0x510370u;
    // NOP
    // 0x510374: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x510374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510378: 0x0  nop
    ctx->pc = 0x510378u;
    // NOP
    // 0x51037c: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x51037Cu;
    {
        const bool branch_taken_0x51037c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51037c) {
            ctx->pc = 0x5103ECu;
            goto label_5103ec;
        }
    }
    ctx->pc = 0x510384u;
label_510384:
    // 0x510384: 0x3c02ff9f  lui         $v0, 0xFF9F
    ctx->pc = 0x510384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65439 << 16));
    // 0x510388: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x510388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x51038c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x51038cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x510390: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x510390u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x510394: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x510394u;
    {
        const bool branch_taken_0x510394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x510394) {
            ctx->pc = 0x5103B4u;
            goto label_5103b4;
        }
    }
    ctx->pc = 0x51039Cu;
    // 0x51039c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51039cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5103a0: 0x0  nop
    ctx->pc = 0x5103a0u;
    // NOP
    // 0x5103a4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5103a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5103a8: 0x0  nop
    ctx->pc = 0x5103a8u;
    // NOP
    // 0x5103ac: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x5103ACu;
    {
        const bool branch_taken_0x5103ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5103ac) {
            ctx->pc = 0x5103ECu;
            goto label_5103ec;
        }
    }
    ctx->pc = 0x5103B4u;
label_5103b4:
    // 0x5103b4: 0x3c02ffdf  lui         $v0, 0xFFDF
    ctx->pc = 0x5103b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65503 << 16));
    // 0x5103b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5103b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5103bc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5103bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5103c0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x5103c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5103c4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5103C4u;
    {
        const bool branch_taken_0x5103c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5103C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5103C4u;
        // 0x5103c8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5103c4) {
            ctx->pc = 0x51045Cu;
            goto label_51045c;
        }
    }
    ctx->pc = 0x5103CCu;
    // 0x5103cc: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5103ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5103d0: 0x3c01426a  lui         $at, 0x426A
    ctx->pc = 0x5103d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17002 << 16));
    // 0x5103d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5103d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5103d8: 0x0  nop
    ctx->pc = 0x5103d8u;
    // NOP
    // 0x5103dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5103dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5103e0: 0x0  nop
    ctx->pc = 0x5103e0u;
    // NOP
    // 0x5103e4: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    ctx->pc = 0x5103E4u;
    {
        const bool branch_taken_0x5103e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5103e4) {
            ctx->pc = 0x5103E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5103E4u;
            // 0x5103e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510460u;
            goto label_510460;
        }
    }
    ctx->pc = 0x5103ECu;
label_5103ec:
    // 0x5103ec: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5103ECu;
    SET_GPR_U32(ctx, 31, 0x5103F4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5103ECu, 0x5103F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5103F4u;
label_5103f4:
    // 0x5103f4: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x5103F4u;
    SET_GPR_U32(ctx, 31, 0x5103FCu);
    ctx->pc = 0x5103F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5103F4u;
    // 0x5103f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x5103F4u, 0x5103FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5103FCu;
label_5103fc:
    // 0x5103fc: 0x26630019  addiu       $v1, $s3, 0x19
    ctx->pc = 0x5103fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 25));
    // 0x510400: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x510400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x510404: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x510404u;
    {
        const bool branch_taken_0x510404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x510404) {
            ctx->pc = 0x510408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510404u;
            // 0x510408: 0x92020035  lbu         $v0, 0x35($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51041Cu;
            goto label_51041c;
        }
    }
    ctx->pc = 0x51040Cu;
    // 0x51040c: 0x9202003d  lbu         $v0, 0x3D($s0)
    ctx->pc = 0x51040cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x510410: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x510410u;
    {
        const bool branch_taken_0x510410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510410) {
            ctx->pc = 0x510428u;
            goto label_510428;
        }
    }
    ctx->pc = 0x510418u;
    // 0x510418: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x510418u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
label_51041c:
    // 0x51041c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x51041cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510420: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x510420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x510424: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x510424u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
label_510428:
    // 0x510428: 0x5240000b  beql        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x510428u;
    {
        const bool branch_taken_0x510428 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x510428) {
            ctx->pc = 0x51042Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510428u;
            // 0x51042c: 0xa200003d  sb          $zero, 0x3D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510458u;
            goto label_510458;
        }
    }
    ctx->pc = 0x510430u;
    // 0x510430: 0x92020035  lbu         $v0, 0x35($s0)
    ctx->pc = 0x510430u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x510434: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x510434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x510438: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x510438u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x51043c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x51043Cu;
    {
        const bool branch_taken_0x51043c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x510440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51043Cu;
        // 0x510440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51043c) {
            ctx->pc = 0x510454u;
            goto label_510454;
        }
    }
    ctx->pc = 0x510444u;
    // 0x510444: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x510444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x510448: 0xa202003d  sb          $v0, 0x3D($s0)
    ctx->pc = 0x510448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 2));
    // 0x51044c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51044Cu;
    {
        const bool branch_taken_0x51044c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x510450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51044Cu;
        // 0x510450: 0xa2230215  sb          $v1, 0x215($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51044c) {
            ctx->pc = 0x510458u;
            goto label_510458;
        }
    }
    ctx->pc = 0x510454u;
label_510454:
    // 0x510454: 0xa200003d  sb          $zero, 0x3D($s0)
    ctx->pc = 0x510454u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
label_510458:
    // 0x510458: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x510458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_51045c:
    // 0x51045c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51045cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_510460:
    // 0x510460: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x510460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x510464: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x510464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x510468: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x510468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51046c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51046cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x510470: 0x3e00008  jr          $ra
    ctx->pc = 0x510470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x510474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510470u;
        // 0x510474: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510478u;
}
