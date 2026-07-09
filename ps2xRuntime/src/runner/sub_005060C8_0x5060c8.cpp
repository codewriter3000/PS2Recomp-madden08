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

// Function: sub_005060C8
// Address: 0x5060c8 - 0x506450
void sub_005060C8_0x5060c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005060C8_0x5060c8");
#endif

    switch (ctx->pc) {
        case 0x5060fcu: goto label_5060fc;
        case 0x506314u: goto label_506314;
        case 0x506324u: goto label_506324;
        case 0x506340u: goto label_506340;
        case 0x506368u: goto label_506368;
        case 0x506374u: goto label_506374;
        case 0x5063d0u: goto label_5063d0;
        case 0x5063dcu: goto label_5063dc;
        default: break;
    }

    ctx->pc = 0x5060c8u;

    // 0x5060c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5060c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5060cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5060ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5060d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5060d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5060d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5060d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5060d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5060d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5060dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5060dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5060e0: 0x26130b98  addiu       $s3, $s0, 0xB98
    ctx->pc = 0x5060e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    // 0x5060e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5060e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5060e8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5060e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5060ec: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x5060ecu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5060f0: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5060f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5060f4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5060F4u;
    SET_GPR_U32(ctx, 31, 0x5060FCu);
    ctx->pc = 0x5060F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5060F4u;
    // 0x5060f8: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5060F4u, 0x5060FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5060FCu;
label_5060fc:
    // 0x5060fc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5060fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506100: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x506100u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x506104: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x506104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x506108: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x506108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x50610c: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x50610Cu;
    {
        const bool branch_taken_0x50610c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50610Cu;
        // 0x506110: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50610c) {
            ctx->pc = 0x506240u;
            goto label_506240;
        }
    }
    ctx->pc = 0x506114u;
    // 0x506114: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x506114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x506118: 0x24421b50  addiu       $v0, $v0, 0x1B50
    ctx->pc = 0x506118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6992));
    // 0x50611c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x50611cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x506120: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x506120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x506124: 0x800008  jr          $a0
    ctx->pc = 0x506124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x50612Cu: goto label_50612c;
            case 0x506134u: goto label_506134;
            case 0x50613Cu: goto label_50613c;
            case 0x506144u: goto label_506144;
            case 0x5061DCu: goto label_5061dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506124u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x50612Cu;
label_50612c:
    // 0x50612c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x50612Cu;
    {
        const bool branch_taken_0x50612c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50612Cu;
        // 0x506130: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50612c) {
            ctx->pc = 0x506180u;
            goto label_506180;
        }
    }
    ctx->pc = 0x506134u;
label_506134:
    // 0x506134: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x506134u;
    {
        const bool branch_taken_0x506134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506134u;
        // 0x506138: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506134) {
            ctx->pc = 0x506180u;
            goto label_506180;
        }
    }
    ctx->pc = 0x50613Cu;
label_50613c:
    // 0x50613c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x50613Cu;
    {
        const bool branch_taken_0x50613c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50613Cu;
        // 0x506140: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50613c) {
            ctx->pc = 0x506180u;
            goto label_506180;
        }
    }
    ctx->pc = 0x506144u;
label_506144:
    // 0x506144: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x506144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x506148: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x506148u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50614c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x50614cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x506150: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x506150u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x506154: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x506154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x506158: 0xc60301cc  lwc1        $f3, 0x1CC($s0)
    ctx->pc = 0x506158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50615c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50615cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x506160: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x506160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x506164: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x506164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x506168: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50616c: 0x460018c3  div.s       $f3, $f3, $f0
    ctx->pc = 0x50616cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[0];
    // 0x506170: 0x46031036  c.le.s      $f2, $f3
    ctx->pc = 0x506170u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506174: 0x0  nop
    ctx->pc = 0x506174u;
    // NOP
    // 0x506178: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x506178u;
    {
        const bool branch_taken_0x506178 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506178u;
        // 0x50617c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506178) {
            ctx->pc = 0x5061A0u;
            goto label_5061a0;
        }
    }
    ctx->pc = 0x506180u;
label_506180:
    // 0x506180: 0x3c013e8f  lui         $at, 0x3E8F
    ctx->pc = 0x506180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16015 << 16));
    // 0x506184: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x506184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x506188: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x506188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50618c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x50618cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x506190: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x506190u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x506194: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x506194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x506198: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x506198u;
    {
        const bool branch_taken_0x506198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506198u;
        // 0x50619c: 0xa3808cd0  sb          $zero, -0x7330($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937808), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506198) {
            ctx->pc = 0x506260u;
            goto label_506260;
        }
    }
    ctx->pc = 0x5061A0u;
label_5061a0:
    // 0x5061a0: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x5061a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x5061a4: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x5061a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x5061a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5061a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5061ac: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5061acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5061b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5061b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5061b4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5061b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5061b8: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x5061b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5061bc: 0x0  nop
    ctx->pc = 0x5061bcu;
    // NOP
    // 0x5061c0: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x5061C0u;
    {
        const bool branch_taken_0x5061c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5061C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5061C0u;
        // 0x5061c4: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5061c0) {
            ctx->pc = 0x506250u;
            goto label_506250;
        }
    }
    ctx->pc = 0x5061C8u;
    // 0x5061c8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5061c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5061cc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5061ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5061d0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5061d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5061d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5061D4u;
    {
        const bool branch_taken_0x5061d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5061d4) {
            ctx->pc = 0x506250u;
            goto label_506250;
        }
    }
    ctx->pc = 0x5061DCu;
label_5061dc:
    // 0x5061dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5061dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5061e0: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5061e0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5061e4: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5061e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5061e8: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5061e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5061ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5061ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5061f0: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x5061f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5061f4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5061f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5061f8: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x5061f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x5061fc: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x5061fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x506200: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x506200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x506204: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x506204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x506208: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x506208u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50620c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x50620cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x506210: 0x0  nop
    ctx->pc = 0x506210u;
    // NOP
    // 0x506214: 0x0  nop
    ctx->pc = 0x506214u;
    // NOP
    // 0x506218: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x506218u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x50621c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x50621cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506220: 0x0  nop
    ctx->pc = 0x506220u;
    // NOP
    // 0x506224: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x506224u;
    {
        const bool branch_taken_0x506224 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506224u;
        // 0x506228: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506224) {
            ctx->pc = 0x506250u;
            goto label_506250;
        }
    }
    ctx->pc = 0x50622Cu;
    // 0x50622c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x50622cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x506230: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x506230u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x506234: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x506234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x506238: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x506238u;
    {
        const bool branch_taken_0x506238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x506238) {
            ctx->pc = 0x506250u;
            goto label_506250;
        }
    }
    ctx->pc = 0x506240u;
label_506240:
    // 0x506240: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x506240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x506244: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x506244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x506248: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x506248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50624c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x50624cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_506250:
    // 0x506250: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x506250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x506254: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x506254u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x506258: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x506258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x50625c: 0xa3808cd0  sb          $zero, -0x7330($gp)
    ctx->pc = 0x50625cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937808), (uint8_t)GPR_U32(ctx, 0));
label_506260:
    // 0x506260: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x506260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506264: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x506264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506268: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x506268u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x50626c: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50626Cu;
    {
        const bool branch_taken_0x50626c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x506270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50626Cu;
        // 0x506270: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50626c) {
            ctx->pc = 0x5062B8u;
            goto label_5062b8;
        }
    }
    ctx->pc = 0x506274u;
    // 0x506274: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x506274u;
    {
        const bool branch_taken_0x506274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x506278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506274u;
        // 0x506278: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506274) {
            ctx->pc = 0x5062BCu;
            goto label_5062bc;
        }
    }
    ctx->pc = 0x50627Cu;
    // 0x50627c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50627cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506280: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x506280u;
    {
        const bool branch_taken_0x506280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x506284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506280u;
        // 0x506284: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506280) {
            ctx->pc = 0x506298u;
            goto label_506298;
        }
    }
    ctx->pc = 0x506288u;
    // 0x506288: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x506288u;
    {
        const bool branch_taken_0x506288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x506288) {
            ctx->pc = 0x50628Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506288u;
            // 0x50628c: 0xa3848cd0  sb          $a0, -0x7330($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937808), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5062A0u;
            goto label_5062a0;
        }
    }
    ctx->pc = 0x506290u;
    // 0x506290: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x506290u;
    {
        const bool branch_taken_0x506290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506290u;
        // 0x506294: 0x92030318  lbu         $v1, 0x318($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506290) {
            ctx->pc = 0x5062C0u;
            goto label_5062c0;
        }
    }
    ctx->pc = 0x506298u;
label_506298:
    // 0x506298: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x506298u;
    {
        const bool branch_taken_0x506298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506298u;
        // 0x50629c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506298) {
            ctx->pc = 0x5062BCu;
            goto label_5062bc;
        }
    }
    ctx->pc = 0x5062A0u;
label_5062a0:
    // 0x5062a0: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x5062a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5062a4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5062a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5062a8: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5062a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5062ac: 0xe7808cc8  swc1        $f0, -0x7338($gp)
    ctx->pc = 0x5062acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937800), bits); }
    // 0x5062b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5062B0u;
    {
        const bool branch_taken_0x5062b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5062B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5062B0u;
        // 0x5062b4: 0xe7818ccc  swc1        $f1, -0x7334($gp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937804), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5062b0) {
            ctx->pc = 0x5062BCu;
            goto label_5062bc;
        }
    }
    ctx->pc = 0x5062B8u;
label_5062b8:
    // 0x5062b8: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x5062b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5062bc:
    // 0x5062bc: 0x92030318  lbu         $v1, 0x318($s0)
    ctx->pc = 0x5062bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
label_5062c0:
    // 0x5062c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5062c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5062c4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5062C4u;
    {
        const bool branch_taken_0x5062c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5062c4) {
            ctx->pc = 0x5062C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5062C4u;
            // 0x5062c8: 0xa2290003  sb          $t1, 0x3($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5062E8u;
            goto label_5062e8;
        }
    }
    ctx->pc = 0x5062CCu;
    // 0x5062cc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5062ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5062d0: 0x15230003  bne         $t1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5062D0u;
    {
        const bool branch_taken_0x5062d0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        ctx->pc = 0x5062D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5062D0u;
        // 0x5062d4: 0x39220003  xori        $v0, $t1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5062d0) {
            ctx->pc = 0x5062E0u;
            goto label_5062e0;
        }
    }
    ctx->pc = 0x5062D8u;
    // 0x5062d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5062D8u;
    {
        const bool branch_taken_0x5062d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5062DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5062D8u;
        // 0x5062dc: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5062d8) {
            ctx->pc = 0x5062E4u;
            goto label_5062e4;
        }
    }
    ctx->pc = 0x5062E0u;
label_5062e0:
    // 0x5062e0: 0x62480a  movz        $t1, $v1, $v0
    ctx->pc = 0x5062e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_5062e4:
    // 0x5062e4: 0xa2290003  sb          $t1, 0x3($s1)
    ctx->pc = 0x5062e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 9));
label_5062e8:
    // 0x5062e8: 0x24070016  addiu       $a3, $zero, 0x16
    ctx->pc = 0x5062e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5062ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5062ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5062f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5062f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5062f4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5062f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5062f8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5062f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5062fc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5062fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x506300: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x506300u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x506304: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x506304u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x506308: 0xa20a03fc  sb          $t2, 0x3FC($s0)
    ctx->pc = 0x506308u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 10));
    // 0x50630c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x50630Cu;
    SET_GPR_U32(ctx, 31, 0x506314u);
    ctx->pc = 0x506310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50630Cu;
    // 0x506310: 0xa20903fd  sb          $t1, 0x3FD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x50630Cu, 0x506314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506314u;
label_506314:
    // 0x506314: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x506314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x506318: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x506318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x50631c: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x50631Cu;
    SET_GPR_U32(ctx, 31, 0x506324u);
    ctx->pc = 0x506320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50631Cu;
    // 0x506320: 0x8e05032c  lw          $a1, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x50631Cu, 0x506324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506324u;
label_506324:
    // 0x506324: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x506324u;
    {
        const bool branch_taken_0x506324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506324u;
        // 0x506328: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506324) {
            ctx->pc = 0x506424u;
            goto label_506424;
        }
    }
    ctx->pc = 0x50632Cu;
    // 0x50632c: 0x8e11032c  lw          $s1, 0x32C($s0)
    ctx->pc = 0x50632cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x506330: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x506330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x506334: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x506334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506338: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x506338u;
    SET_GPR_U32(ctx, 31, 0x506340u);
    ctx->pc = 0x50633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506338u;
    // 0x50633c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x506338u, 0x506340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506340u;
label_506340:
    // 0x506340: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x506340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506344: 0x92030318  lbu         $v1, 0x318($s0)
    ctx->pc = 0x506344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x506348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x506348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50634c: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x50634Cu;
    {
        const bool branch_taken_0x50634c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x50634c) {
            ctx->pc = 0x506350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50634Cu;
            // 0x506350: 0x86620006  lh          $v0, 0x6($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506378u;
            goto label_506378;
        }
    }
    ctx->pc = 0x506354u;
    // 0x506354: 0x2410007c  addiu       $s0, $zero, 0x7C
    ctx->pc = 0x506354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x506358: 0x2501018  mult        $v0, $s2, $s0
    ctx->pc = 0x506358u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x50635c: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x50635cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x506360: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x506360u;
    SET_GPR_U32(ctx, 31, 0x506368u);
    ctx->pc = 0x506364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506360u;
    // 0x506364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x506360u, 0x506368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506368u;
label_506368:
    // 0x506368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x506368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50636c: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x50636Cu;
    SET_GPR_U32(ctx, 31, 0x506374u);
    ctx->pc = 0x506370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50636Cu;
    // 0x506370: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x50636Cu, 0x506374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506374u;
label_506374:
    // 0x506374: 0x86620006  lh          $v0, 0x6($s3)
    ctx->pc = 0x506374u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
label_506378:
    // 0x506378: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x506378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x50637c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x50637cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x506380: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x506380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x506384: 0x28420056  slti        $v0, $v0, 0x56
    ctx->pc = 0x506384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x506388: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x506388u;
    {
        const bool branch_taken_0x506388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506388u;
        // 0x50638c: 0x96630006  lhu         $v1, 0x6($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506388) {
            ctx->pc = 0x5063C0u;
            goto label_5063c0;
        }
    }
    ctx->pc = 0x506390u;
    // 0x506390: 0x2462ffab  addiu       $v0, $v1, -0x55
    ctx->pc = 0x506390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967211));
    // 0x506394: 0x3c013bc0  lui         $at, 0x3BC0
    ctx->pc = 0x506394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15296 << 16));
    // 0x506398: 0x3421c0c1  ori         $at, $at, 0xC0C1
    ctx->pc = 0x506398u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49345);
    // 0x50639c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50639cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5063a0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5063a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5063a4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5063a4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5063a8: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x5063a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x5063ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5063acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5063b0: 0x0  nop
    ctx->pc = 0x5063b0u;
    // NOP
    // 0x5063b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5063b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5063b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5063b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5063bc: 0x460c0300  add.s       $f12, $f0, $f12
    ctx->pc = 0x5063bcu;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
label_5063c0:
    // 0x5063c0: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x5063c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x5063c4: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x5063c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5063c8: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x5063C8u;
    SET_GPR_U32(ctx, 31, 0x5063D0u);
    ctx->pc = 0x5063CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5063C8u;
    // 0x5063cc: 0x718021  addu        $s0, $v1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x5063C8u, 0x5063D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5063D0u;
label_5063d0:
    // 0x5063d0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5063d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5063d4: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x5063D4u;
    SET_GPR_U32(ctx, 31, 0x5063DCu);
    ctx->pc = 0x5063D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5063D4u;
    // 0x5063d8: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x5063D4u, 0x5063DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5063DCu;
label_5063dc:
    // 0x5063dc: 0x86620002  lh          $v0, 0x2($s3)
    ctx->pc = 0x5063dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x5063e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5063e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5063e4: 0x28420056  slti        $v0, $v0, 0x56
    ctx->pc = 0x5063e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x5063e8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5063E8u;
    {
        const bool branch_taken_0x5063e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5063ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5063E8u;
        // 0x5063ec: 0x96630002  lhu         $v1, 0x2($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5063e8) {
            ctx->pc = 0x506420u;
            goto label_506420;
        }
    }
    ctx->pc = 0x5063F0u;
    // 0x5063f0: 0x2462ffab  addiu       $v0, $v1, -0x55
    ctx->pc = 0x5063f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967211));
    // 0x5063f4: 0x3c013bc0  lui         $at, 0x3BC0
    ctx->pc = 0x5063f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15296 << 16));
    // 0x5063f8: 0x3421c0c1  ori         $at, $at, 0xC0C1
    ctx->pc = 0x5063f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49345);
    // 0x5063fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5063fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x506400: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x506400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x506404: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x506404u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x506408: 0x4601b042  mul.s       $f1, $f22, $f1
    ctx->pc = 0x506408u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x50640c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50640cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506410: 0x0  nop
    ctx->pc = 0x506410u;
    // NOP
    // 0x506414: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x506414u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x506418: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x506418u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50641c: 0x460c0300  add.s       $f12, $f0, $f12
    ctx->pc = 0x50641cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
label_506420:
    // 0x506420: 0xe60c002c  swc1        $f12, 0x2C($s0)
    ctx->pc = 0x506420u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_506424:
    // 0x506424: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x506424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x506428: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x506428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50642c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x50642cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x506430: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x506430u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x506434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x506434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x506438: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x506438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x50643c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x50643cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x506440: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x506440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x506444: 0x3e00008  jr          $ra
    ctx->pc = 0x506444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506444u;
        // 0x506448: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50644Cu;
    // 0x50644c: 0x0  nop
    ctx->pc = 0x50644cu;
    // NOP
}
