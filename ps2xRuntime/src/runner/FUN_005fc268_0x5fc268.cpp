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

// Function: FUN_005fc268
// Address: 0x5fc268 - 0x5fcb10
void FUN_005fc268_0x5fc268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fc268_0x5fc268");
#endif

    switch (ctx->pc) {
        case 0x5fc2a0u: goto label_5fc2a0;
        case 0x5fc2b0u: goto label_5fc2b0;
        case 0x5fc2c0u: goto label_5fc2c0;
        case 0x5fc2ccu: goto label_5fc2cc;
        case 0x5fc2ecu: goto label_5fc2ec;
        case 0x5fc310u: goto label_5fc310;
        case 0x5fc32cu: goto label_5fc32c;
        case 0x5fc38cu: goto label_5fc38c;
        case 0x5fc3a0u: goto label_5fc3a0;
        case 0x5fc3c4u: goto label_5fc3c4;
        case 0x5fc3d4u: goto label_5fc3d4;
        case 0x5fc3f0u: goto label_5fc3f0;
        case 0x5fc40cu: goto label_5fc40c;
        case 0x5fc448u: goto label_5fc448;
        case 0x5fc464u: goto label_5fc464;
        case 0x5fc4a8u: goto label_5fc4a8;
        case 0x5fc4b8u: goto label_5fc4b8;
        case 0x5fc4dcu: goto label_5fc4dc;
        case 0x5fc4fcu: goto label_5fc4fc;
        case 0x5fc504u: goto label_5fc504;
        case 0x5fc51cu: goto label_5fc51c;
        case 0x5fc5c4u: goto label_5fc5c4;
        case 0x5fc650u: goto label_5fc650;
        case 0x5fc6bcu: goto label_5fc6bc;
        case 0x5fc6f0u: goto label_5fc6f0;
        case 0x5fc6f8u: goto label_5fc6f8;
        case 0x5fc70cu: goto label_5fc70c;
        case 0x5fc74cu: goto label_5fc74c;
        case 0x5fc7b8u: goto label_5fc7b8;
        case 0x5fc834u: goto label_5fc834;
        case 0x5fc844u: goto label_5fc844;
        case 0x5fc860u: goto label_5fc860;
        case 0x5fc880u: goto label_5fc880;
        case 0x5fc8c0u: goto label_5fc8c0;
        case 0x5fc9b4u: goto label_5fc9b4;
        case 0x5fc9c4u: goto label_5fc9c4;
        case 0x5fc9e8u: goto label_5fc9e8;
        case 0x5fc9f0u: goto label_5fc9f0;
        case 0x5fca10u: goto label_5fca10;
        case 0x5fca24u: goto label_5fca24;
        case 0x5fca58u: goto label_5fca58;
        case 0x5fca68u: goto label_5fca68;
        case 0x5fca7cu: goto label_5fca7c;
        case 0x5fca8cu: goto label_5fca8c;
        case 0x5fcaacu: goto label_5fcaac;
        default: break;
    }

    ctx->pc = 0x5fc268u;

    // 0x5fc268: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x5fc268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x5fc26c: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x5fc26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x5fc270: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x5fc270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x5fc274: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x5fc274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x5fc278: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x5fc278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x5fc27c: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x5fc27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x5fc280: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x5fc280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x5fc284: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x5fc284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x5fc288: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x5fc288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x5fc28c: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x5fc28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x5fc290: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x5fc290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x5fc294: 0xe7b50278  swc1        $f21, 0x278($sp)
    ctx->pc = 0x5fc294u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 632), bits); }
    // 0x5fc298: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5FC298u;
    SET_GPR_U32(ctx, 31, 0x5FC2A0u);
    ctx->pc = 0x5FC29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC298u;
    // 0x5fc29c: 0xe7b40270  swc1        $f20, 0x270($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5FC298u, 0x5FC2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC2A0u;
label_5fc2a0:
    // 0x5fc2a0: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x5fc2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    // 0x5fc2a4: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x5fc2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x5fc2a8: 0xc1802a0  jal         func_600A80
    ctx->pc = 0x5FC2A8u;
    SET_GPR_U32(ctx, 31, 0x5FC2B0u);
    ctx->pc = 0x5FC2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC2A8u;
    // 0x5fc2ac: 0x27a501b0  addiu       $a1, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600A80u, 0x5FC2A8u, 0x5FC2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC2B0u;
label_5fc2b0:
    // 0x5fc2b0: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x5fc2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x5fc2b4: 0xafa001bc  sw          $zero, 0x1BC($sp)
    ctx->pc = 0x5fc2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 0));
    // 0x5fc2b8: 0xafa201cc  sw          $v0, 0x1CC($sp)
    ctx->pc = 0x5fc2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
    // 0x5fc2bc: 0x27b70190  addiu       $s7, $sp, 0x190
    ctx->pc = 0x5fc2bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_5fc2c0:
    // 0x5fc2c0: 0x8fa401c8  lw          $a0, 0x1C8($sp)
    ctx->pc = 0x5fc2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x5fc2c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FC2C4u;
    SET_GPR_U32(ctx, 31, 0x5FC2CCu);
    ctx->pc = 0x5FC2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC2C4u;
    // 0x5fc2c8: 0x8fa501bc  lw          $a1, 0x1BC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FC2C4u, 0x5FC2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC2CCu;
label_5fc2cc:
    // 0x5fc2cc: 0x8fa401bc  lw          $a0, 0x1BC($sp)
    ctx->pc = 0x5fc2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x5fc2d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5fc2d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc2d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5fc2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc2d8: 0x26960400  addiu       $s6, $s4, 0x400
    ctx->pc = 0x5fc2d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1024));
    // 0x5fc2dc: 0x249e0001  addiu       $fp, $a0, 0x1
    ctx->pc = 0x5fc2dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5fc2e0: 0xafa301c4  sw          $v1, 0x1C4($sp)
    ctx->pc = 0x5fc2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 3));
    // 0x5fc2e4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5FC2E4u;
    SET_GPR_U32(ctx, 31, 0x5FC2ECu);
    ctx->pc = 0x5FC2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC2E4u;
    // 0x5fc2e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5FC2E4u, 0x5FC2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC2ECu;
label_5fc2ec:
    // 0x5fc2ec: 0x544001f6  bnel        $v0, $zero, . + 4 + (0x1F6 << 2)
    ctx->pc = 0x5FC2ECu;
    {
        const bool branch_taken_0x5fc2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fc2ec) {
            ctx->pc = 0x5FC2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC2ECu;
            // 0x5fc2f0: 0x33de00ff  andi        $fp, $fp, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FCAC8u;
            goto label_5fcac8;
        }
    }
    ctx->pc = 0x5FC2F4u;
    // 0x5fc2f4: 0x8e820400  lw          $v0, 0x400($s4)
    ctx->pc = 0x5fc2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
    // 0x5fc2f8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x5fc2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5fc2fc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5fc2fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5fc300: 0x104001f0  beqz        $v0, . + 4 + (0x1F0 << 2)
    ctx->pc = 0x5FC300u;
    {
        const bool branch_taken_0x5fc300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC300u;
        // 0x5fc304: 0x26840404  addiu       $a0, $s4, 0x404 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1028));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc300) {
            ctx->pc = 0x5FCAC4u;
            goto label_5fcac4;
        }
    }
    ctx->pc = 0x5FC308u;
    // 0x5fc308: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FC308u;
    SET_GPR_U32(ctx, 31, 0x5FC310u);
    ctx->pc = 0x5FC30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC308u;
    // 0x5fc30c: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FC308u, 0x5FC310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC310u;
label_5fc310:
    // 0x5fc310: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5fc310u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc314: 0x2604ce80  addiu       $a0, $s0, -0x3180
    ctx->pc = 0x5fc314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954624));
    // 0x5fc318: 0x26a50400  addiu       $a1, $s5, 0x400
    ctx->pc = 0x5fc318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1024));
    // 0x5fc31c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5fc31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc320: 0xafa501b4  sw          $a1, 0x1B4($sp)
    ctx->pc = 0x5fc320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 5));
    // 0x5fc324: 0xc15db86  jal         func_576E18
    ctx->pc = 0x5FC324u;
    SET_GPR_U32(ctx, 31, 0x5FC32Cu);
    ctx->pc = 0x5FC328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC324u;
    // 0x5fc328: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x5FC324u, 0x5FC32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC32Cu;
label_5fc32c:
    // 0x5fc32c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5fc32cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5fc330: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5fc330u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fc334: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x5fc334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x5fc338: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x5fc338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x5fc33c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fc33cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc340: 0xafa201b8  sw          $v0, 0x1B8($sp)
    ctx->pc = 0x5fc340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 2));
    // 0x5fc344: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x5fc344u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x5fc348: 0xc68001cc  lwc1        $f0, 0x1CC($s4)
    ctx->pc = 0x5fc348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fc34c: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x5fc34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x5fc350: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5fc350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5fc354: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5fc354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc358: 0x0  nop
    ctx->pc = 0x5fc358u;
    // NOP
    // 0x5fc35c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5FC35Cu;
    {
        const bool branch_taken_0x5fc35c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC35Cu;
        // 0x5fc360: 0xafa201c0  sw          $v0, 0x1C0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc35c) {
            ctx->pc = 0x5FC380u;
            goto label_5fc380;
        }
    }
    ctx->pc = 0x5FC364u;
    // 0x5fc364: 0xc6a001cc  lwc1        $f0, 0x1CC($s5)
    ctx->pc = 0x5fc364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fc368: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5fc368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc36c: 0x0  nop
    ctx->pc = 0x5fc36cu;
    // NOP
    // 0x5fc370: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x5FC370u;
    {
        const bool branch_taken_0x5fc370 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC370u;
        // 0x5fc374: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc370) {
            ctx->pc = 0x5FC384u;
            goto label_5fc384;
        }
    }
    ctx->pc = 0x5FC378u;
    // 0x5fc378: 0x104001d3  beqz        $v0, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x5FC378u;
    {
        const bool branch_taken_0x5fc378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC378u;
        // 0x5fc37c: 0x33de00ff  andi        $fp, $fp, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc378) {
            ctx->pc = 0x5FCAC8u;
            goto label_5fcac8;
        }
    }
    ctx->pc = 0x5FC380u;
label_5fc380:
    // 0x5fc380: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5fc380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5fc384:
    // 0x5fc384: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FC384u;
    SET_GPR_U32(ctx, 31, 0x5FC38Cu);
    ctx->pc = 0x5FC388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC384u;
    // 0x5fc388: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FC384u, 0x5FC38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC38Cu;
label_5fc38c:
    // 0x5fc38c: 0x8fa301bc  lw          $v1, 0x1BC($sp)
    ctx->pc = 0x5fc38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x5fc390: 0x104001cc  beqz        $v0, . + 4 + (0x1CC << 2)
    ctx->pc = 0x5FC390u;
    {
        const bool branch_taken_0x5fc390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC390u;
        // 0x5fc394: 0x247e0001  addiu       $fp, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc390) {
            ctx->pc = 0x5FCAC4u;
            goto label_5fcac4;
        }
    }
    ctx->pc = 0x5FC398u;
    // 0x5fc398: 0xc127aac  jal         func_49EAB0
    ctx->pc = 0x5FC398u;
    SET_GPR_U32(ctx, 31, 0x5FC3A0u);
    ctx->pc = 0x5FC39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC398u;
    // 0x5fc39c: 0x3c110040  lui         $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB0u, 0x5FC398u, 0x5FC3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC3A0u;
label_5fc3a0:
    // 0x5fc3a0: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fc3a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fc3a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fc3a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fc3a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fc3a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc3ac: 0x27b00180  addiu       $s0, $sp, 0x180
    ctx->pc = 0x5fc3acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x5fc3b0: 0x268501b0  addiu       $a1, $s4, 0x1B0
    ctx->pc = 0x5fc3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x5fc3b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fc3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc3b8: 0x46010500  add.s       $f20, $f0, $f1
    ctx->pc = 0x5fc3b8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5fc3bc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FC3BCu;
    SET_GPR_U32(ctx, 31, 0x5FC3C4u);
    ctx->pc = 0x5FC3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC3BCu;
    // 0x5fc3c0: 0x26a601b0  addiu       $a2, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FC3BCu, 0x5FC3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC3C4u;
label_5fc3c4:
    // 0x5fc3c4: 0xc7ad0180  lwc1        $f13, 0x180($sp)
    ctx->pc = 0x5fc3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5fc3c8: 0xc7ac0184  lwc1        $f12, 0x184($sp)
    ctx->pc = 0x5fc3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fc3cc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FC3CCu;
    SET_GPR_U32(ctx, 31, 0x5FC3D4u);
    ctx->pc = 0x5FC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC3CCu;
    // 0x5fc3d0: 0x4614a502  mul.s       $f20, $f20, $f20 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FC3CCu, 0x5FC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC3D4u;
label_5fc3d4:
    // 0x5fc3d4: 0x8ec30014  lw          $v1, 0x14($s6)
    ctx->pc = 0x5fc3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x5fc3d8: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x5fc3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x5fc3dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fc3dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc3e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fc3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc3e4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5fc3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5fc3e8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x5FC3E8u;
    SET_GPR_U32(ctx, 31, 0x5FC3F0u);
    ctx->pc = 0x5FC3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC3E8u;
    // 0x5fc3ec: 0xa3880a  movz        $s1, $a1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x5FC3E8u, 0x5FC3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC3F0u;
label_5fc3f0:
    // 0x5fc3f0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5fc3f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc3f4: 0x0  nop
    ctx->pc = 0x5fc3f4u;
    // NOP
    // 0x5fc3f8: 0x450201b3  bc1fl       . + 4 + (0x1B3 << 2)
    ctx->pc = 0x5FC3F8u;
    {
        const bool branch_taken_0x5fc3f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fc3f8) {
            ctx->pc = 0x5FC3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC3F8u;
            // 0x5fc3fc: 0x33de00ff  andi        $fp, $fp, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FCAC8u;
            goto label_5fcac8;
        }
    }
    ctx->pc = 0x5FC400u;
    // 0x5fc400: 0x8ea4020c  lw          $a0, 0x20C($s5)
    ctx->pc = 0x5fc400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 524)));
    // 0x5fc404: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FC404u;
    SET_GPR_U32(ctx, 31, 0x5FC40Cu);
    ctx->pc = 0x5FC408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC404u;
    // 0x5fc408: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FC404u, 0x5FC40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC40Cu;
label_5fc40c:
    // 0x5fc40c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x5fc40cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x5fc410: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x5FC410u;
    {
        const bool branch_taken_0x5fc410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fc410) {
            ctx->pc = 0x5FC414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC410u;
            // 0x5fc414: 0x8ea4020c  lw          $a0, 0x20C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 524)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FC440u;
            goto label_5fc440;
        }
    }
    ctx->pc = 0x5FC418u;
    // 0x5fc418: 0xc6a10208  lwc1        $f1, 0x208($s5)
    ctx->pc = 0x5fc418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fc41c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x5fc41cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x5fc420: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5fc420u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5fc424: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fc424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fc428: 0x0  nop
    ctx->pc = 0x5fc428u;
    // NOP
    // 0x5fc42c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5fc42cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc430: 0x0  nop
    ctx->pc = 0x5fc430u;
    // NOP
    // 0x5fc434: 0x450201a4  bc1fl       . + 4 + (0x1A4 << 2)
    ctx->pc = 0x5FC434u;
    {
        const bool branch_taken_0x5fc434 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fc434) {
            ctx->pc = 0x5FC438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC434u;
            // 0x5fc438: 0x33de00ff  andi        $fp, $fp, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FCAC8u;
            goto label_5fcac8;
        }
    }
    ctx->pc = 0x5FC43Cu;
    // 0x5fc43c: 0x8ea4020c  lw          $a0, 0x20C($s5)
    ctx->pc = 0x5fc43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 524)));
label_5fc440:
    // 0x5fc440: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FC440u;
    SET_GPR_U32(ctx, 31, 0x5FC448u);
    ctx->pc = 0x5FC444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC440u;
    // 0x5fc444: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FC440u, 0x5FC448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC448u;
label_5fc448:
    // 0x5fc448: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x5fc448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x5fc44c: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x5fc44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x5fc450: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fc450u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fc454: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5FC454u;
    {
        const bool branch_taken_0x5fc454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC454u;
        // 0x5fc458: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc454) {
            ctx->pc = 0x5FC484u;
            goto label_5fc484;
        }
    }
    ctx->pc = 0x5FC45Cu;
    // 0x5fc45c: 0xc181624  jal         func_605890
    ctx->pc = 0x5FC45Cu;
    SET_GPR_U32(ctx, 31, 0x5FC464u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5FC45Cu, 0x5FC464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC464u;
label_5fc464:
    // 0x5fc464: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x5fc464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x5fc468: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FC468u;
    {
        const bool branch_taken_0x5fc468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC468u;
        // 0x5fc46c: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc468) {
            ctx->pc = 0x5FC484u;
            goto label_5fc484;
        }
    }
    ctx->pc = 0x5FC470u;
    // 0x5fc470: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x5fc470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x5fc474: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x5fc474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x5fc478: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x5fc478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x5fc47c: 0x2200b  movn        $a0, $zero, $v0
    ctx->pc = 0x5fc47cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x5fc480: 0xafa401c4  sw          $a0, 0x1C4($sp)
    ctx->pc = 0x5fc480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 4));
label_5fc484:
    // 0x5fc484: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5fc484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5fc488: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x5fc488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5fc48c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5fc48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5fc490: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x5fc490u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5fc494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5fc494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc498: 0x8fa201bc  lw          $v0, 0x1BC($sp)
    ctx->pc = 0x5fc498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x5fc49c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5fc49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc4a0: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x5FC4A0u;
    SET_GPR_U32(ctx, 31, 0x5FC4A8u);
    ctx->pc = 0x5FC4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC4A0u;
    // 0x5fc4a4: 0x245e0001  addiu       $fp, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x5FC4A0u, 0x5FC4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC4A8u;
label_5fc4a8:
    // 0x5fc4a8: 0x8e8501c8  lw          $a1, 0x1C8($s4)
    ctx->pc = 0x5fc4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x5fc4ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fc4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc4b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FC4B0u;
    SET_GPR_U32(ctx, 31, 0x5FC4B8u);
    ctx->pc = 0x5FC4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC4B0u;
    // 0x5fc4b4: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FC4B0u, 0x5FC4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC4B8u;
label_5fc4b8:
    // 0x5fc4b8: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x5fc4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x5fc4bc: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x5fc4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x5fc4c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fc4c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fc4c4: 0x54600180  bnel        $v1, $zero, . + 4 + (0x180 << 2)
    ctx->pc = 0x5FC4C4u;
    {
        const bool branch_taken_0x5fc4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fc4c4) {
            ctx->pc = 0x5FC4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC4C4u;
            // 0x5fc4c8: 0x33de00ff  andi        $fp, $fp, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FCAC8u;
            goto label_5fcac8;
        }
    }
    ctx->pc = 0x5FC4CCu;
    // 0x5fc4cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5fc4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc4d0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5fc4d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc4d4: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x5FC4D4u;
    SET_GPR_U32(ctx, 31, 0x5FC4DCu);
    ctx->pc = 0x5FC4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC4D4u;
    // 0x5fc4d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x5FC4D4u, 0x5FC4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC4DCu;
label_5fc4dc:
    // 0x5fc4dc: 0x5040017a  beql        $v0, $zero, . + 4 + (0x17A << 2)
    ctx->pc = 0x5FC4DCu;
    {
        const bool branch_taken_0x5fc4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fc4dc) {
            ctx->pc = 0x5FC4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC4DCu;
            // 0x5fc4e0: 0x33de00ff  andi        $fp, $fp, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FCAC8u;
            goto label_5fcac8;
        }
    }
    ctx->pc = 0x5FC4E4u;
    // 0x5fc4e4: 0x6ba30177  ldl         $v1, 0x177($sp)
    ctx->pc = 0x5fc4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 375); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5fc4e8: 0x6fa30170  ldr         $v1, 0x170($sp)
    ctx->pc = 0x5fc4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 368); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5fc4ec: 0xb3a301a7  sdl         $v1, 0x1A7($sp)
    ctx->pc = 0x5fc4ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 423); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fc4f0: 0xb7a301a0  sdr         $v1, 0x1A0($sp)
    ctx->pc = 0x5fc4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 416); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5fc4f4: 0xc1843de  jal         func_610F78
    ctx->pc = 0x5FC4F4u;
    SET_GPR_U32(ctx, 31, 0x5FC4FCu);
    ctx->pc = 0x5FC4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC4F4u;
    // 0x5fc4f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610F78u, 0x5FC4F4u, 0x5FC4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC4FCu;
label_5fc4fc:
    // 0x5fc4fc: 0xc17e79e  jal         func_5F9E78
    ctx->pc = 0x5FC4FCu;
    SET_GPR_U32(ctx, 31, 0x5FC504u);
    ctx->pc = 0x5FC500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC4FCu;
    // 0x5fc500: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9E78u, 0x5FC4FCu, 0x5FC504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC504u;
label_5fc504:
    // 0x5fc504: 0xdfa601a0  ld          $a2, 0x1A0($sp)
    ctx->pc = 0x5fc504u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5fc508: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5fc508u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc50c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5fc50cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc510: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5fc510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc514: 0xc17f814  jal         func_5FE050
    ctx->pc = 0x5FC514u;
    SET_GPR_U32(ctx, 31, 0x5FC51Cu);
    ctx->pc = 0x5FC518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC514u;
    // 0x5fc518: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE050u, 0x5FC514u, 0x5FC51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC51Cu;
label_5fc51c:
    // 0x5fc51c: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x5fc51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x5fc520: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x5fc520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x5fc524: 0x2c42002e  sltiu       $v0, $v0, 0x2E
    ctx->pc = 0x5fc524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x5fc528: 0x1440008f  bnez        $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x5FC528u;
    {
        const bool branch_taken_0x5fc528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FC52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC528u;
        // 0x5fc52c: 0x8fa201b4  lw          $v0, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc528) {
            ctx->pc = 0x5FC768u;
            goto label_5fc768;
        }
    }
    ctx->pc = 0x5FC530u;
    // 0x5fc530: 0x8fa301b4  lw          $v1, 0x1B4($sp)
    ctx->pc = 0x5fc530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x5fc534: 0xc6c30040  lwc1        $f3, 0x40($s6)
    ctx->pc = 0x5fc534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fc538: 0xc4640040  lwc1        $f4, 0x40($v1)
    ctx->pc = 0x5fc538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5fc53c: 0x46032034  c.lt.s      $f4, $f3
    ctx->pc = 0x5fc53cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc540: 0x0  nop
    ctx->pc = 0x5fc540u;
    // NOP
    // 0x5fc544: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x5FC544u;
    {
        const bool branch_taken_0x5fc544 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC544u;
        // 0x5fc548: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc544) {
            ctx->pc = 0x5FC564u;
            goto label_5fc564;
        }
    }
    ctx->pc = 0x5FC54Cu;
    // 0x5fc54c: 0x8fa401b8  lw          $a0, 0x1B8($sp)
    ctx->pc = 0x5fc54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x5fc550: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5fc550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5fc554: 0x5482004a  bnel        $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x5FC554u;
    {
        const bool branch_taken_0x5fc554 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fc554) {
            ctx->pc = 0x5FC558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC554u;
            // 0x5fc558: 0xc6a201cc  lwc1        $f2, 0x1CC($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FC680u;
            goto label_5fc680;
        }
    }
    ctx->pc = 0x5FC55Cu;
    // 0x5fc55c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5fc55cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5fc560: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5fc560u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5fc564:
    // 0x5fc564: 0x3c013d11  lui         $at, 0x3D11
    ctx->pc = 0x5fc564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15633 << 16));
    // 0x5fc568: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5fc568u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5fc56c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fc56cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fc570: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x5fc570u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x5fc574: 0xc68101cc  lwc1        $f1, 0x1CC($s4)
    ctx->pc = 0x5fc574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fc578: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5fc578u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5fc57c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fc57cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc580: 0x0  nop
    ctx->pc = 0x5fc580u;
    // NOP
    // 0x5fc584: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x5FC584u;
    {
        const bool branch_taken_0x5fc584 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC584u;
        // 0x5fc588: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc584) {
            ctx->pc = 0x5FC598u;
            goto label_5fc598;
        }
    }
    ctx->pc = 0x5FC58Cu;
    // 0x5fc58c: 0x8fa501c0  lw          $a1, 0x1C0($sp)
    ctx->pc = 0x5fc58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5fc590: 0x10a00075  beqz        $a1, . + 4 + (0x75 << 2)
    ctx->pc = 0x5FC590u;
    {
        const bool branch_taken_0x5fc590 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC590u;
        // 0x5fc594: 0x8fa201b4  lw          $v0, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc590) {
            ctx->pc = 0x5FC768u;
            goto label_5fc768;
        }
    }
    ctx->pc = 0x5FC598u;
label_5fc598:
    // 0x5fc598: 0x8fa301b8  lw          $v1, 0x1B8($sp)
    ctx->pc = 0x5fc598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x5fc59c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5fc59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5fc5a0: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FC5A0u;
    {
        const bool branch_taken_0x5fc5a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fc5a0) {
            ctx->pc = 0x5FC5A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC5A0u;
            // 0x5fc5a4: 0x46041b01  sub.s       $f12, $f3, $f4 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FC5B0u;
            goto label_5fc5b0;
        }
    }
    ctx->pc = 0x5FC5A8u;
    // 0x5fc5a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FC5A8u;
    {
        const bool branch_taken_0x5fc5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC5A8u;
        // 0x5fc5ac: 0x24100096  addiu       $s0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc5a8) {
            ctx->pc = 0x5FC5C8u;
            goto label_5fc5c8;
        }
    }
    ctx->pc = 0x5FC5B0u;
label_5fc5b0:
    // 0x5fc5b0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5fc5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5fc5b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fc5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fc5b8: 0x46036303  div.s       $f12, $f12, $f3
    ctx->pc = 0x5fc5b8u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[3];
    // 0x5fc5bc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FC5BCu;
    SET_GPR_U32(ctx, 31, 0x5FC5C4u);
    ctx->pc = 0x5FC5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC5BCu;
    // 0x5fc5c0: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FC5BCu, 0x5FC5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC5C4u;
label_5fc5c4:
    // 0x5fc5c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fc5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5fc5c8:
    // 0x5fc5c8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5fc5c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5fc5cc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5fc5ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5fc5d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fc5d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fc5d4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5fc5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5fc5d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fc5d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fc5dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fc5dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc5e0: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x5fc5e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5fc5e4: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x5fc5e4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x5fc5e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5fc5e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc5ec: 0x0  nop
    ctx->pc = 0x5fc5ecu;
    // NOP
    // 0x5fc5f0: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5FC5F0u;
    {
        const bool branch_taken_0x5fc5f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC5F0u;
        // 0x5fc5f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc5f0) {
            ctx->pc = 0x5FC648u;
            goto label_5fc648;
        }
    }
    ctx->pc = 0x5FC5F8u;
    // 0x5fc5f8: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FC5F8u;
    {
        const bool branch_taken_0x5fc5f8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x5FC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC5F8u;
        // 0x5fc5fc: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc5f8) {
            ctx->pc = 0x5FC614u;
            goto label_5fc614;
        }
    }
    ctx->pc = 0x5FC600u;
    // 0x5fc600: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x5fc600u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc604: 0x0  nop
    ctx->pc = 0x5fc604u;
    // NOP
    // 0x5fc608: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fc608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fc60c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5FC60Cu;
    {
        const bool branch_taken_0x5fc60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fc60c) {
            ctx->pc = 0x5FC62Cu;
            goto label_5fc62c;
        }
    }
    ctx->pc = 0x5FC614u;
label_5fc614:
    // 0x5fc614: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x5fc614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x5fc618: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5fc618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5fc61c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5fc61cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc620: 0x0  nop
    ctx->pc = 0x5fc620u;
    // NOP
    // 0x5fc624: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5fc624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5fc628: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5fc628u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5fc62c:
    // 0x5fc62c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5fc62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5fc630: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fc630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fc634: 0x0  nop
    ctx->pc = 0x5fc634u;
    // NOP
    // 0x5fc638: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5fc638u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fc63c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5fc63cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5fc640: 0x44102000  mfc1        $s0, $f4
    ctx->pc = 0x5fc640u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5fc644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fc644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5fc648:
    // 0x5fc648: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FC648u;
    SET_GPR_U32(ctx, 31, 0x5FC650u);
    ctx->pc = 0x5FC64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC648u;
    // 0x5fc64c: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FC648u, 0x5FC650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC650u;
label_5fc650:
    // 0x5fc650: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5fc650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5fc654: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x5FC654u;
    {
        const bool branch_taken_0x5fc654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC654u;
        // 0x5fc658: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc654) {
            ctx->pc = 0x5FC764u;
            goto label_5fc764;
        }
    }
    ctx->pc = 0x5FC65Cu;
    // 0x5fc65c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5fc65cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5fc660: 0x24848648  addiu       $a0, $a0, -0x79B8
    ctx->pc = 0x5fc660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936136));
    // 0x5fc664: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5fc664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5fc668: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x5fc668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5fc66c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5fc66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5fc670: 0x24a572fc  addiu       $a1, $a1, 0x72FC
    ctx->pc = 0x5fc670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29436));
    // 0x5fc674: 0x90b30000  lbu         $s3, 0x0($a1)
    ctx->pc = 0x5fc674u;
    SET_GPR_U32(ctx, 19, (uint8_t)FAST_READ8(0x9072FCu));
    // 0x5fc678: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x5FC678u;
    {
        const bool branch_taken_0x5fc678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC678u;
        // 0x5fc67c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc678) {
            ctx->pc = 0x5FC764u;
            goto label_5fc764;
        }
    }
    ctx->pc = 0x5FC680u;
label_5fc680:
    // 0x5fc680: 0x3c013d11  lui         $at, 0x3D11
    ctx->pc = 0x5fc680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15633 << 16));
    // 0x5fc684: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5fc684u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5fc688: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fc688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc68c: 0x0  nop
    ctx->pc = 0x5fc68cu;
    // NOP
    // 0x5fc690: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fc690u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fc694: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5fc694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc698: 0x0  nop
    ctx->pc = 0x5fc698u;
    // NOP
    // 0x5fc69c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x5FC69Cu;
    {
        const bool branch_taken_0x5fc69c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fc69c) {
            ctx->pc = 0x5FC6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC69Cu;
            // 0x5fc6a0: 0x8ea501d0  lw          $a1, 0x1D0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FC6B4u;
            goto label_5fc6b4;
        }
    }
    ctx->pc = 0x5FC6A4u;
    // 0x5fc6a4: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x5fc6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5fc6a8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5FC6A8u;
    {
        const bool branch_taken_0x5fc6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC6A8u;
        // 0x5fc6ac: 0x8fa201b4  lw          $v0, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc6a8) {
            ctx->pc = 0x5FC768u;
            goto label_5fc768;
        }
    }
    ctx->pc = 0x5FC6B0u;
    // 0x5fc6b0: 0x8ea501d0  lw          $a1, 0x1D0($s5)
    ctx->pc = 0x5fc6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
label_5fc6b4:
    // 0x5fc6b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FC6B4u;
    SET_GPR_U32(ctx, 31, 0x5FC6BCu);
    ctx->pc = 0x5FC6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC6B4u;
    // 0x5fc6b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FC6B4u, 0x5FC6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC6BCu;
label_5fc6bc:
    // 0x5fc6bc: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x5fc6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x5fc6c0: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x5fc6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x5fc6c4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fc6c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fc6c8: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5FC6C8u;
    {
        const bool branch_taken_0x5fc6c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC6C8u;
        // 0x5fc6cc: 0x8fa301b4  lw          $v1, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc6c8) {
            ctx->pc = 0x5FC764u;
            goto label_5fc764;
        }
    }
    ctx->pc = 0x5FC6D0u;
    // 0x5fc6d0: 0xc6cc0040  lwc1        $f12, 0x40($s6)
    ctx->pc = 0x5fc6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fc6d4: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x5fc6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fc6d8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5fc6d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5fc6dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fc6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc6e0: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x5fc6e0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x5fc6e4: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x5fc6e4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x5fc6e8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FC6E8u;
    SET_GPR_U32(ctx, 31, 0x5FC6F0u);
    ctx->pc = 0x5FC6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC6E8u;
    // 0x5fc6ec: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FC6E8u, 0x5FC6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC6F0u;
label_5fc6f0:
    // 0x5fc6f0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5FC6F0u;
    SET_GPR_U32(ctx, 31, 0x5FC6F8u);
    ctx->pc = 0x5FC6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC6F0u;
    // 0x5fc6f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5FC6F0u, 0x5FC6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC6F8u;
label_5fc6f8:
    // 0x5fc6f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5fc6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5fc6fc: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FC6FCu;
    {
        const bool branch_taken_0x5fc6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5fc6fc) {
            ctx->pc = 0x5FC700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC6FCu;
            // 0x5fc700: 0x92820b30  lbu         $v0, 0xB30($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FC718u;
            goto label_5fc718;
        }
    }
    ctx->pc = 0x5FC704u;
    // 0x5fc704: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5FC704u;
    SET_GPR_U32(ctx, 31, 0x5FC70Cu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5FC704u, 0x5FC70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC70Cu;
label_5fc70c:
    // 0x5fc70c: 0x101902  srl         $v1, $s0, 4
    ctx->pc = 0x5fc70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x5fc710: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x5fc710u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x5fc714: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x5fc714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
label_5fc718:
    // 0x5fc718: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5fc718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5fc71c: 0x8fa401b8  lw          $a0, 0x1B8($sp)
    ctx->pc = 0x5fc71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x5fc720: 0x103902  srl         $a3, $s0, 4
    ctx->pc = 0x5fc720u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x5fc724: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x5fc724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x5fc728: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x5fc728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x5fc72c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5fc72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5fc730: 0x38880007  xori        $t0, $a0, 0x7
    ctx->pc = 0x5fc730u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)7);
    // 0x5fc734: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5fc734u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5fc738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fc738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc73c: 0xe3800a  movz        $s0, $a3, $v1
    ctx->pc = 0x5fc73cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
    // 0x5fc740: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x5fc740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x5fc744: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FC744u;
    SET_GPR_U32(ctx, 31, 0x5FC74Cu);
    ctx->pc = 0x5FC748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC744u;
    // 0x5fc748: 0xc8800a  movz        $s0, $a2, $t0 (Delay Slot)
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FC744u, 0x5FC74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC74Cu;
label_5fc74c:
    // 0x5fc74c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5fc74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5fc750: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FC750u;
    {
        const bool branch_taken_0x5fc750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC750u;
        // 0x5fc754: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc750) {
            ctx->pc = 0x5FC764u;
            goto label_5fc764;
        }
    }
    ctx->pc = 0x5FC758u;
    // 0x5fc758: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5fc758u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc75c: 0x8ca28648  lw          $v0, -0x79B8($a1)
    ctx->pc = 0x5fc75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294936136)));
    // 0x5fc760: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x5fc760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
label_5fc764:
    // 0x5fc764: 0x8fa201b4  lw          $v0, 0x1B4($sp)
    ctx->pc = 0x5fc764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_5fc768:
    // 0x5fc768: 0xc6c10038  lwc1        $f1, 0x38($s6)
    ctx->pc = 0x5fc768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fc76c: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x5fc76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fc770: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fc770u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc774: 0x0  nop
    ctx->pc = 0x5fc774u;
    // NOP
    // 0x5fc778: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x5FC778u;
    {
        const bool branch_taken_0x5fc778 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC778u;
        // 0x5fc77c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc778) {
            ctx->pc = 0x5FC82Cu;
            goto label_5fc82c;
        }
    }
    ctx->pc = 0x5FC780u;
    // 0x5fc780: 0xc6c10028  lwc1        $f1, 0x28($s6)
    ctx->pc = 0x5fc780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fc784: 0x3c013e23  lui         $at, 0x3E23
    ctx->pc = 0x5fc784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15907 << 16));
    // 0x5fc788: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5fc788u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5fc78c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fc78cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fc790: 0x0  nop
    ctx->pc = 0x5fc790u;
    // NOP
    // 0x5fc794: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fc794u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc798: 0x0  nop
    ctx->pc = 0x5fc798u;
    // NOP
    // 0x5fc79c: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x5FC79Cu;
    {
        const bool branch_taken_0x5fc79c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC79Cu;
        // 0x5fc7a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc79c) {
            ctx->pc = 0x5FC80Cu;
            goto label_5fc80c;
        }
    }
    ctx->pc = 0x5FC7A4u;
    // 0x5fc7a4: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x5fc7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x5fc7a8: 0x50500019  beql        $v0, $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5FC7A8u;
    {
        const bool branch_taken_0x5fc7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5fc7a8) {
            ctx->pc = 0x5FC7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FC7A8u;
            // 0x5fc7ac: 0xc68101cc  lwc1        $f1, 0x1CC($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FC810u;
            goto label_5fc810;
        }
    }
    ctx->pc = 0x5FC7B0u;
    // 0x5fc7b0: 0xc17f8e0  jal         func_5FE380
    ctx->pc = 0x5FC7B0u;
    SET_GPR_U32(ctx, 31, 0x5FC7B8u);
    ctx->pc = 0x5FC7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC7B0u;
    // 0x5fc7b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE380u, 0x5FC7B0u, 0x5FC7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC7B8u;
label_5fc7b8:
    // 0x5fc7b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5fc7b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc7bc: 0x10700008  beq         $v1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FC7BCu;
    {
        const bool branch_taken_0x5fc7bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5FC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC7BCu;
        // 0x5fc7c0: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc7bc) {
            ctx->pc = 0x5FC7E0u;
            goto label_5fc7e0;
        }
    }
    ctx->pc = 0x5FC7C4u;
    // 0x5fc7c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5fc7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5fc7c8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FC7C8u;
    {
        const bool branch_taken_0x5fc7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FC7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC7C8u;
        // 0x5fc7cc: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc7c8) {
            ctx->pc = 0x5FC7ECu;
            goto label_5fc7ec;
        }
    }
    ctx->pc = 0x5FC7D0u;
    // 0x5fc7d0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5fc7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5fc7d4: 0x24030112  addiu       $v1, $zero, 0x112
    ctx->pc = 0x5fc7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 274));
    // 0x5fc7d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FC7D8u;
    {
        const bool branch_taken_0x5fc7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC7D8u;
        // 0x5fc7dc: 0x2e21021  addu        $v0, $s7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc7d8) {
            ctx->pc = 0x5FC7FCu;
            goto label_5fc7fc;
        }
    }
    ctx->pc = 0x5FC7E0u;
label_5fc7e0:
    // 0x5fc7e0: 0x24030111  addiu       $v1, $zero, 0x111
    ctx->pc = 0x5fc7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x5fc7e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5FC7E4u;
    {
        const bool branch_taken_0x5fc7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC7E4u;
        // 0x5fc7e8: 0x2e21021  addu        $v0, $s7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc7e4) {
            ctx->pc = 0x5FC7FCu;
            goto label_5fc7fc;
        }
    }
    ctx->pc = 0x5FC7ECu;
label_5fc7ec:
    // 0x5fc7ec: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5fc7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5fc7f0: 0x24848648  addiu       $a0, $a0, -0x79B8
    ctx->pc = 0x5fc7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936136));
    // 0x5fc7f4: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5fc7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5fc7f8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x5fc7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_5fc7fc:
    // 0x5fc7fc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x5fc7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x5fc800: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5fc800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5fc804: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x5FC804u;
    {
        const bool branch_taken_0x5fc804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC804u;
        // 0x5fc808: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc804) {
            ctx->pc = 0x5FC9A0u;
            goto label_5fc9a0;
        }
    }
    ctx->pc = 0x5FC80Cu;
label_5fc80c:
    // 0x5fc80c: 0xc68101cc  lwc1        $f1, 0x1CC($s4)
    ctx->pc = 0x5fc80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5fc810:
    // 0x5fc810: 0xc6a001cc  lwc1        $f0, 0x1CC($s5)
    ctx->pc = 0x5fc810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fc814: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fc814u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc818: 0x0  nop
    ctx->pc = 0x5fc818u;
    // NOP
    // 0x5fc81c: 0x4501004e  bc1t        . + 4 + (0x4E << 2)
    ctx->pc = 0x5FC81Cu;
    {
        const bool branch_taken_0x5fc81c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC81Cu;
        // 0x5fc820: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc81c) {
            ctx->pc = 0x5FC958u;
            goto label_5fc958;
        }
    }
    ctx->pc = 0x5FC824u;
    // 0x5fc824: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x5FC824u;
    {
        const bool branch_taken_0x5fc824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC824u;
        // 0x5fc828: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc824) {
            ctx->pc = 0x5FC97Cu;
            goto label_5fc97c;
        }
    }
    ctx->pc = 0x5FC82Cu;
label_5fc82c:
    // 0x5fc82c: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x5FC82Cu;
    SET_GPR_U32(ctx, 31, 0x5FC834u);
    ctx->pc = 0x5FC830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC82Cu;
    // 0x5fc830: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x5FC82Cu, 0x5FC834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC834u;
label_5fc834:
    // 0x5fc834: 0x8ea501c8  lw          $a1, 0x1C8($s5)
    ctx->pc = 0x5fc834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x5fc838: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fc838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc83c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FC83Cu;
    SET_GPR_U32(ctx, 31, 0x5FC844u);
    ctx->pc = 0x5FC840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC83Cu;
    // 0x5fc840: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FC83Cu, 0x5FC844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC844u;
label_5fc844:
    // 0x5fc844: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x5fc844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x5fc848: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x5fc848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x5fc84c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fc84cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fc850: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x5FC850u;
    {
        const bool branch_taken_0x5fc850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC850u;
        // 0x5fc854: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc850) {
            ctx->pc = 0x5FC9A0u;
            goto label_5fc9a0;
        }
    }
    ctx->pc = 0x5FC858u;
    // 0x5fc858: 0xc17f8e0  jal         func_5FE380
    ctx->pc = 0x5FC858u;
    SET_GPR_U32(ctx, 31, 0x5FC860u);
    ctx->pc = 0x5FC85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC858u;
    // 0x5fc85c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE380u, 0x5FC858u, 0x5FC860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC860u;
label_5fc860:
    // 0x5fc860: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5fc860u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc864: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5fc864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fc868: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5FC868u;
    {
        const bool branch_taken_0x5fc868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5FC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC868u;
        // 0x5fc86c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc868) {
            ctx->pc = 0x5FC8B8u;
            goto label_5fc8b8;
        }
    }
    ctx->pc = 0x5FC870u;
    // 0x5fc870: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5FC870u;
    {
        const bool branch_taken_0x5fc870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fc870) {
            ctx->pc = 0x5FC8F8u;
            goto label_5fc8f8;
        }
    }
    ctx->pc = 0x5FC878u;
    // 0x5fc878: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FC878u;
    SET_GPR_U32(ctx, 31, 0x5FC880u);
    ctx->pc = 0x5FC87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC878u;
    // 0x5fc87c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FC878u, 0x5FC880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC880u;
label_5fc880:
    // 0x5fc880: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5fc880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5fc884: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fc884u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fc888: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fc888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc88c: 0x0  nop
    ctx->pc = 0x5fc88cu;
    // NOP
    // 0x5fc890: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fc890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc894: 0x0  nop
    ctx->pc = 0x5fc894u;
    // NOP
    // 0x5fc898: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5FC898u;
    {
        const bool branch_taken_0x5fc898 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC898u;
        // 0x5fc89c: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc898) {
            ctx->pc = 0x5FC8F8u;
            goto label_5fc8f8;
        }
    }
    ctx->pc = 0x5FC8A0u;
    // 0x5fc8a0: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x5fc8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5fc8a4: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5fc8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5fc8a8: 0x2403011b  addiu       $v1, $zero, 0x11B
    ctx->pc = 0x5fc8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 283));
    // 0x5fc8ac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x5fc8acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x5fc8b0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5FC8B0u;
    {
        const bool branch_taken_0x5fc8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC8B0u;
        // 0x5fc8b4: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc8b0) {
            ctx->pc = 0x5FC8F4u;
            goto label_5fc8f4;
        }
    }
    ctx->pc = 0x5FC8B8u;
label_5fc8b8:
    // 0x5fc8b8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5FC8B8u;
    SET_GPR_U32(ctx, 31, 0x5FC8C0u);
    ctx->pc = 0x5FC8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC8B8u;
    // 0x5fc8bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5FC8B8u, 0x5FC8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC8C0u;
label_5fc8c0:
    // 0x5fc8c0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5fc8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5fc8c4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fc8c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fc8c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fc8c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fc8cc: 0x0  nop
    ctx->pc = 0x5fc8ccu;
    // NOP
    // 0x5fc8d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fc8d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc8d4: 0x0  nop
    ctx->pc = 0x5fc8d4u;
    // NOP
    // 0x5fc8d8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5FC8D8u;
    {
        const bool branch_taken_0x5fc8d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC8D8u;
        // 0x5fc8dc: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc8d8) {
            ctx->pc = 0x5FC8F8u;
            goto label_5fc8f8;
        }
    }
    ctx->pc = 0x5FC8E0u;
    // 0x5fc8e0: 0x2404011a  addiu       $a0, $zero, 0x11A
    ctx->pc = 0x5fc8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 282));
    // 0x5fc8e4: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5fc8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5fc8e8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x5fc8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5fc8ec: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x5fc8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x5fc8f0: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x5fc8f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_5fc8f4:
    // 0x5fc8f4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5fc8f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5fc8f8:
    // 0x5fc8f8: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5FC8F8u;
    {
        const bool branch_taken_0x5fc8f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FC8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC8F8u;
        // 0x5fc8fc: 0x8fa501bc  lw          $a1, 0x1BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc8f8) {
            ctx->pc = 0x5FC9A4u;
            goto label_5fc9a4;
        }
    }
    ctx->pc = 0x5FC900u;
    // 0x5fc900: 0x8fa501b4  lw          $a1, 0x1B4($sp)
    ctx->pc = 0x5fc900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x5fc904: 0x3c013e23  lui         $at, 0x3E23
    ctx->pc = 0x5fc904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15907 << 16));
    // 0x5fc908: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5fc908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5fc90c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fc90cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fc910: 0xc4a10028  lwc1        $f1, 0x28($a1)
    ctx->pc = 0x5fc910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fc914: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fc914u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc918: 0x0  nop
    ctx->pc = 0x5fc918u;
    // NOP
    // 0x5fc91c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5FC91Cu;
    {
        const bool branch_taken_0x5fc91c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC91Cu;
        // 0x5fc920: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc91c) {
            ctx->pc = 0x5FC940u;
            goto label_5fc940;
        }
    }
    ctx->pc = 0x5FC924u;
    // 0x5fc924: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5FC924u;
    {
        const bool branch_taken_0x5fc924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC924u;
        // 0x5fc928: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc924) {
            ctx->pc = 0x5FC9A0u;
            goto label_5fc9a0;
        }
    }
    ctx->pc = 0x5FC92Cu;
    // 0x5fc92c: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5fc92cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5fc930: 0x24638648  addiu       $v1, $v1, -0x79B8
    ctx->pc = 0x5fc930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936136));
    // 0x5fc934: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5fc934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5fc938: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5FC938u;
    {
        const bool branch_taken_0x5fc938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC938u;
        // 0x5fc93c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc938) {
            ctx->pc = 0x5FC994u;
            goto label_5fc994;
        }
    }
    ctx->pc = 0x5FC940u;
label_5fc940:
    // 0x5fc940: 0xc68101cc  lwc1        $f1, 0x1CC($s4)
    ctx->pc = 0x5fc940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fc944: 0xc6a001cc  lwc1        $f0, 0x1CC($s5)
    ctx->pc = 0x5fc944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fc948: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fc948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fc94c: 0x0  nop
    ctx->pc = 0x5fc94cu;
    // NOP
    // 0x5fc950: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5FC950u;
    {
        const bool branch_taken_0x5fc950 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC950u;
        // 0x5fc954: 0x3c050087  lui         $a1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc950) {
            ctx->pc = 0x5FC978u;
            goto label_5fc978;
        }
    }
    ctx->pc = 0x5FC958u;
label_5fc958:
    // 0x5fc958: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5fc958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5fc95c: 0x24a58648  addiu       $a1, $a1, -0x79B8
    ctx->pc = 0x5fc95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936136));
    // 0x5fc960: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5fc960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5fc964: 0x8ca4001c  lw          $a0, 0x1C($a1)
    ctx->pc = 0x5fc964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x5fc968: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x5fc968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5fc96c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x5fc96cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5fc970: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5FC970u;
    {
        const bool branch_taken_0x5fc970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC970u;
        // 0x5fc974: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc970) {
            ctx->pc = 0x5FC9A0u;
            goto label_5fc9a0;
        }
    }
    ctx->pc = 0x5FC978u;
label_5fc978:
    // 0x5fc978: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x5fc978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_5fc97c:
    // 0x5fc97c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FC97Cu;
    {
        const bool branch_taken_0x5fc97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC97Cu;
        // 0x5fc980: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc97c) {
            ctx->pc = 0x5FC9A0u;
            goto label_5fc9a0;
        }
    }
    ctx->pc = 0x5FC984u;
    // 0x5fc984: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5fc984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5fc988: 0x24638648  addiu       $v1, $v1, -0x79B8
    ctx->pc = 0x5fc988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936136));
    // 0x5fc98c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5fc98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5fc990: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x5fc990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_5fc994:
    // 0x5fc994: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x5fc994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5fc998: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x5fc998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x5fc99c: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x5fc99cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_5fc9a0:
    // 0x5fc9a0: 0x8fa501bc  lw          $a1, 0x1BC($sp)
    ctx->pc = 0x5fc9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
label_5fc9a4:
    // 0x5fc9a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fc9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc9a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5fc9a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc9ac: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FC9ACu;
    SET_GPR_U32(ctx, 31, 0x5FC9B4u);
    ctx->pc = 0x5FC9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC9ACu;
    // 0x5fc9b0: 0x24be0001  addiu       $fp, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FC9ACu, 0x5FC9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC9B4u;
label_5fc9b4:
    // 0x5fc9b4: 0x8fa401cc  lw          $a0, 0x1CC($sp)
    ctx->pc = 0x5fc9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x5fc9b8: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x5fc9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x5fc9bc: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5FC9BCu;
    SET_GPR_U32(ctx, 31, 0x5FC9C4u);
    ctx->pc = 0x5FC9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC9BCu;
    // 0x5fc9c0: 0xafb50004  sw          $s5, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5FC9BCu, 0x5FC9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC9C4u;
label_5fc9c4:
    // 0x5fc9c4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5fc9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5fc9c8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5fc9c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5fc9cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fc9ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fc9d0: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x5fc9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x5fc9d4: 0x8fa501cc  lw          $a1, 0x1CC($sp)
    ctx->pc = 0x5fc9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x5fc9d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fc9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fc9dc: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x5fc9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x5fc9e0: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FC9E0u;
    SET_GPR_U32(ctx, 31, 0x5FC9E8u);
    ctx->pc = 0x5FC9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FC9E0u;
    // 0x5fc9e4: 0xe7a00154  swc1        $f0, 0x154($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FC9E0u, 0x5FC9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC9E8u;
label_5fc9e8:
    // 0x5fc9e8: 0xc127aac  jal         func_49EAB0
    ctx->pc = 0x5FC9E8u;
    SET_GPR_U32(ctx, 31, 0x5FC9F0u);
    ctx->pc = 0x49EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB0u, 0x5FC9E8u, 0x5FC9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FC9F0u;
label_5fc9f0:
    // 0x5fc9f0: 0xc7a10154  lwc1        $f1, 0x154($sp)
    ctx->pc = 0x5fc9f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fc9f4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5fc9f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5fc9f8: 0x12600032  beqz        $s3, . + 4 + (0x32 << 2)
    ctx->pc = 0x5FC9F8u;
    {
        const bool branch_taken_0x5fc9f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FC9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FC9F8u;
        // 0x5fc9fc: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fc9f8) {
            ctx->pc = 0x5FCAC4u;
            goto label_5fcac4;
        }
    }
    ctx->pc = 0x5FCA00u;
    // 0x5fca00: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x5fca00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x5fca04: 0x27b20190  addiu       $s2, $sp, 0x190
    ctx->pc = 0x5fca04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x5fca08: 0x24568648  addiu       $s6, $v0, -0x79B8
    ctx->pc = 0x5fca08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936136));
    // 0x5fca0c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5fca0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5fca10:
    // 0x5fca10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5fca10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca14: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x5fca14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5fca18: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x5fca18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5fca1c: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FCA1Cu;
    SET_GPR_U32(ctx, 31, 0x5FCA24u);
    ctx->pc = 0x5FCA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCA1Cu;
    // 0x5fca20: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FCA1Cu, 0x5FCA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCA24u;
label_5fca24:
    // 0x5fca24: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5FCA24u;
    {
        const bool branch_taken_0x5fca24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCA24u;
        // 0x5fca28: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fca24) {
            ctx->pc = 0x5FCAB4u;
            goto label_5fcab4;
        }
    }
    ctx->pc = 0x5FCA2Cu;
    // 0x5fca2c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5fca2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5fca30: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x5fca30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x5fca34: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FCA34u;
    {
        const bool branch_taken_0x5fca34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FCA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCA34u;
        // 0x5fca38: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fca34) {
            ctx->pc = 0x5FCA48u;
            goto label_5fca48;
        }
    }
    ctx->pc = 0x5FCA3Cu;
    // 0x5fca3c: 0x8c828648  lw          $v0, -0x79B8($a0)
    ctx->pc = 0x5fca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294936136)));
    // 0x5fca40: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5FCA40u;
    {
        const bool branch_taken_0x5fca40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FCA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCA40u;
        // 0x5fca44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fca40) {
            ctx->pc = 0x5FCA70u;
            goto label_5fca70;
        }
    }
    ctx->pc = 0x5FCA48u;
label_5fca48:
    // 0x5fca48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5fca48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca4c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5fca4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca50: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FCA50u;
    SET_GPR_U32(ctx, 31, 0x5FCA58u);
    ctx->pc = 0x5FCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCA50u;
    // 0x5fca54: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FCA50u, 0x5FCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCA58u;
label_5fca58:
    // 0x5fca58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5fca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca5c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5fca5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca60: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FCA60u;
    SET_GPR_U32(ctx, 31, 0x5FCA68u);
    ctx->pc = 0x5FCA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCA60u;
    // 0x5fca64: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FCA60u, 0x5FCA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCA68u;
label_5fca68:
    // 0x5fca68: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5FCA68u;
    {
        const bool branch_taken_0x5fca68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCA68u;
        // 0x5fca6c: 0x8fa201c0  lw          $v0, 0x1C0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fca68) {
            ctx->pc = 0x5FCA90u;
            goto label_5fca90;
        }
    }
    ctx->pc = 0x5FCA70u;
label_5fca70:
    // 0x5fca70: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5fca70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca74: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FCA74u;
    SET_GPR_U32(ctx, 31, 0x5FCA7Cu);
    ctx->pc = 0x5FCA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCA74u;
    // 0x5fca78: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FCA74u, 0x5FCA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCA7Cu;
label_5fca7c:
    // 0x5fca7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5fca7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca80: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5fca80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca84: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FCA84u;
    SET_GPR_U32(ctx, 31, 0x5FCA8Cu);
    ctx->pc = 0x5FCA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCA84u;
    // 0x5fca88: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FCA84u, 0x5FCA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCA8Cu;
label_5fca8c:
    // 0x5fca8c: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x5fca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
label_5fca90:
    // 0x5fca90: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5FCA90u;
    {
        const bool branch_taken_0x5fca90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCA90u;
        // 0x5fca94: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fca90) {
            ctx->pc = 0x5FCAC4u;
            goto label_5fcac4;
        }
    }
    ctx->pc = 0x5FCA98u;
    // 0x5fca98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5fca98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fca9c: 0x2464ce80  addiu       $a0, $v1, -0x3180
    ctx->pc = 0x5fca9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954624));
    // 0x5fcaa0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5fcaa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcaa4: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x5FCAA4u;
    SET_GPR_U32(ctx, 31, 0x5FCAACu);
    ctx->pc = 0x5FCAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FCAA4u;
    // 0x5fcaa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x5FCAA4u, 0x5FCAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FCAACu;
label_5fcaac:
    // 0x5fcaac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FCAACu;
    {
        const bool branch_taken_0x5fcaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FCAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCAACu;
        // 0x5fcab0: 0x33de00ff  andi        $fp, $fp, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcaac) {
            ctx->pc = 0x5FCAC8u;
            goto label_5fcac8;
        }
    }
    ctx->pc = 0x5FCAB4u;
label_5fcab4:
    // 0x5fcab4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x5fcab4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5fcab8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x5fcab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x5fcabc: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x5FCABCu;
    {
        const bool branch_taken_0x5fcabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FCAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCABCu;
        // 0x5fcac0: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcabc) {
            ctx->pc = 0x5FCA10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fca10;
        }
    }
    ctx->pc = 0x5FCAC4u;
label_5fcac4:
    // 0x5fcac4: 0x33de00ff  andi        $fp, $fp, 0xFF
    ctx->pc = 0x5fcac4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
label_5fcac8:
    // 0x5fcac8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5fcac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fcacc: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x5fcaccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5fcad0: 0x1440fdfb  bnez        $v0, . + 4 + (-0x205 << 2)
    ctx->pc = 0x5FCAD0u;
    {
        const bool branch_taken_0x5fcad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FCAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCAD0u;
        // 0x5fcad4: 0xafbe01bc  sw          $fp, 0x1BC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fcad0) {
            ctx->pc = 0x5FC2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5fc2c0;
        }
    }
    ctx->pc = 0x5FCAD8u;
    // 0x5fcad8: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x5fcad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x5fcadc: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x5fcadcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5fcae0: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x5fcae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5fcae4: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x5fcae4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5fcae8: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x5fcae8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5fcaec: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x5fcaecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5fcaf0: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x5fcaf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5fcaf4: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x5fcaf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5fcaf8: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x5fcaf8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5fcafc: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x5fcafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5fcb00: 0xc7b50278  lwc1        $f21, 0x278($sp)
    ctx->pc = 0x5fcb00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5fcb04: 0xc7b40270  lwc1        $f20, 0x270($sp)
    ctx->pc = 0x5fcb04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fcb08: 0x3e00008  jr          $ra
    ctx->pc = 0x5FCB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FCB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FCB08u;
        // 0x5fcb0c: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FCB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FCB10u;
}
