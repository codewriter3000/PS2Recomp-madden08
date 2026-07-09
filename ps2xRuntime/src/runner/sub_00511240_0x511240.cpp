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

// Function: sub_00511240
// Address: 0x511240 - 0x511690
void sub_00511240_0x511240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00511240_0x511240");
#endif

    switch (ctx->pc) {
        case 0x511288u: goto label_511288;
        case 0x5112a4u: goto label_5112a4;
        case 0x5112c0u: goto label_5112c0;
        case 0x5113bcu: goto label_5113bc;
        case 0x5113c4u: goto label_5113c4;
        case 0x5113d4u: goto label_5113d4;
        case 0x511424u: goto label_511424;
        case 0x511454u: goto label_511454;
        case 0x511468u: goto label_511468;
        case 0x511480u: goto label_511480;
        case 0x511534u: goto label_511534;
        case 0x511564u: goto label_511564;
        case 0x511574u: goto label_511574;
        case 0x511598u: goto label_511598;
        case 0x5115a0u: goto label_5115a0;
        case 0x51163cu: goto label_51163c;
        case 0x51164cu: goto label_51164c;
        default: break;
    }

    ctx->pc = 0x511240u;

    // 0x511240: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x511240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x511244: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x511244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x511248: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x511248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x51124c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51124cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511250: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x511250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x511254: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x511254u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x511258: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x511258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x51125c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x51125cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511260: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x511260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x511264: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x511264u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511268: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x511268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x51126c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x51126cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x511270: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x511270u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511274: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x511274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x511278: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x511278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x51127c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x51127cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x511280: 0xc179ce4  jal         func_5E7390
    ctx->pc = 0x511280u;
    SET_GPR_U32(ctx, 31, 0x511288u);
    ctx->pc = 0x511284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511280u;
    // 0x511284: 0xe7b40120  swc1        $f20, 0x120($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7390u, 0x511280u, 0x511288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511288u;
label_511288:
    // 0x511288: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x511288u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51128c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x51128cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x511290: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x511290u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x511294: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x511294u;
    {
        const bool branch_taken_0x511294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511294u;
        // 0x511298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511294) {
            ctx->pc = 0x5112ACu;
            goto label_5112ac;
        }
    }
    ctx->pc = 0x51129Cu;
    // 0x51129c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x51129Cu;
    SET_GPR_U32(ctx, 31, 0x5112A4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x51129Cu, 0x5112A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5112A4u;
label_5112a4:
    // 0x5112a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5112A4u;
    {
        const bool branch_taken_0x5112a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5112A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5112A4u;
        // 0x5112a8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5112a4) {
            ctx->pc = 0x5112B0u;
            goto label_5112b0;
        }
    }
    ctx->pc = 0x5112ACu;
label_5112ac:
    // 0x5112ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5112acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5112b0:
    // 0x5112b0: 0x144000e9  bnez        $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x5112B0u;
    {
        const bool branch_taken_0x5112b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5112B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5112B0u;
        // 0x5112b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5112b0) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x5112B8u;
    // 0x5112b8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5112B8u;
    SET_GPR_U32(ctx, 31, 0x5112C0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5112B8u, 0x5112C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5112C0u;
label_5112c0:
    // 0x5112c0: 0x162200e5  bne         $s1, $v0, . + 4 + (0xE5 << 2)
    ctx->pc = 0x5112C0u;
    {
        const bool branch_taken_0x5112c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5112C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5112C0u;
        // 0x5112c4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5112c0) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x5112C8u;
    // 0x5112c8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5112c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5112cc: 0x26250150  addiu       $a1, $s1, 0x150
    ctx->pc = 0x5112ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5112d0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5112d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5112d4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5112d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5112d8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x5112d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5112dc: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5112dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5112e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5112e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5112e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5112e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5112e8: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x5112e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x5112ec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5112ECu;
    {
        const bool branch_taken_0x5112ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5112F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5112ECu;
        // 0x5112f0: 0xa2a00a  movz        $s4, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5112ec) {
            ctx->pc = 0x5112FCu;
            goto label_5112fc;
        }
    }
    ctx->pc = 0x5112F4u;
    // 0x5112f4: 0x3c0141a8  lui         $at, 0x41A8
    ctx->pc = 0x5112f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16808 << 16));
    // 0x5112f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5112f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5112fc:
    // 0x5112fc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5112fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x511300: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x511300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511304: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x511304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511308: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x511308u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x51130c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51130cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511310: 0x0  nop
    ctx->pc = 0x511310u;
    // NOP
    // 0x511314: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x511314u;
    {
        const bool branch_taken_0x511314 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x511314) {
            ctx->pc = 0x511318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511314u;
            // 0x511318: 0x8e650020  lw          $a1, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511328u;
            goto label_511328;
        }
    }
    ctx->pc = 0x51131Cu;
    // 0x51131c: 0x12e000ce  beqz        $s7, . + 4 + (0xCE << 2)
    ctx->pc = 0x51131Cu;
    {
        const bool branch_taken_0x51131c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x511320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51131Cu;
        // 0x511320: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51131c) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x511324u;
    // 0x511324: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x511324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_511328:
    // 0x511328: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x511328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x51132c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x51132cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x511330: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x511330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x511334: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x511334u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x511338: 0x3c04ffea  lui         $a0, 0xFFEA
    ctx->pc = 0x511338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65514 << 16));
    // 0x51133c: 0x24a6ffff  addiu       $a2, $a1, -0x1
    ctx->pc = 0x51133cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x511340: 0x3484aaaa  ori         $a0, $a0, 0xAAAA
    ctx->pc = 0x511340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43690);
    // 0x511344: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x511344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x511348: 0x3c020055  lui         $v0, 0x55
    ctx->pc = 0x511348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
    // 0x51134c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x51134cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x511350: 0x66182b  sltu        $v1, $v1, $a2
    ctx->pc = 0x511350u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x511354: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x511354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x511358: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x511358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x51135c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x51135cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x511360: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x511360u;
    {
        const bool branch_taken_0x511360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511360u;
        // 0x511364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511360) {
            ctx->pc = 0x511370u;
            goto label_511370;
        }
    }
    ctx->pc = 0x511368u;
    // 0x511368: 0x52e00003  beql        $s7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x511368u;
    {
        const bool branch_taken_0x511368 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x511368) {
            ctx->pc = 0x51136Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511368u;
            // 0x51136c: 0xc661001c  lwc1        $f1, 0x1C($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x511378u;
            goto label_511378;
        }
    }
    ctx->pc = 0x511370u;
label_511370:
    // 0x511370: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x511370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x511374: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x511374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_511378:
    // 0x511378: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x511378u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51137c: 0x0  nop
    ctx->pc = 0x51137cu;
    // NOP
    // 0x511380: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x511380u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511384: 0x0  nop
    ctx->pc = 0x511384u;
    // NOP
    // 0x511388: 0x450100b3  bc1t        . + 4 + (0xB3 << 2)
    ctx->pc = 0x511388u;
    {
        const bool branch_taken_0x511388 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x51138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511388u;
        // 0x51138c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511388) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x511390u;
    // 0x511390: 0x30e24000  andi        $v0, $a3, 0x4000
    ctx->pc = 0x511390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16384);
    // 0x511394: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x511394u;
    {
        const bool branch_taken_0x511394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511394) {
            ctx->pc = 0x5113ACu;
            goto label_5113ac;
        }
    }
    ctx->pc = 0x51139Cu;
    // 0x51139c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51139Cu;
    {
        const bool branch_taken_0x51139c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5113A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51139Cu;
        // 0x5113a0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51139c) {
            ctx->pc = 0x5113B4u;
            goto label_5113b4;
        }
    }
    ctx->pc = 0x5113A4u;
    // 0x5113a4: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x5113A4u;
    {
        const bool branch_taken_0x5113a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5113A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5113A4u;
        // 0x5113a8: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5113a4) {
            ctx->pc = 0x51165Cu;
            goto label_51165c;
        }
    }
    ctx->pc = 0x5113ACu;
label_5113ac:
    // 0x5113ac: 0x108000aa  beqz        $a0, . + 4 + (0xAA << 2)
    ctx->pc = 0x5113ACu;
    {
        const bool branch_taken_0x5113ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5113B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5113ACu;
        // 0x5113b0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5113ac) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x5113B4u;
label_5113b4:
    // 0x5113b4: 0xc18a838  jal         func_62A0E0
    ctx->pc = 0x5113B4u;
    SET_GPR_U32(ctx, 31, 0x5113BCu);
    ctx->pc = 0x62A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E0u, 0x5113B4u, 0x5113BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5113BCu;
label_5113bc:
    // 0x5113bc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5113BCu;
    SET_GPR_U32(ctx, 31, 0x5113C4u);
    ctx->pc = 0x5113C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5113BCu;
    // 0x5113c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5113BCu, 0x5113C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5113C4u;
label_5113c4:
    // 0x5113c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x5113c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5113c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5113c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5113cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5113CCu;
    SET_GPR_U32(ctx, 31, 0x5113D4u);
    ctx->pc = 0x5113D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5113CCu;
    // 0x5113d0: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5113CCu, 0x5113D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5113D4u;
label_5113d4:
    // 0x5113d4: 0x92240225  lbu         $a0, 0x225($s1)
    ctx->pc = 0x5113d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x5113d8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5113d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5113dc: 0x28820017  slti        $v0, $a0, 0x17
    ctx->pc = 0x5113dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x5113e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5113E0u;
    {
        const bool branch_taken_0x5113e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5113E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5113E0u;
        // 0x5113e4: 0x28820010  slti        $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5113e0) {
            ctx->pc = 0x511410u;
            goto label_511410;
        }
    }
    ctx->pc = 0x5113E8u;
    // 0x5113e8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5113E8u;
    {
        const bool branch_taken_0x5113e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5113ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5113E8u;
        // 0x5113ec: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5113e8) {
            ctx->pc = 0x511410u;
            goto label_511410;
        }
    }
    ctx->pc = 0x5113F0u;
    // 0x5113f0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5113f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5113f4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5113f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5113f8: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x5113F8u;
    {
        const bool branch_taken_0x5113f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5113FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5113F8u;
        // 0x5113fc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5113f8) {
            ctx->pc = 0x511434u;
            goto label_511434;
        }
    }
    ctx->pc = 0x511400u;
    // 0x511400: 0x92820037  lbu         $v0, 0x37($s4)
    ctx->pc = 0x511400u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 55)));
    // 0x511404: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x511404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x511408: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x511408u;
    {
        const bool branch_taken_0x511408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511408u;
        // 0x51140c: 0xa2820037  sb          $v0, 0x37($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 55), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511408) {
            ctx->pc = 0x511434u;
            goto label_511434;
        }
    }
    ctx->pc = 0x511410u;
label_511410:
    // 0x511410: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x511410u;
    {
        const bool branch_taken_0x511410 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x511410) {
            ctx->pc = 0x511414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511410u;
            // 0x511414: 0xa2800037  sb          $zero, 0x37($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 55), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511418u;
            goto label_511418;
        }
    }
    ctx->pc = 0x511418u;
label_511418:
    // 0x511418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x511418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51141c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x51141Cu;
    SET_GPR_U32(ctx, 31, 0x511424u);
    ctx->pc = 0x511420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51141Cu;
    // 0x511420: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x51141Cu, 0x511424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511424u;
label_511424:
    // 0x511424: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x511424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x511428: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x511428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51142c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x51142cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x511430: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x511430u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_511434:
    // 0x511434: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x511434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x511438: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x511438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x51143c: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x51143Cu;
    {
        const bool branch_taken_0x51143c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51143Cu;
        // 0x511440: 0x27b00070  addiu       $s0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51143c) {
            ctx->pc = 0x511588u;
            goto label_511588;
        }
    }
    ctx->pc = 0x511444u;
    // 0x511444: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x511444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x511448: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x511448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51144c: 0xc144240  jal         func_510900
    ctx->pc = 0x51144Cu;
    SET_GPR_U32(ctx, 31, 0x511454u);
    ctx->pc = 0x511450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51144Cu;
    // 0x511450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510900u, 0x51144Cu, 0x511454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511454u;
label_511454:
    // 0x511454: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x511454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x511458: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x511458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51145c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51145cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511460: 0xc144240  jal         func_510900
    ctx->pc = 0x511460u;
    SET_GPR_U32(ctx, 31, 0x511468u);
    ctx->pc = 0x511464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511460u;
    // 0x511464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510900u, 0x511460u, 0x511468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511468u;
label_511468:
    // 0x511468: 0x17c00003  bnez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x511468u;
    {
        const bool branch_taken_0x511468 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x51146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511468u;
        // 0x51146c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511468) {
            ctx->pc = 0x511478u;
            goto label_511478;
        }
    }
    ctx->pc = 0x511470u;
    // 0x511470: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x511470u;
    {
        const bool branch_taken_0x511470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511470u;
        // 0x511474: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511470) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x511478u;
label_511478:
    // 0x511478: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x511478u;
    SET_GPR_U32(ctx, 31, 0x511480u);
    ctx->pc = 0x51147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511478u;
    // 0x51147c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x511478u, 0x511480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511480u;
label_511480:
    // 0x511480: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x511480u;
    {
        const bool branch_taken_0x511480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x511484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511480u;
        // 0x511484: 0x93a3005f  lbu         $v1, 0x5F($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511480) {
            ctx->pc = 0x511540u;
            goto label_511540;
        }
    }
    ctx->pc = 0x511488u;
    // 0x511488: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x511488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x51148c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51148Cu;
    {
        const bool branch_taken_0x51148c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51148Cu;
        // 0x511490: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51148c) {
            ctx->pc = 0x51149Cu;
            goto label_51149c;
        }
    }
    ctx->pc = 0x511494u;
    // 0x511494: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x511494u;
    {
        const bool branch_taken_0x511494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511494u;
        // 0x511498: 0x24120010  addiu       $s2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511494) {
            ctx->pc = 0x51153Cu;
            goto label_51153c;
        }
    }
    ctx->pc = 0x51149Cu;
label_51149c:
    // 0x51149c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51149Cu;
    {
        const bool branch_taken_0x51149c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51149Cu;
        // 0x5114a0: 0x93a30060  lbu         $v1, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51149c) {
            ctx->pc = 0x5114ACu;
            goto label_5114ac;
        }
    }
    ctx->pc = 0x5114A4u;
    // 0x5114a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5114A4u;
    {
        const bool branch_taken_0x5114a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114A4u;
        // 0x5114a8: 0x24120011  addiu       $s2, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114a4) {
            ctx->pc = 0x51153Cu;
            goto label_51153c;
        }
    }
    ctx->pc = 0x5114ACu;
label_5114ac:
    // 0x5114ac: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5114acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5114b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5114B0u;
    {
        const bool branch_taken_0x5114b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114B0u;
        // 0x5114b4: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114b0) {
            ctx->pc = 0x5114C0u;
            goto label_5114c0;
        }
    }
    ctx->pc = 0x5114B8u;
    // 0x5114b8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5114B8u;
    {
        const bool branch_taken_0x5114b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114B8u;
        // 0x5114bc: 0x24120012  addiu       $s2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114b8) {
            ctx->pc = 0x51153Cu;
            goto label_51153c;
        }
    }
    ctx->pc = 0x5114C0u;
label_5114c0:
    // 0x5114c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5114C0u;
    {
        const bool branch_taken_0x5114c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114C0u;
        // 0x5114c4: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114c0) {
            ctx->pc = 0x5114D0u;
            goto label_5114d0;
        }
    }
    ctx->pc = 0x5114C8u;
    // 0x5114c8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5114C8u;
    {
        const bool branch_taken_0x5114c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114C8u;
        // 0x5114cc: 0x24120013  addiu       $s2, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114c8) {
            ctx->pc = 0x51153Cu;
            goto label_51153c;
        }
    }
    ctx->pc = 0x5114D0u;
label_5114d0:
    // 0x5114d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5114D0u;
    {
        const bool branch_taken_0x5114d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114D0u;
        // 0x5114d4: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114d0) {
            ctx->pc = 0x5114E0u;
            goto label_5114e0;
        }
    }
    ctx->pc = 0x5114D8u;
    // 0x5114d8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5114D8u;
    {
        const bool branch_taken_0x5114d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114D8u;
        // 0x5114dc: 0x24120014  addiu       $s2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114d8) {
            ctx->pc = 0x51153Cu;
            goto label_51153c;
        }
    }
    ctx->pc = 0x5114E0u;
label_5114e0:
    // 0x5114e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5114E0u;
    {
        const bool branch_taken_0x5114e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114E0u;
        // 0x5114e4: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114e0) {
            ctx->pc = 0x5114F0u;
            goto label_5114f0;
        }
    }
    ctx->pc = 0x5114E8u;
    // 0x5114e8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5114E8u;
    {
        const bool branch_taken_0x5114e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5114ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5114E8u;
        // 0x5114ec: 0x24120015  addiu       $s2, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5114e8) {
            ctx->pc = 0x51153Cu;
            goto label_51153c;
        }
    }
    ctx->pc = 0x5114F0u;
label_5114f0:
    // 0x5114f0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5114F0u;
    {
        const bool branch_taken_0x5114f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5114f0) {
            ctx->pc = 0x511540u;
            goto label_511540;
        }
    }
    ctx->pc = 0x5114F8u;
    // 0x5114f8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5114f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5114fc: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x5114fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x511500: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x511500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511504: 0x0  nop
    ctx->pc = 0x511504u;
    // NOP
    // 0x511508: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x511508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51150c: 0x0  nop
    ctx->pc = 0x51150cu;
    // NOP
    // 0x511510: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x511510u;
    {
        const bool branch_taken_0x511510 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x511510) {
            ctx->pc = 0x511514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511510u;
            // 0x511514: 0x24120016  addiu       $s2, $zero, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51153Cu;
            goto label_51153c;
        }
    }
    ctx->pc = 0x511518u;
    // 0x511518: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x511518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x51151c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x51151cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x511520: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x511520u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x511524: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x511524u;
    {
        const bool branch_taken_0x511524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x511528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511524u;
        // 0x511528: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511524) {
            ctx->pc = 0x511540u;
            goto label_511540;
        }
    }
    ctx->pc = 0x51152Cu;
    // 0x51152c: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x51152Cu;
    SET_GPR_U32(ctx, 31, 0x511534u);
    ctx->pc = 0x511530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51152Cu;
    // 0x511530: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x51152Cu, 0x511534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511534u;
label_511534:
    // 0x511534: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x511534u;
    {
        const bool branch_taken_0x511534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511534u;
        // 0x511538: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511534) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x51153Cu;
label_51153c:
    // 0x51153c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x51153cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_511540:
    // 0x511540: 0x12a00045  beqz        $s5, . + 4 + (0x45 << 2)
    ctx->pc = 0x511540u;
    {
        const bool branch_taken_0x511540 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x511544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511540u;
        // 0x511544: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511540) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x511548u;
    // 0x511548: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x511548u;
    {
        const bool branch_taken_0x511548 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x51154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511548u;
        // 0x51154c: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511548) {
            ctx->pc = 0x511574u;
            goto label_511574;
        }
    }
    ctx->pc = 0x511550u;
    // 0x511550: 0x92830037  lbu         $v1, 0x37($s4)
    ctx->pc = 0x511550u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 55)));
    // 0x511554: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x511554u;
    {
        const bool branch_taken_0x511554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x511554) {
            ctx->pc = 0x511558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511554u;
            // 0x511558: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511578u;
            goto label_511578;
        }
    }
    ctx->pc = 0x51155Cu;
    // 0x51155c: 0xc1441c4  jal         func_510710
    ctx->pc = 0x51155Cu;
    SET_GPR_U32(ctx, 31, 0x511564u);
    ctx->pc = 0x511560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51155Cu;
    // 0x511560: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510710u, 0x51155Cu, 0x511564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511564u;
label_511564:
    // 0x511564: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x511564u;
    {
        const bool branch_taken_0x511564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511564u;
        // 0x511568: 0x24040066  addiu       $a0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511564) {
            ctx->pc = 0x511574u;
            goto label_511574;
        }
    }
    ctx->pc = 0x51156Cu;
    // 0x51156c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x51156Cu;
    SET_GPR_U32(ctx, 31, 0x511574u);
    ctx->pc = 0x511570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51156Cu;
    // 0x511570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x51156Cu, 0x511574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511574u;
label_511574:
    // 0x511574: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x511574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_511578:
    // 0x511578: 0xa2320215  sb          $s2, 0x215($s1)
    ctx->pc = 0x511578u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 18));
    // 0x51157c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x51157cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x511580: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x511580u;
    {
        const bool branch_taken_0x511580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511580u;
        // 0x511584: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511580) {
            ctx->pc = 0x511654u;
            goto label_511654;
        }
    }
    ctx->pc = 0x511588u;
label_511588:
    // 0x511588: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x511588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51158c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51158cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511590: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x511590u;
    SET_GPR_U32(ctx, 31, 0x511598u);
    ctx->pc = 0x511594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511590u;
    // 0x511594: 0x26c601b0  addiu       $a2, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x511590u, 0x511598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511598u;
label_511598:
    // 0x511598: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x511598u;
    SET_GPR_U32(ctx, 31, 0x5115A0u);
    ctx->pc = 0x51159Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511598u;
    // 0x51159c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x511598u, 0x5115A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5115A0u;
label_5115a0:
    // 0x5115a0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5115a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5115a4: 0x0  nop
    ctx->pc = 0x5115a4u;
    // NOP
    // 0x5115a8: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x5115A8u;
    {
        const bool branch_taken_0x5115a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5115ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5115A8u;
        // 0x5115ac: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5115a8) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x5115B0u;
    // 0x5115b0: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x5115b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5115b4: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5115b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5115b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5115b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5115bc: 0x0  nop
    ctx->pc = 0x5115bcu;
    // NOP
    // 0x5115c0: 0x45020026  bc1fl       . + 4 + (0x26 << 2)
    ctx->pc = 0x5115C0u;
    {
        const bool branch_taken_0x5115c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5115c0) {
            ctx->pc = 0x5115C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5115C0u;
            // 0x5115c4: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51165Cu;
            goto label_51165c;
        }
    }
    ctx->pc = 0x5115C8u;
    // 0x5115c8: 0x3c01424a  lui         $at, 0x424A
    ctx->pc = 0x5115c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16970 << 16));
    // 0x5115cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5115ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5115d0: 0x0  nop
    ctx->pc = 0x5115d0u;
    // NOP
    // 0x5115d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5115d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5115d8: 0x0  nop
    ctx->pc = 0x5115d8u;
    // NOP
    // 0x5115dc: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x5115DCu;
    {
        const bool branch_taken_0x5115dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5115dc) {
            ctx->pc = 0x5115E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5115DCu;
            // 0x5115e0: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51165Cu;
            goto label_51165c;
        }
    }
    ctx->pc = 0x5115E4u;
    // 0x5115e4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x5115e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5115e8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5115e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5115ec: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5115ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5115f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5115f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5115f4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5115f4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5115f8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5115f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5115fc: 0x0  nop
    ctx->pc = 0x5115fcu;
    // NOP
    // 0x511600: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x511600u;
    {
        const bool branch_taken_0x511600 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x511600) {
            ctx->pc = 0x511604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511600u;
            // 0x511604: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51165Cu;
            goto label_51165c;
        }
    }
    ctx->pc = 0x511608u;
    // 0x511608: 0x92220b36  lbu         $v0, 0xB36($s1)
    ctx->pc = 0x511608u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2870)));
    // 0x51160c: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x51160cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x511610: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x511610u;
    {
        const bool branch_taken_0x511610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x511610) {
            ctx->pc = 0x511620u;
            goto label_511620;
        }
    }
    ctx->pc = 0x511618u;
    // 0x511618: 0x12e0000f  beqz        $s7, . + 4 + (0xF << 2)
    ctx->pc = 0x511618u;
    {
        const bool branch_taken_0x511618 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x51161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511618u;
        // 0x51161c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511618) {
            ctx->pc = 0x511658u;
            goto label_511658;
        }
    }
    ctx->pc = 0x511620u;
label_511620:
    // 0x511620: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x511620u;
    {
        const bool branch_taken_0x511620 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x511624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511620u;
        // 0x511624: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511620) {
            ctx->pc = 0x51164Cu;
            goto label_51164c;
        }
    }
    ctx->pc = 0x511628u;
    // 0x511628: 0x92830037  lbu         $v1, 0x37($s4)
    ctx->pc = 0x511628u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 55)));
    // 0x51162c: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x51162Cu;
    {
        const bool branch_taken_0x51162c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x51162c) {
            ctx->pc = 0x511630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51162Cu;
            // 0x511630: 0xa2320215  sb          $s2, 0x215($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511650u;
            goto label_511650;
        }
    }
    ctx->pc = 0x511634u;
    // 0x511634: 0xc1441c4  jal         func_510710
    ctx->pc = 0x511634u;
    SET_GPR_U32(ctx, 31, 0x51163Cu);
    ctx->pc = 0x511638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511634u;
    // 0x511638: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510710u, 0x511634u, 0x51163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51163Cu;
label_51163c:
    // 0x51163c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51163Cu;
    {
        const bool branch_taken_0x51163c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51163Cu;
        // 0x511640: 0x24040066  addiu       $a0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51163c) {
            ctx->pc = 0x51164Cu;
            goto label_51164c;
        }
    }
    ctx->pc = 0x511644u;
    // 0x511644: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x511644u;
    SET_GPR_U32(ctx, 31, 0x51164Cu);
    ctx->pc = 0x511648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511644u;
    // 0x511648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x511644u, 0x51164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51164Cu;
label_51164c:
    // 0x51164c: 0xa2320215  sb          $s2, 0x215($s1)
    ctx->pc = 0x51164cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 18));
label_511650:
    // 0x511650: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x511650u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_511654:
    // 0x511654: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x511654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_511658:
    // 0x511658: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x511658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_51165c:
    // 0x51165c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x51165cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x511660: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x511660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x511664: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x511664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x511668: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x511668u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x51166c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x51166cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x511670: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x511670u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x511674: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x511674u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x511678: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x511678u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51167c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x51167cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x511680: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x511680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x511684: 0x3e00008  jr          $ra
    ctx->pc = 0x511684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x511688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511684u;
        // 0x511688: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51168Cu;
    // 0x51168c: 0x0  nop
    ctx->pc = 0x51168cu;
    // NOP
}
