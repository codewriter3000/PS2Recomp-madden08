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

// Function: FUN_004a41d0
// Address: 0x4a41d0 - 0x4a43a0
void FUN_004a41d0_0x4a41d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a41d0_0x4a41d0");
#endif

    switch (ctx->pc) {
        case 0x4a4208u: goto label_4a4208;
        case 0x4a4228u: goto label_4a4228;
        case 0x4a4238u: goto label_4a4238;
        case 0x4a4250u: goto label_4a4250;
        case 0x4a4280u: goto label_4a4280;
        case 0x4a4290u: goto label_4a4290;
        case 0x4a4298u: goto label_4a4298;
        case 0x4a42d8u: goto label_4a42d8;
        case 0x4a42e8u: goto label_4a42e8;
        case 0x4a42f8u: goto label_4a42f8;
        case 0x4a4308u: goto label_4a4308;
        case 0x4a4318u: goto label_4a4318;
        case 0x4a434cu: goto label_4a434c;
        case 0x4a435cu: goto label_4a435c;
        default: break;
    }

    ctx->pc = 0x4a41d0u;

    // 0x4a41d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4a41d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4a41d4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4a41d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4a41d8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4a41d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4a41dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4a41dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a41e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4a41e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4a41e4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4a41e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a41e8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4a41e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4a41ec: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4a41ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4a41f0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4a41f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4a41f4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4a41f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4a41f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4a41f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4a41fc: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x4a41fcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x4a4200: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x4A4200u;
    SET_GPR_U32(ctx, 31, 0x4A4208u);
    ctx->pc = 0x4A4204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4200u;
    // 0x4a4204: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x4A4200u, 0x4A4208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4208u;
label_4a4208:
    // 0x4a4208: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4A4208u;
    {
        const bool branch_taken_0x4a4208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4208u;
        // 0x4a420c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4208) {
            ctx->pc = 0x4A4370u;
            goto label_4a4370;
        }
    }
    ctx->pc = 0x4A4210u;
    // 0x4a4210: 0x3c054241  lui         $a1, 0x4241
    ctx->pc = 0x4a4210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16961 << 16));
    // 0x4a4214: 0x34a54c4c  ori         $a1, $a1, 0x4C4C
    ctx->pc = 0x4a4214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19532);
    // 0x4a4218: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4a4218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a421c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4a421cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4220: 0xc129842  jal         func_4A6108
    ctx->pc = 0x4A4220u;
    SET_GPR_U32(ctx, 31, 0x4A4228u);
    ctx->pc = 0x4A4224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4220u;
    // 0x4a4224: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6108u, 0x4A4220u, 0x4A4228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4228u;
label_4a4228:
    // 0x4a4228: 0x96830004  lhu         $v1, 0x4($s4)
    ctx->pc = 0x4a4228u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4a422c: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x4A422Cu;
    {
        const bool branch_taken_0x4a422c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A422Cu;
        // 0x4a4230: 0x27b50020  addiu       $s5, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a422c) {
            ctx->pc = 0x4A4370u;
            goto label_4a4370;
        }
    }
    ctx->pc = 0x4A4234u;
    // 0x4a4234: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x4a4234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_4a4238:
    // 0x4a4238: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4a4238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4a423c: 0x8c5200ec  lw          $s2, 0xEC($v0)
    ctx->pc = 0x4a423cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x4a4240: 0x52400047  beql        $s2, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x4A4240u;
    {
        const bool branch_taken_0x4a4240 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4240) {
            ctx->pc = 0x4A4244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4240u;
            // 0x4a4244: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4360u;
            goto label_4a4360;
        }
    }
    ctx->pc = 0x4A4248u;
    // 0x4a4248: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A4248u;
    SET_GPR_U32(ctx, 31, 0x4A4250u);
    ctx->pc = 0x4A424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4248u;
    // 0x4a424c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A4248u, 0x4A4250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4250u;
label_4a4250:
    // 0x4a4250: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a4250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4254: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4A4254u;
    {
        const bool branch_taken_0x4a4254 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4254u;
        // 0x4a4258: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4254) {
            ctx->pc = 0x4A4310u;
            goto label_4a4310;
        }
    }
    ctx->pc = 0x4A425Cu;
    // 0x4a425c: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x4A425Cu;
    {
        const bool branch_taken_0x4a425c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a425c) {
            ctx->pc = 0x4A4260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A425Cu;
            // 0x4a4260: 0x8e820018  lw          $v0, 0x18($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4330u;
            goto label_4a4330;
        }
    }
    ctx->pc = 0x4A4264u;
    // 0x4a4264: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4a4264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4268: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a4268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a426c: 0x3c013c1b  lui         $at, 0x3C1B
    ctx->pc = 0x4a426cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15387 << 16));
    // 0x4a4270: 0x3421a5e3  ori         $at, $at, 0xA5E3
    ctx->pc = 0x4a4270u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)42467);
    // 0x4a4274: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4a4274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4a4278: 0xc147406  jal         func_51D018
    ctx->pc = 0x4A4278u;
    SET_GPR_U32(ctx, 31, 0x4A4280u);
    ctx->pc = 0x4A427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4278u;
    // 0x4a427c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4A4278u, 0x4A4280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4280u;
label_4a4280:
    // 0x4a4280: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4a4280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a4284: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a4284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4288: 0xc147552  jal         func_51D548
    ctx->pc = 0x4A4288u;
    SET_GPR_U32(ctx, 31, 0x4A4290u);
    ctx->pc = 0x4A428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4288u;
    // 0x4a428c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4A4288u, 0x4A4290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4290u;
label_4a4290:
    // 0x4a4290: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x4A4290u;
    SET_GPR_U32(ctx, 31, 0x4A4298u);
    ctx->pc = 0x4A4294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4290u;
    // 0x4a4294: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x4A4290u, 0x4A4298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4298u;
label_4a4298:
    // 0x4a4298: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4a4298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a429c: 0x0  nop
    ctx->pc = 0x4a429cu;
    // NOP
    // 0x4a42a0: 0x4502002f  bc1fl       . + 4 + (0x2F << 2)
    ctx->pc = 0x4A42A0u;
    {
        const bool branch_taken_0x4a42a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4a42a0) {
            ctx->pc = 0x4A42A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A42A0u;
            // 0x4a42a4: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4360u;
            goto label_4a4360;
        }
    }
    ctx->pc = 0x4A42A8u;
    // 0x4a42a8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4a42a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4a42ac: 0x0  nop
    ctx->pc = 0x4a42acu;
    // NOP
    // 0x4a42b0: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x4a42b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a42b4: 0x0  nop
    ctx->pc = 0x4a42b4u;
    // NOP
    // 0x4a42b8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4A42B8u;
    {
        const bool branch_taken_0x4a42b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A42B8u;
        // 0x4a42bc: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a42b8) {
            ctx->pc = 0x4A42E0u;
            goto label_4a42e0;
        }
    }
    ctx->pc = 0x4A42C0u;
    // 0x4a42c0: 0x0  nop
    ctx->pc = 0x4a42c0u;
    // NOP
    // 0x4a42c4: 0x0  nop
    ctx->pc = 0x4a42c4u;
    // NOP
    // 0x4a42c8: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x4a42c8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x4a42cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a42ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a42d0: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x4A42D0u;
    SET_GPR_U32(ctx, 31, 0x4A42D8u);
    ctx->pc = 0x4A42D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A42D0u;
    // 0x4a42d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x4A42D0u, 0x4A42D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A42D8u;
label_4a42d8:
    // 0x4a42d8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4A42D8u;
    {
        const bool branch_taken_0x4a42d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A42DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A42D8u;
        // 0x4a42dc: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a42d8) {
            ctx->pc = 0x4A4360u;
            goto label_4a4360;
        }
    }
    ctx->pc = 0x4A42E0u;
label_4a42e0:
    // 0x4a42e0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4A42E0u;
    SET_GPR_U32(ctx, 31, 0x4A42E8u);
    ctx->pc = 0x4A42E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A42E0u;
    // 0x4a42e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4A42E0u, 0x4A42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A42E8u;
label_4a42e8:
    // 0x4a42e8: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4a42e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4a42ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4a42ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a42f0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4A42F0u;
    SET_GPR_U32(ctx, 31, 0x4A42F8u);
    ctx->pc = 0x4A42F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A42F0u;
    // 0x4a42f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4A42F0u, 0x4A42F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A42F8u;
label_4a42f8:
    // 0x4a42f8: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x4a42f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x4a42fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a42fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4300: 0xc14755a  jal         func_51D568
    ctx->pc = 0x4A4300u;
    SET_GPR_U32(ctx, 31, 0x4A4308u);
    ctx->pc = 0x4A4304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4300u;
    // 0x4a4304: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x4A4300u, 0x4A4308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4308u;
label_4a4308:
    // 0x4a4308: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4A4308u;
    {
        const bool branch_taken_0x4a4308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4308u;
        // 0x4a430c: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4308) {
            ctx->pc = 0x4A4360u;
            goto label_4a4360;
        }
    }
    ctx->pc = 0x4A4310u;
label_4a4310:
    // 0x4a4310: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A4310u;
    SET_GPR_U32(ctx, 31, 0x4A4318u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A4310u, 0x4A4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4318u;
label_4a4318:
    // 0x4a4318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4a4318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a431c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4A431Cu;
    {
        const bool branch_taken_0x4a431c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A431Cu;
        // 0x4a4320: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a431c) {
            ctx->pc = 0x4A435Cu;
            goto label_4a435c;
        }
    }
    ctx->pc = 0x4A4324u;
    // 0x4a4324: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4A4324u;
    {
        const bool branch_taken_0x4a4324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4324) {
            ctx->pc = 0x4A4328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4324u;
            // 0x4a4328: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4360u;
            goto label_4a4360;
        }
    }
    ctx->pc = 0x4A432Cu;
    // 0x4a432c: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x4a432cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_4a4330:
    // 0x4a4330: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A4330u;
    {
        const bool branch_taken_0x4a4330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a4330) {
            ctx->pc = 0x4A4334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A4330u;
            // 0x4a4334: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A4360u;
            goto label_4a4360;
        }
    }
    ctx->pc = 0x4A4338u;
    // 0x4a4338: 0x90420013  lbu         $v0, 0x13($v0)
    ctx->pc = 0x4a4338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x4a433c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A433Cu;
    {
        const bool branch_taken_0x4a433c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A433Cu;
        // 0x4a4340: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a433c) {
            ctx->pc = 0x4A4354u;
            goto label_4a4354;
        }
    }
    ctx->pc = 0x4A4344u;
    // 0x4a4344: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4A4344u;
    SET_GPR_U32(ctx, 31, 0x4A434Cu);
    ctx->pc = 0x4A4348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4344u;
    // 0x4a4348: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4A4344u, 0x4A434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A434Cu;
label_4a434c:
    // 0x4a434c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A434Cu;
    {
        const bool branch_taken_0x4a434c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A434Cu;
        // 0x4a4350: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a434c) {
            ctx->pc = 0x4A4360u;
            goto label_4a4360;
        }
    }
    ctx->pc = 0x4A4354u;
label_4a4354:
    // 0x4a4354: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x4A4354u;
    SET_GPR_U32(ctx, 31, 0x4A435Cu);
    ctx->pc = 0x4A4358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4354u;
    // 0x4a4358: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x4A4354u, 0x4A435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A435Cu;
label_4a435c:
    // 0x4a435c: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x4a435cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_4a4360:
    // 0x4a4360: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4a4360u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a4364: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x4a4364u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a4368: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x4A4368u;
    {
        const bool branch_taken_0x4a4368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4368u;
        // 0x4a436c: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4368) {
            ctx->pc = 0x4A4238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a4238;
        }
    }
    ctx->pc = 0x4A4370u;
label_4a4370:
    // 0x4a4370: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4a4370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4a4374: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4a4374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a4378: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4a4378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a437c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4a437cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a4380: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4a4380u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a4384: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4a4384u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a4388: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4a4388u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a438c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4a438cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a4390: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x4a4390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4a4394: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4a4394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4a4398: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4398u;
        // 0x4a439c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A43A0u;
}
