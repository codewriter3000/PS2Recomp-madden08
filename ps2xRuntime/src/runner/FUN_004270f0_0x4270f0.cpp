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

// Function: FUN_004270f0
// Address: 0x4270f0 - 0x4275e8
void FUN_004270f0_0x4270f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004270f0_0x4270f0");
#endif

    switch (ctx->pc) {
        case 0x42714cu: goto label_42714c;
        case 0x427168u: goto label_427168;
        case 0x427194u: goto label_427194;
        case 0x4271a8u: goto label_4271a8;
        case 0x4271c4u: goto label_4271c4;
        case 0x4271d4u: goto label_4271d4;
        case 0x4271dcu: goto label_4271dc;
        case 0x4271e8u: goto label_4271e8;
        case 0x4271f0u: goto label_4271f0;
        case 0x4271f8u: goto label_4271f8;
        case 0x427204u: goto label_427204;
        case 0x42720cu: goto label_42720c;
        case 0x427218u: goto label_427218;
        case 0x427230u: goto label_427230;
        case 0x427240u: goto label_427240;
        case 0x427250u: goto label_427250;
        case 0x427258u: goto label_427258;
        case 0x427264u: goto label_427264;
        case 0x42726cu: goto label_42726c;
        case 0x427274u: goto label_427274;
        case 0x427280u: goto label_427280;
        case 0x42729cu: goto label_42729c;
        case 0x4272b8u: goto label_4272b8;
        case 0x4272c0u: goto label_4272c0;
        case 0x4272c8u: goto label_4272c8;
        case 0x4272d0u: goto label_4272d0;
        case 0x4272dcu: goto label_4272dc;
        case 0x4272ecu: goto label_4272ec;
        case 0x4272f8u: goto label_4272f8;
        case 0x427310u: goto label_427310;
        case 0x427320u: goto label_427320;
        case 0x427334u: goto label_427334;
        case 0x427340u: goto label_427340;
        case 0x427348u: goto label_427348;
        case 0x42735cu: goto label_42735c;
        case 0x42737cu: goto label_42737c;
        case 0x427388u: goto label_427388;
        case 0x427390u: goto label_427390;
        case 0x427398u: goto label_427398;
        case 0x4273a0u: goto label_4273a0;
        case 0x4273ccu: goto label_4273cc;
        case 0x4273d4u: goto label_4273d4;
        case 0x4273dcu: goto label_4273dc;
        case 0x4273e8u: goto label_4273e8;
        case 0x4273f0u: goto label_4273f0;
        case 0x427404u: goto label_427404;
        case 0x42740cu: goto label_42740c;
        case 0x427458u: goto label_427458;
        case 0x427468u: goto label_427468;
        case 0x427474u: goto label_427474;
        case 0x4274a0u: goto label_4274a0;
        case 0x4274b0u: goto label_4274b0;
        case 0x4274c0u: goto label_4274c0;
        case 0x4274d4u: goto label_4274d4;
        case 0x42750cu: goto label_42750c;
        case 0x427520u: goto label_427520;
        case 0x427530u: goto label_427530;
        case 0x427544u: goto label_427544;
        case 0x427570u: goto label_427570;
        case 0x427578u: goto label_427578;
        case 0x427580u: goto label_427580;
        case 0x427594u: goto label_427594;
        case 0x4275acu: goto label_4275ac;
        case 0x4275b4u: goto label_4275b4;
        default: break;
    }

    ctx->pc = 0x4270f0u;

    // 0x4270f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4270f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4270f4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4270f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4270f8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4270f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4270fc: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4270fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x427100: 0x24703a68  addiu       $s0, $v1, 0x3A68
    ctx->pc = 0x427100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
    // 0x427104: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x427104u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x427108: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x427108u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42710c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x42710cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x427110: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x427110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x427114: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x427114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x427118: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x427118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x42711c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x42711cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x427120: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x427120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x427124: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x427124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x427128: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x427128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x42712c: 0x92020050  lbu         $v0, 0x50($s0)
    ctx->pc = 0x42712cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943AB8u));
    // 0x427130: 0x14400120  bnez        $v0, . + 4 + (0x120 << 2)
    ctx->pc = 0x427130u;
    {
        const bool branch_taken_0x427130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427130u;
        // 0x427134: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x427130) {
            ctx->pc = 0x4275B4u;
            goto label_4275b4;
        }
    }
    ctx->pc = 0x427138u;
    // 0x427138: 0x9202004f  lbu         $v0, 0x4F($s0)
    ctx->pc = 0x427138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 79)));
    // 0x42713c: 0x10400113  beqz        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x42713Cu;
    {
        const bool branch_taken_0x42713c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42713c) {
            ctx->pc = 0x42758Cu;
            goto label_42758c;
        }
    }
    ctx->pc = 0x427144u;
    // 0x427144: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x427144u;
    SET_GPR_U32(ctx, 31, 0x42714Cu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x427144u, 0x42714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42714Cu;
label_42714c:
    // 0x42714c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42714Cu;
    {
        const bool branch_taken_0x42714c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x427150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42714Cu;
        // 0x427150: 0x27d33a68  addiu       $s3, $fp, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42714c) {
            ctx->pc = 0x42716Cu;
            goto label_42716c;
        }
    }
    ctx->pc = 0x427154u;
    // 0x427154: 0x9202004c  lbu         $v0, 0x4C($s0)
    ctx->pc = 0x427154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x427158: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x427158u;
    {
        const bool branch_taken_0x427158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x427158) {
            ctx->pc = 0x42716Cu;
            goto label_42716c;
        }
    }
    ctx->pc = 0x427160u;
    // 0x427160: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x427160u;
    SET_GPR_U32(ctx, 31, 0x427168u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x427160u, 0x427168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427168u;
label_427168:
    // 0x427168: 0xa200004c  sb          $zero, 0x4C($s0)
    ctx->pc = 0x427168u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)GPR_U32(ctx, 0));
label_42716c:
    // 0x42716c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42716cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x427170: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x427170u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x427174: 0xc6600048  lwc1        $f0, 0x48($s3)
    ctx->pc = 0x427174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x427178: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x427178u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42717c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42717cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427180: 0x0  nop
    ctx->pc = 0x427180u;
    // NOP
    // 0x427184: 0x4500010b  bc1f        . + 4 + (0x10B << 2)
    ctx->pc = 0x427184u;
    {
        const bool branch_taken_0x427184 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x427188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427184u;
        // 0x427188: 0xe6600048  swc1        $f0, 0x48($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x427184) {
            ctx->pc = 0x4275B4u;
            goto label_4275b4;
        }
    }
    ctx->pc = 0x42718Cu;
    // 0x42718c: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x42718Cu;
    SET_GPR_U32(ctx, 31, 0x427194u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x42718Cu, 0x427194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427194u;
label_427194:
    // 0x427194: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x427194u;
    {
        const bool branch_taken_0x427194 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x427194) {
            ctx->pc = 0x427198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427194u;
            // 0x427198: 0x92620051  lbu         $v0, 0x51($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 81)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4271B0u;
            goto label_4271b0;
        }
    }
    ctx->pc = 0x42719Cu;
    // 0x42719c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42719cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4271a0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4271A0u;
    SET_GPR_U32(ctx, 31, 0x4271A8u);
    ctx->pc = 0x4271A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271A0u;
    // 0x4271a4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4271A0u, 0x4271A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271A8u;
label_4271a8:
    // 0x4271a8: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x4271A8u;
    {
        const bool branch_taken_0x4271a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4271ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4271A8u;
        // 0x4271ac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4271a8) {
            ctx->pc = 0x4275B8u;
            goto label_4275b8;
        }
    }
    ctx->pc = 0x4271B0u;
label_4271b0:
    // 0x4271b0: 0x5440006c  bnel        $v0, $zero, . + 4 + (0x6C << 2)
    ctx->pc = 0x4271B0u;
    {
        const bool branch_taken_0x4271b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4271b0) {
            ctx->pc = 0x4271B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4271B0u;
            // 0x4271b4: 0x9262004c  lbu         $v0, 0x4C($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427364u;
            goto label_427364;
        }
    }
    ctx->pc = 0x4271B8u;
    // 0x4271b8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4271b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4271bc: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x4271BCu;
    SET_GPR_U32(ctx, 31, 0x4271C4u);
    ctx->pc = 0x4271C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271BCu;
    // 0x4271c0: 0xa2700051  sb          $s0, 0x51($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 81), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x4271BCu, 0x4271C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271C4u;
label_4271c4:
    // 0x4271c4: 0x544000fc  bnel        $v0, $zero, . + 4 + (0xFC << 2)
    ctx->pc = 0x4271C4u;
    {
        const bool branch_taken_0x4271c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4271c4) {
            ctx->pc = 0x4271C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4271C4u;
            // 0x4271c8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4275B8u;
            goto label_4275b8;
        }
    }
    ctx->pc = 0x4271CCu;
    // 0x4271cc: 0xc1c41b4  jal         func_7106D0
    ctx->pc = 0x4271CCu;
    SET_GPR_U32(ctx, 31, 0x4271D4u);
    ctx->pc = 0x4271D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271CCu;
    // 0x4271d0: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7106D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7106D0u, 0x4271CCu, 0x4271D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271D4u;
label_4271d4:
    // 0x4271d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4271D4u;
    SET_GPR_U32(ctx, 31, 0x4271DCu);
    ctx->pc = 0x4271D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271D4u;
    // 0x4271d8: 0xa2700055  sb          $s0, 0x55($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 85), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4271D4u, 0x4271DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271DCu;
label_4271dc:
    // 0x4271dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4271dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4271e0: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x4271E0u;
    SET_GPR_U32(ctx, 31, 0x4271E8u);
    ctx->pc = 0x4271E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271E0u;
    // 0x4271e4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x4271E0u, 0x4271E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271E8u;
label_4271e8:
    // 0x4271e8: 0xc105884  jal         func_416210
    ctx->pc = 0x4271E8u;
    SET_GPR_U32(ctx, 31, 0x4271F0u);
    ctx->pc = 0x4271ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271E8u;
    // 0x4271ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x4271E8u, 0x4271F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271F0u;
label_4271f0:
    // 0x4271f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4271F0u;
    SET_GPR_U32(ctx, 31, 0x4271F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4271F0u, 0x4271F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4271F8u;
label_4271f8:
    // 0x4271f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4271f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4271fc: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x4271FCu;
    SET_GPR_U32(ctx, 31, 0x427204u);
    ctx->pc = 0x427200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4271FCu;
    // 0x427200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x4271FCu, 0x427204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427204u;
label_427204:
    // 0x427204: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x427204u;
    SET_GPR_U32(ctx, 31, 0x42720Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x427204u, 0x42720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42720Cu;
label_42720c:
    // 0x42720c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42720cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427210: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x427210u;
    SET_GPR_U32(ctx, 31, 0x427218u);
    ctx->pc = 0x427214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427210u;
    // 0x427214: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x427210u, 0x427218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427218u;
label_427218:
    // 0x427218: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x427218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x42721c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42721cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427220: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x427220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x427224: 0xae630028  sw          $v1, 0x28($s3)
    ctx->pc = 0x427224u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 3));
    // 0x427228: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427228u;
    SET_GPR_U32(ctx, 31, 0x427230u);
    ctx->pc = 0x42722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427228u;
    // 0x42722c: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427228u, 0x427230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427230u;
label_427230:
    // 0x427230: 0x10510013  beq         $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x427230u;
    {
        const bool branch_taken_0x427230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x427230) {
            ctx->pc = 0x427280u;
            goto label_427280;
        }
    }
    ctx->pc = 0x427238u;
    // 0x427238: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427238u;
    SET_GPR_U32(ctx, 31, 0x427240u);
    ctx->pc = 0x42723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427238u;
    // 0x42723c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427238u, 0x427240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427240u;
label_427240:
    // 0x427240: 0x1051000f  beq         $v0, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x427240u;
    {
        const bool branch_taken_0x427240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x427240) {
            ctx->pc = 0x427280u;
            goto label_427280;
        }
    }
    ctx->pc = 0x427248u;
    // 0x427248: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427248u;
    SET_GPR_U32(ctx, 31, 0x427250u);
    ctx->pc = 0x42724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427248u;
    // 0x42724c: 0x8e640024  lw          $a0, 0x24($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427248u, 0x427250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427250u;
label_427250:
    // 0x427250: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x427250u;
    SET_GPR_U32(ctx, 31, 0x427258u);
    ctx->pc = 0x427254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427250u;
    // 0x427254: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x427250u, 0x427258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427258u;
label_427258:
    // 0x427258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x427258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42725c: 0xc151418  jal         func_545060
    ctx->pc = 0x42725Cu;
    SET_GPR_U32(ctx, 31, 0x427264u);
    ctx->pc = 0x427260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42725Cu;
    // 0x427260: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x42725Cu, 0x427264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427264u;
label_427264:
    // 0x427264: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427264u;
    SET_GPR_U32(ctx, 31, 0x42726Cu);
    ctx->pc = 0x427268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427264u;
    // 0x427268: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427264u, 0x42726Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42726Cu;
label_42726c:
    // 0x42726c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42726Cu;
    SET_GPR_U32(ctx, 31, 0x427274u);
    ctx->pc = 0x427270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42726Cu;
    // 0x427270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42726Cu, 0x427274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427274u;
label_427274:
    // 0x427274: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x427274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427278: 0xc151418  jal         func_545060
    ctx->pc = 0x427278u;
    SET_GPR_U32(ctx, 31, 0x427280u);
    ctx->pc = 0x42727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427278u;
    // 0x42727c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x427278u, 0x427280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427280u;
label_427280:
    // 0x427280: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x427280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x427284: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x427284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x427288: 0x27d03a68  addiu       $s0, $fp, 0x3A68
    ctx->pc = 0x427288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 14952));
    // 0x42728c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x42728cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x427290: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x427290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x427294: 0xc105898  jal         func_416260
    ctx->pc = 0x427294u;
    SET_GPR_U32(ctx, 31, 0x42729Cu);
    ctx->pc = 0x427298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427294u;
    // 0x427298: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x427294u, 0x42729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42729Cu;
label_42729c:
    // 0x42729c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x42729cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4272a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4272a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4272a4: 0x0  nop
    ctx->pc = 0x4272a4u;
    // NOP
    // 0x4272a8: 0xe6000040  swc1        $f0, 0x40($s0)
    ctx->pc = 0x4272a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x4272ac: 0xe6000044  swc1        $f0, 0x44($s0)
    ctx->pc = 0x4272acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    // 0x4272b0: 0xc109580  jal         func_425600
    ctx->pc = 0x4272B0u;
    SET_GPR_U32(ctx, 31, 0x4272B8u);
    ctx->pc = 0x4272B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272B0u;
    // 0x4272b4: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x425600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425600u, 0x4272B0u, 0x4272B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272B8u;
label_4272b8:
    // 0x4272b8: 0xc109618  jal         func_425860
    ctx->pc = 0x4272B8u;
    SET_GPR_U32(ctx, 31, 0x4272C0u);
    ctx->pc = 0x425860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425860u, 0x4272B8u, 0x4272C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272C0u;
label_4272c0:
    // 0x4272c0: 0xc1096f4  jal         func_425BD0
    ctx->pc = 0x4272C0u;
    SET_GPR_U32(ctx, 31, 0x4272C8u);
    ctx->pc = 0x425BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425BD0u, 0x4272C0u, 0x4272C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272C8u;
label_4272c8:
    // 0x4272c8: 0xc1094fe  jal         func_4253F8
    ctx->pc = 0x4272C8u;
    SET_GPR_U32(ctx, 31, 0x4272D0u);
    ctx->pc = 0x4272CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272C8u;
    // 0x4272cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4253F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4253F8u, 0x4272C8u, 0x4272D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272D0u;
label_4272d0:
    // 0x4272d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4272d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4272d4: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x4272D4u;
    SET_GPR_U32(ctx, 31, 0x4272DCu);
    ctx->pc = 0x4272D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272D4u;
    // 0x4272d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x4272D4u, 0x4272DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272DCu;
label_4272dc:
    // 0x4272dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4272dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4272e0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4272e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4272e4: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x4272E4u;
    SET_GPR_U32(ctx, 31, 0x4272ECu);
    ctx->pc = 0x4272E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272E4u;
    // 0x4272e8: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x4272E4u, 0x4272ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272ECu;
label_4272ec:
    // 0x4272ec: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x4272ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x4272f0: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x4272F0u;
    SET_GPR_U32(ctx, 31, 0x4272F8u);
    ctx->pc = 0x4272F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4272F0u;
    // 0x4272f4: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x4272F0u, 0x4272F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4272F8u;
label_4272f8:
    // 0x4272f8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4272f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4272fc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4272fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x427300: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x427300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x427304: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x427304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x427308: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x427308u;
    SET_GPR_U32(ctx, 31, 0x427310u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x427308u, 0x427310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427310u;
label_427310:
    // 0x427310: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x427310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x427314: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x427314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x427318: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x427318u;
    SET_GPR_U32(ctx, 31, 0x427320u);
    ctx->pc = 0x42731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427318u;
    // 0x42731c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x427318u, 0x427320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427320u;
label_427320:
    // 0x427320: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x427320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x427324: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x427324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x427328: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x427328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42732c: 0xc10f6ba  jal         func_43DAE8
    ctx->pc = 0x42732Cu;
    SET_GPR_U32(ctx, 31, 0x427334u);
    ctx->pc = 0x427330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42732Cu;
    // 0x427330: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAE8u, 0x42732Cu, 0x427334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427334u;
label_427334:
    // 0x427334: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x427334u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x427338: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x427338u;
    SET_GPR_U32(ctx, 31, 0x427340u);
    ctx->pc = 0x42733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427338u;
    // 0x42733c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x427338u, 0x427340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427340u;
label_427340:
    // 0x427340: 0xc10f79e  jal         func_43DE78
    ctx->pc = 0x427340u;
    SET_GPR_U32(ctx, 31, 0x427348u);
    ctx->pc = 0x427344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427340u;
    // 0x427344: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE78u, 0x427340u, 0x427348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427348u;
label_427348:
    // 0x427348: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x427348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x42734c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x42734cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x427350: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x427350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x427354: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x427354u;
    SET_GPR_U32(ctx, 31, 0x42735Cu);
    ctx->pc = 0x427358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427354u;
    // 0x427358: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x427354u, 0x42735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42735Cu;
label_42735c:
    // 0x42735c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x42735Cu;
    {
        const bool branch_taken_0x42735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42735Cu;
        // 0x427360: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42735c) {
            ctx->pc = 0x4275B8u;
            goto label_4275b8;
        }
    }
    ctx->pc = 0x427364u;
label_427364:
    // 0x427364: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x427364u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427368: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x427368u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42736c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42736Cu;
    {
        const bool branch_taken_0x42736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42736Cu;
        // 0x427370: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42736c) {
            ctx->pc = 0x427380u;
            goto label_427380;
        }
    }
    ctx->pc = 0x427374u;
    // 0x427374: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x427374u;
    SET_GPR_U32(ctx, 31, 0x42737Cu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x427374u, 0x42737Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42737Cu;
label_42737c:
    // 0x42737c: 0xa260004c  sb          $zero, 0x4C($s3)
    ctx->pc = 0x42737cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 76), (uint8_t)GPR_U32(ctx, 0));
label_427380:
    // 0x427380: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x427380u;
    SET_GPR_U32(ctx, 31, 0x427388u);
    ctx->pc = 0x427384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427380u;
    // 0x427384: 0x24120024  addiu       $s2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x427380u, 0x427388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427388u;
label_427388:
    // 0x427388: 0xc1094d6  jal         func_425358
    ctx->pc = 0x427388u;
    SET_GPR_U32(ctx, 31, 0x427390u);
    ctx->pc = 0x42738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427388u;
    // 0x42738c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x425358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425358u, 0x427388u, 0x427390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427390u;
label_427390:
    // 0x427390: 0xc109d7a  jal         func_4275E8
    ctx->pc = 0x427390u;
    SET_GPR_U32(ctx, 31, 0x427398u);
    ctx->pc = 0x427394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427390u;
    // 0x427394: 0x3c110011  lui         $s1, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4275E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4275E8u, 0x427390u, 0x427398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427398u;
label_427398:
    // 0x427398: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x427398u;
    SET_GPR_U32(ctx, 31, 0x4273A0u);
    ctx->pc = 0x42739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427398u;
    // 0x42739c: 0x26319ab8  addiu       $s1, $s1, -0x6548 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x427398u, 0x4273A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273A0u;
label_4273a0:
    // 0x4273a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4273a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4273a4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4273a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4273a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4273a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4273ac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4273acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4273b0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4273b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4273b4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4273b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4273b8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4273b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4273bc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4273bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4273c0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4273c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4273c4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4273C4u;
    SET_GPR_U32(ctx, 31, 0x4273CCu);
    ctx->pc = 0x4273C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4273C4u;
    // 0x4273c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4273C4u, 0x4273CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273CCu;
label_4273cc:
    // 0x4273cc: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4273CCu;
    SET_GPR_U32(ctx, 31, 0x4273D4u);
    ctx->pc = 0x4273D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4273CCu;
    // 0x4273d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4273CCu, 0x4273D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273D4u;
label_4273d4:
    // 0x4273d4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4273D4u;
    SET_GPR_U32(ctx, 31, 0x4273DCu);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4273D4u, 0x4273DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273DCu;
label_4273dc:
    // 0x4273dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4273dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4273e0: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4273E0u;
    SET_GPR_U32(ctx, 31, 0x4273E8u);
    ctx->pc = 0x4273E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4273E0u;
    // 0x4273e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4273E0u, 0x4273E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273E8u;
label_4273e8:
    // 0x4273e8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4273E8u;
    SET_GPR_U32(ctx, 31, 0x4273F0u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4273E8u, 0x4273F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4273F0u;
label_4273f0:
    // 0x4273f0: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x4273f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4273f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4273f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4273f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4273f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4273fc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4273FCu;
    SET_GPR_U32(ctx, 31, 0x427404u);
    ctx->pc = 0x427400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4273FCu;
    // 0x427400: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4273FCu, 0x427404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427404u;
label_427404:
    // 0x427404: 0xc1059ca  jal         func_416728
    ctx->pc = 0x427404u;
    SET_GPR_U32(ctx, 31, 0x42740Cu);
    ctx->pc = 0x427408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427404u;
    // 0x427408: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x427404u, 0x42740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42740Cu;
label_42740c:
    // 0x42740c: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x42740cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x427410: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x427410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x427414: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x427414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x427418: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x427418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x42741c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x42741cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x427420: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x427420u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x427424: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x427424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x427428: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x427428u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42742c: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42742Cu;
    {
        const bool branch_taken_0x42742c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x427430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42742Cu;
        // 0x427430: 0x8e120000  lw          $s2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42742c) {
            ctx->pc = 0x42743Cu;
            goto label_42743c;
        }
    }
    ctx->pc = 0x427434u;
    // 0x427434: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x427434u;
    {
        const bool branch_taken_0x427434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427434u;
        // 0x427438: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427434) {
            ctx->pc = 0x42744Cu;
            goto label_42744c;
        }
    }
    ctx->pc = 0x42743Cu;
label_42743c:
    // 0x42743c: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x42743cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x427440: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x427440u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427444: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x427444u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x427448: 0x2b00b  movn        $s6, $zero, $v0
    ctx->pc = 0x427448u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_42744c:
    // 0x42744c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x42744cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x427450: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x427450u;
    SET_GPR_U32(ctx, 31, 0x427458u);
    ctx->pc = 0x427454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427450u;
    // 0x427454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x427450u, 0x427458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427458u;
label_427458:
    // 0x427458: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x427458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42745c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42745cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x427460: 0xc10f6be  jal         func_43DAF8
    ctx->pc = 0x427460u;
    SET_GPR_U32(ctx, 31, 0x427468u);
    ctx->pc = 0x427464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427460u;
    // 0x427464: 0x2c510032  sltiu       $s1, $v0, 0x32 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x427460u, 0x427468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427468u;
label_427468:
    // 0x427468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x427468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42746c: 0xc10f6be  jal         func_43DAF8
    ctx->pc = 0x42746Cu;
    SET_GPR_U32(ctx, 31, 0x427474u);
    ctx->pc = 0x427470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42746Cu;
    // 0x427470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x42746Cu, 0x427474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427474u;
label_427474:
    // 0x427474: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x427474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x427478: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x427478u;
    {
        const bool branch_taken_0x427478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x427478) {
            ctx->pc = 0x4274ECu;
            goto label_4274ec;
        }
    }
    ctx->pc = 0x427480u;
    // 0x427480: 0x16c00009  bnez        $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x427480u;
    {
        const bool branch_taken_0x427480 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x427480) {
            ctx->pc = 0x4274A8u;
            goto label_4274a8;
        }
    }
    ctx->pc = 0x427488u;
    // 0x427488: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x427488u;
    {
        const bool branch_taken_0x427488 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x427488) {
            ctx->pc = 0x427498u;
            goto label_427498;
        }
    }
    ctx->pc = 0x427490u;
    // 0x427490: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x427490u;
    {
        const bool branch_taken_0x427490 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x427490) {
            ctx->pc = 0x4274A8u;
            goto label_4274a8;
        }
    }
    ctx->pc = 0x427498u;
label_427498:
    // 0x427498: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x427498u;
    SET_GPR_U32(ctx, 31, 0x4274A0u);
    ctx->pc = 0x42749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427498u;
    // 0x42749c: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x427498u, 0x4274A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4274A0u;
label_4274a0:
    // 0x4274a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4274A0u;
    {
        const bool branch_taken_0x4274a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4274A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4274A0u;
        // 0x4274a4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4274a0) {
            ctx->pc = 0x4274B8u;
            goto label_4274b8;
        }
    }
    ctx->pc = 0x4274A8u;
label_4274a8:
    // 0x4274a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4274A8u;
    SET_GPR_U32(ctx, 31, 0x4274B0u);
    ctx->pc = 0x4274ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4274A8u;
    // 0x4274ac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4274A8u, 0x4274B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4274B0u;
label_4274b0:
    // 0x4274b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4274b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4274b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4274b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4274b8:
    // 0x4274b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4274b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4274bc: 0x0  nop
    ctx->pc = 0x4274bcu;
    // NOP
label_4274c0:
    // 0x4274c0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4274c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4274c4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4274C4u;
    {
        const bool branch_taken_0x4274c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4274C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4274C4u;
        // 0x4274c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4274c4) {
            ctx->pc = 0x427554u;
            goto label_427554;
        }
    }
    ctx->pc = 0x4274CCu;
    // 0x4274cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4274CCu;
    SET_GPR_U32(ctx, 31, 0x4274D4u);
    ctx->pc = 0x4274D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4274CCu;
    // 0x4274d0: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4274CCu, 0x4274D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4274D4u;
label_4274d4:
    // 0x4274d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4274d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4274d8: 0x92a20b30  lbu         $v0, 0xB30($s5)
    ctx->pc = 0x4274d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x4274dc: 0x5454fff8  bnel        $v0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4274DCu;
    {
        const bool branch_taken_0x4274dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x4274dc) {
            ctx->pc = 0x4274E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4274DCu;
            // 0x4274e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4274C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4274c0;
        }
    }
    ctx->pc = 0x4274E4u;
    // 0x4274e4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4274E4u;
    {
        const bool branch_taken_0x4274e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4274E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4274E4u;
        // 0x4274e8: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4274e4) {
            ctx->pc = 0x427558u;
            goto label_427558;
        }
    }
    ctx->pc = 0x4274ECu;
label_4274ec:
    // 0x4274ec: 0x16c0000a  bnez        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x4274ECu;
    {
        const bool branch_taken_0x4274ec = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x4274ec) {
            ctx->pc = 0x427518u;
            goto label_427518;
        }
    }
    ctx->pc = 0x4274F4u;
    // 0x4274f4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4274F4u;
    {
        const bool branch_taken_0x4274f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4274f4) {
            ctx->pc = 0x427504u;
            goto label_427504;
        }
    }
    ctx->pc = 0x4274FCu;
    // 0x4274fc: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x4274FCu;
    {
        const bool branch_taken_0x4274fc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x4274fc) {
            ctx->pc = 0x427518u;
            goto label_427518;
        }
    }
    ctx->pc = 0x427504u;
label_427504:
    // 0x427504: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x427504u;
    SET_GPR_U32(ctx, 31, 0x42750Cu);
    ctx->pc = 0x427508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427504u;
    // 0x427508: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x427504u, 0x42750Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42750Cu;
label_42750c:
    // 0x42750c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42750cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427510: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x427510u;
    {
        const bool branch_taken_0x427510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427510u;
        // 0x427514: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427510) {
            ctx->pc = 0x427528u;
            goto label_427528;
        }
    }
    ctx->pc = 0x427518u;
label_427518:
    // 0x427518: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x427518u;
    SET_GPR_U32(ctx, 31, 0x427520u);
    ctx->pc = 0x42751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427518u;
    // 0x42751c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x427518u, 0x427520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427520u;
label_427520:
    // 0x427520: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x427520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427524: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x427524u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_427528:
    // 0x427528: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x427528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42752c: 0x0  nop
    ctx->pc = 0x42752cu;
    // NOP
label_427530:
    // 0x427530: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x427530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x427534: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x427534u;
    {
        const bool branch_taken_0x427534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427534u;
        // 0x427538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427534) {
            ctx->pc = 0x427554u;
            goto label_427554;
        }
    }
    ctx->pc = 0x42753Cu;
    // 0x42753c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42753Cu;
    SET_GPR_U32(ctx, 31, 0x427544u);
    ctx->pc = 0x427540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42753Cu;
    // 0x427540: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42753Cu, 0x427544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427544u;
label_427544:
    // 0x427544: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x427544u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427548: 0x92a20b30  lbu         $v0, 0xB30($s5)
    ctx->pc = 0x427548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2864)));
    // 0x42754c: 0x5454fff8  bnel        $v0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x42754Cu;
    {
        const bool branch_taken_0x42754c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x42754c) {
            ctx->pc = 0x427550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42754Cu;
            // 0x427550: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x427530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_427530;
        }
    }
    ctx->pc = 0x427554u;
label_427554:
    // 0x427554: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x427554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_427558:
    // 0x427558: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x427558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x42755c: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x42755cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x427560: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x427560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x427564: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x427564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x427568: 0xc105b96  jal         func_416E58
    ctx->pc = 0x427568u;
    SET_GPR_U32(ctx, 31, 0x427570u);
    ctx->pc = 0x42756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427568u;
    // 0x42756c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x427568u, 0x427570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427570u;
label_427570:
    // 0x427570: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x427570u;
    SET_GPR_U32(ctx, 31, 0x427578u);
    ctx->pc = 0x427574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427570u;
    // 0x427574: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x427570u, 0x427578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427578u;
label_427578:
    // 0x427578: 0xc105dd2  jal         func_417748
    ctx->pc = 0x427578u;
    SET_GPR_U32(ctx, 31, 0x427580u);
    ctx->pc = 0x42757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427578u;
    // 0x42757c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x427578u, 0x427580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427580u;
label_427580:
    // 0x427580: 0x27c33a68  addiu       $v1, $fp, 0x3A68
    ctx->pc = 0x427580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 14952));
    // 0x427584: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x427584u;
    {
        const bool branch_taken_0x427584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427584u;
        // 0x427588: 0xa060004f  sb          $zero, 0x4F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 79), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427584) {
            ctx->pc = 0x4275B4u;
            goto label_4275b4;
        }
    }
    ctx->pc = 0x42758Cu;
label_42758c:
    // 0x42758c: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x42758Cu;
    SET_GPR_U32(ctx, 31, 0x427594u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x42758Cu, 0x427594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427594u;
label_427594:
    // 0x427594: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x427594u;
    {
        const bool branch_taken_0x427594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x427594) {
            ctx->pc = 0x427598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x427594u;
            // 0x427598: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4275B8u;
            goto label_4275b8;
        }
    }
    ctx->pc = 0x42759Cu;
    // 0x42759c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42759cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4275a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4275a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4275a4: 0xc1b6946  jal         func_6DA518
    ctx->pc = 0x4275A4u;
    SET_GPR_U32(ctx, 31, 0x4275ACu);
    ctx->pc = 0x4275A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4275A4u;
    // 0x4275a8: 0xa2020050  sb          $v0, 0x50($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA518u, 0x4275A4u, 0x4275ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4275ACu;
label_4275ac:
    // 0x4275ac: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x4275ACu;
    SET_GPR_U32(ctx, 31, 0x4275B4u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x4275ACu, 0x4275B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4275B4u;
label_4275b4:
    // 0x4275b4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4275b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4275b8:
    // 0x4275b8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4275b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4275bc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4275bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4275c0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4275c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4275c4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4275c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4275c8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4275c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4275cc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4275ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4275d0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4275d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4275d4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4275d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4275d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4275d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4275dc: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4275dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4275e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4275E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4275E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4275E0u;
        // 0x4275e4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4275E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4275E8u;
}
