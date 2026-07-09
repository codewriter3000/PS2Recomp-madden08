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

// Function: FUN_00510050
// Address: 0x510050 - 0x510250
void FUN_00510050_0x510050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00510050_0x510050");
#endif

    switch (ctx->pc) {
        case 0x51008cu: goto label_51008c;
        case 0x51009cu: goto label_51009c;
        case 0x5100dcu: goto label_5100dc;
        case 0x510120u: goto label_510120;
        case 0x510130u: goto label_510130;
        case 0x510168u: goto label_510168;
        case 0x510170u: goto label_510170;
        case 0x51019cu: goto label_51019c;
        case 0x5101f4u: goto label_5101f4;
        default: break;
    }

    ctx->pc = 0x510050u;

    // 0x510050: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x510050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x510054: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x510054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x510058: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x510058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x51005c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51005cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510060: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x510060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x510064: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x510064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510068: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x510068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x51006c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x51006cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x510070: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x510070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x510074: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x510074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x510078: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x510078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x51007c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x51007cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x510080: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x510080u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x510084: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x510084u;
    SET_GPR_U32(ctx, 31, 0x51008Cu);
    ctx->pc = 0x510088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510084u;
    // 0x510088: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x510084u, 0x51008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51008Cu;
label_51008c:
    // 0x51008c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x51008Cu;
    {
        const bool branch_taken_0x51008c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51008c) {
            ctx->pc = 0x510138u;
            goto label_510138;
        }
    }
    ctx->pc = 0x510094u;
    // 0x510094: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x510094u;
    SET_GPR_U32(ctx, 31, 0x51009Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x510094u, 0x51009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51009Cu;
label_51009c:
    // 0x51009c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x51009cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5100a0: 0xc66201b4  lwc1        $f2, 0x1B4($s3)
    ctx->pc = 0x5100a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5100a4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5100a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5100a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5100a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5100ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5100acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5100b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5100b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5100b4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5100b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5100b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5100b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5100bc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5100bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5100c0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5100c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5100c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5100c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5100c8: 0x0  nop
    ctx->pc = 0x5100c8u;
    // NOP
    // 0x5100cc: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x5100CCu;
    {
        const bool branch_taken_0x5100cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5100cc) {
            ctx->pc = 0x510138u;
            goto label_510138;
        }
    }
    ctx->pc = 0x5100D4u;
    // 0x5100d4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5100D4u;
    SET_GPR_U32(ctx, 31, 0x5100DCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5100D4u, 0x5100DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5100DCu;
label_5100dc:
    // 0x5100dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5100dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5100e0: 0xc66201b0  lwc1        $f2, 0x1B0($s3)
    ctx->pc = 0x5100e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5100e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5100e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5100e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5100e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5100ec: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5100ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5100f0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5100f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5100f4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5100f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5100f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5100f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5100fc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5100fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x510100: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x510100u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x510104: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x510104u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x510108: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x510108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51010c: 0x0  nop
    ctx->pc = 0x51010cu;
    // NOP
    // 0x510110: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x510110u;
    {
        const bool branch_taken_0x510110 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x510110) {
            ctx->pc = 0x510138u;
            goto label_510138;
        }
    }
    ctx->pc = 0x510118u;
    // 0x510118: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x510118u;
    SET_GPR_U32(ctx, 31, 0x510120u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x510118u, 0x510120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510120u;
label_510120:
    // 0x510120: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x510120u;
    {
        const bool branch_taken_0x510120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510120) {
            ctx->pc = 0x510138u;
            goto label_510138;
        }
    }
    ctx->pc = 0x510128u;
    // 0x510128: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x510128u;
    SET_GPR_U32(ctx, 31, 0x510130u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x510128u, 0x510130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510130u;
label_510130:
    // 0x510130: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x510130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x510134: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x510134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_510138:
    // 0x510138: 0x12000037  beqz        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x510138u;
    {
        const bool branch_taken_0x510138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x51013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510138u;
        // 0x51013c: 0x3c14002a  lui         $s4, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510138) {
            ctx->pc = 0x510218u;
            goto label_510218;
        }
    }
    ctx->pc = 0x510140u;
    // 0x510140: 0x92750001  lbu         $s5, 0x1($s3)
    ctx->pc = 0x510140u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x510144: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x510144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x510148: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x510148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51014c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51014cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510150: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x510150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x510154: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x510154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x510158: 0x2417002f  addiu       $s7, $zero, 0x2F
    ctx->pc = 0x510158u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x51015c: 0x3694aaa9  ori         $s4, $s4, 0xAAA9
    ctx->pc = 0x51015cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)43689);
    // 0x510160: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x510160u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510164: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x510164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_510168:
    // 0x510168: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x510168u;
    SET_GPR_U32(ctx, 31, 0x510170u);
    ctx->pc = 0x51016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510168u;
    // 0x51016c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x510168u, 0x510170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510170u;
label_510170:
    // 0x510170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x510170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510174: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x510174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x510178: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x510178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x51017c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x51017cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x510180: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x510180u;
    {
        const bool branch_taken_0x510180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x510180) {
            ctx->pc = 0x510194u;
            goto label_510194;
        }
    }
    ctx->pc = 0x510188u;
    // 0x510188: 0x92020bfc  lbu         $v0, 0xBFC($s0)
    ctx->pc = 0x510188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3068)));
    // 0x51018c: 0x1457001e  bne         $v0, $s7, . + 4 + (0x1E << 2)
    ctx->pc = 0x51018Cu;
    {
        const bool branch_taken_0x51018c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x510190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51018Cu;
        // 0x510190: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51018c) {
            ctx->pc = 0x510208u;
            goto label_510208;
        }
    }
    ctx->pc = 0x510194u;
label_510194:
    // 0x510194: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x510194u;
    SET_GPR_U32(ctx, 31, 0x51019Cu);
    ctx->pc = 0x510198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510194u;
    // 0x510198: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x510194u, 0x51019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51019Cu;
label_51019c:
    // 0x51019c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x51019cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5101a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5101a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5101a4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5101a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5101a8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5101a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5101ac: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5101acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5101b0: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5101b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5101b4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5101b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5101b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5101b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5101bc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x5101bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5101c0: 0x0  nop
    ctx->pc = 0x5101c0u;
    // NOP
    // 0x5101c4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5101C4u;
    {
        const bool branch_taken_0x5101c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5101c4) {
            ctx->pc = 0x5101FCu;
            goto label_5101fc;
        }
    }
    ctx->pc = 0x5101CCu;
    // 0x5101cc: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x5101ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5101d0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x5101d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5101d4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5101d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5101d8: 0x0  nop
    ctx->pc = 0x5101d8u;
    // NOP
    // 0x5101dc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5101DCu;
    {
        const bool branch_taken_0x5101dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5101dc) {
            ctx->pc = 0x5101FCu;
            goto label_5101fc;
        }
    }
    ctx->pc = 0x5101E4u;
    // 0x5101e4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x5101e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5101e8: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x5101e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5101ec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5101ECu;
    SET_GPR_U32(ctx, 31, 0x5101F4u);
    ctx->pc = 0x5101F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5101ECu;
    // 0x5101f0: 0x8e6501c8  lw          $a1, 0x1C8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5101ECu, 0x5101F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5101F4u;
label_5101f4:
    // 0x5101f4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x5101f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5101f8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x5101f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5101fc:
    // 0x5101fc: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5101FCu;
    {
        const bool branch_taken_0x5101fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x510200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5101FCu;
        // 0x510200: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5101fc) {
            ctx->pc = 0x51021Cu;
            goto label_51021c;
        }
    }
    ctx->pc = 0x510204u;
    // 0x510204: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x510204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_510208:
    // 0x510208: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x510208u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x51020c: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x51020cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x510210: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x510210u;
    {
        const bool branch_taken_0x510210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x510214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510210u;
        // 0x510214: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510210) {
            ctx->pc = 0x510168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_510168;
        }
    }
    ctx->pc = 0x510218u;
label_510218:
    // 0x510218: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x510218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_51021c:
    // 0x51021c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x51021cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x510220: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x510220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x510224: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x510224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x510228: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x510228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51022c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x51022cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x510230: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x510230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x510234: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x510234u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x510238: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x510238u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51023c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51023cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x510240: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x510240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x510244: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x510244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x510248: 0x3e00008  jr          $ra
    ctx->pc = 0x510248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510248u;
        // 0x51024c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510250u;
}
